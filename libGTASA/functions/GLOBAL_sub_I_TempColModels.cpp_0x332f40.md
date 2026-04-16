# Function: `_GLOBAL__sub_I_TempColModels.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332f40` |
| **Signature** | `void _GLOBAL__sub_I_TempColModels.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x332f40` .. `0x3331a7` |

## Function Metadata

**Comment:**

DWARF DIE: 4c278f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332f40
 * Signature: void _GLOBAL__sub_I_TempColModels.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 4c278f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_TempColModels_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBBox);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBBox,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CColModel::CColModel(CTempColModels::ms_colModelCutObj);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 1);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 2);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 3);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 4);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 5);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 6);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 7);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 8);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 9);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 10);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0xb);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0xc);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0xd);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0xe);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0xf);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0x10);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0x11);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0x12);
  CColModel::CColModel(CTempColModels::ms_colModelCutObj + 0x13);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelPed1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelPed1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelPed2);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelPed2,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelDoor1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelDoor1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.5(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBumper1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBumper1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.6(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelPanel1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelPanel1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.7(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBonnet1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBonnet1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.8(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBoot1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBoot1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.9(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelWheel1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelWheel1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.10(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBodyPart1);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBodyPart1,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.11(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelBodyPart2);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelBodyPart2,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.12(void) */
  CColModel::CColModel(&CTempColModels::ms_colModelWeapon);
  __cxa_atexit(CColModel::~CColModel,&CTempColModels::ms_colModelWeapon,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332f5c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000265, 8)` | Direct function call |
| 1 | `0x332f5c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x332f7c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000019d, 8), (unique, 0x1000026d, 8),...` | Direct function call |
| 3 | `0x332f7c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x332f7c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x332f7c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x332f8c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000275, 8)` | Direct function call |
| 7 | `0x332f8c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x332f94` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000285, 8)` | Direct function call |
| 9 | `0x332f94` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x332f94` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x332f9c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000295, 8)` | Direct function call |
| 12 | `0x332f9c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x332f9c` | **PTRADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x332fa4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002a5, 8)` | Direct function call |
| 15 | `0x332fa4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x332fa4` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x332fac` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002b5, 8)` | Direct function call |
| 18 | `0x332fac` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x332fac` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x332fb4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002c5, 8)` | Direct function call |
| 21 | `0x332fb4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x332fb4` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x332fbc` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002d5, 8)` | Direct function call |
| 24 | `0x332fbc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x332fbc` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x6, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x332fc4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002e5, 8)` | Direct function call |
| 27 | `0x332fc4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x332fc4` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x332fcc` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100002f5, 8)` | Direct function call |
| 30 | `0x332fcc` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x332fcc` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x332fd4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000305, 8)` | Direct function call |
| 33 | `0x332fd4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x332fd4` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x332fdc` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000315, 8)` | Direct function call |
| 36 | `0x332fdc` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x332fdc` | **PTRADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0xa, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x332fe4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000325, 8)` | Direct function call |
| 39 | `0x332fe4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x332fe4` | **PTRADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0xb, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x332fec` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000335, 8)` | Direct function call |
| 42 | `0x332fec` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x332fec` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0xc, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x332ff4` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000345, 8)` | Direct function call |
| 45 | `0x332ff4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x332ff4` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0xd, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x332ffc` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000355, 8)` | Direct function call |
| 48 | `0x332ffc` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x332ffc` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0xe, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x333004` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000365, 8)` | Direct function call |
| 51 | `0x333004` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x333004` | **PTRADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0xf, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x33300c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000375, 8)` | Direct function call |
| 54 | `0x33300c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33300c` | **PTRADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x10, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x333014` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000385, 8)` | Direct function call |
| 57 | `0x333014` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x333014` | **PTRADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x11, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x33301c` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x10000395, 8)` | Direct function call |
| 60 | `0x33301c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x33301c` | **PTRADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x12, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x333024` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003a5, 8)` | Direct function call |
| 63 | `0x333024` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x333024` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x13, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x333038` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000195, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 66 | `0x333038` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0x332e84, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x333038` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x333048` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003ad, 8)` | Direct function call |
| 69 | `0x333048` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x333058` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001a5, 8), (unique, 0x100003b5, 8),...` | Direct function call |
| 71 | `0x333058` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x333058` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x333058` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x333068` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003bd, 8)` | Direct function call |
| 75 | `0x333068` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x333078` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001ad, 8), (unique, 0x100003c5, 8),...` | Direct function call |
| 77 | `0x333078` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x333078` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x333078` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x333088` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003cd, 8)` | Direct function call |
| 81 | `0x333088` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x333098` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001b5, 8), (unique, 0x100003d5, 8),...` | Direct function call |
| 83 | `0x333098` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x333098` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x333098` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3330a8` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003dd, 8)` | Direct function call |
| 87 | `0x3330a8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3330b8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001bd, 8), (unique, 0x100003e5, 8),...` | Direct function call |
| 89 | `0x3330b8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3330b8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3330b8` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3330c8` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 93 | `0x3330c8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3330d8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001c5, 8), (unique, 0x100003f5, 8),...` | Direct function call |
| 95 | `0x3330d8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3330d8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3330d8` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3330e8` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100003fd, 8)` | Direct function call |
| 99 | `0x3330e8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3330f8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001cd, 8), (unique, 0x10000405, 8),...` | Direct function call |
| 101 | `0x3330f8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3330f8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3330f8` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x333108` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000040d, 8)` | Direct function call |
| 105 | `0x333108` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x333118` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001d5, 8), (unique, 0x10000415, 8),...` | Direct function call |
| 107 | `0x333118` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x333118` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x333118` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x333128` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000041d, 8)` | Direct function call |
| 111 | `0x333128` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x333138` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001dd, 8), (unique, 0x10000425, 8),...` | Direct function call |
| 113 | `0x333138` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x333138` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x333138` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x333148` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000042d, 8)` | Direct function call |
| 117 | `0x333148` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x333158` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001e5, 8), (unique, 0x10000435, 8),...` | Direct function call |
| 119 | `0x333158` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x333158` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x333158` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x333168` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000043d, 8)` | Direct function call |
| 123 | `0x333168` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x333178` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001ed, 8), (unique, 0x10000445, 8),...` | Direct function call |
| 125 | `0x333178` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x333178` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x333178` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x333188` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x1000044d, 8)` | Direct function call |
| 129 | `0x333188` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0xa76790, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3331a4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100001f5, 8), (unique, 0x10000455, 8),...` | Direct function call |
| 131 | `0x3331a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x3331a4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3331a4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3331a4` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(const, 0x0, 8), (const, 0xa76790, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332f40 | — |
| stmt_0 | StmtNode | call | 0x332f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000265, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x332f5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000265, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x332f7c | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x332f7c | 3 |
| expr_7 | ExprNode | (unique, 0x1000019d, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332f7c | 4 |
| expr_9 | ExprNode | (unique, 0x100001fd, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332f7c | 5 |
| expr_11 | ExprNode | (unique, 0x1000026d, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x332f8c | 6 |
| expr_13 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000275, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x332f8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000275, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_16 | StmtNode | call | 0x332f94 | 8 |
| expr_17 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000285, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x332f94 | 9 |
| expr_19 | ExprNode | (unique, 0x1000027d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x332f94 | 10 |
| expr_21 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_22 | StmtNode | call | 0x332f9c | 11 |
| expr_23 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000295, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x332f9c | 12 |
| expr_25 | ExprNode | (unique, 0x1000028d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x332f9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_28 | StmtNode | call | 0x332fa4 | 14 |
| expr_29 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x332fa4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000029d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x332fa4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_34 | StmtNode | call | 0x332fac | 17 |
| expr_35 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x332fac | 18 |
| expr_37 | ExprNode | (unique, 0x100002ad, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x332fac | 19 |
| expr_39 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_40 | StmtNode | call | 0x332fb4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x332fb4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x332fb4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_46 | StmtNode | call | 0x332fbc | 23 |
| expr_47 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x332fbc | 24 |
| expr_49 | ExprNode | (unique, 0x100002cd, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x332fbc | 25 |
| expr_51 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_52 | StmtNode | call | 0x332fc4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002e5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x332fc4 | 27 |
| expr_55 | ExprNode | (unique, 0x100002dd, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x332fc4 | 28 |
| expr_57 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_58 | StmtNode | call | 0x332fcc | 29 |
| expr_59 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100002f5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x332fcc | 30 |
| expr_61 | ExprNode | (unique, 0x100002ed, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x332fcc | 31 |
| expr_63 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_64 | StmtNode | call | 0x332fd4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000305, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x332fd4 | 33 |
| expr_67 | ExprNode | (unique, 0x100002fd, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x332fd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_70 | StmtNode | call | 0x332fdc | 35 |
| expr_71 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000315, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x332fdc | 36 |
| expr_73 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x332fdc | 37 |
| expr_75 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0xa, 8), (const, 0x3... | — | — |
| stmt_76 | StmtNode | call | 0x332fe4 | 38 |
| expr_77 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000325, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x332fe4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000031d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x332fe4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0xb, 8), (const, 0x3... | — | — |
| stmt_82 | StmtNode | call | 0x332fec | 41 |
| expr_83 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000335, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x332fec | 42 |
| expr_85 | ExprNode | (unique, 0x1000032d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x332fec | 43 |
| expr_87 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0xc, 8), (const, 0x3... | — | — |
| stmt_88 | StmtNode | call | 0x332ff4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000345, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x332ff4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000033d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x332ff4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0xd, 8), (const, 0x3... | — | — |
| stmt_94 | StmtNode | call | 0x332ffc | 47 |
| expr_95 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000355, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x332ffc | 48 |
| expr_97 | ExprNode | (unique, 0x1000034d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x332ffc | 49 |
| expr_99 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0xe, 8), (const, 0x3... | — | — |
| stmt_100 | StmtNode | call | 0x333004 | 50 |
| expr_101 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000365, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x333004 | 51 |
| expr_103 | ExprNode | (unique, 0x1000035d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x333004 | 52 |
| expr_105 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0xf, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | call | 0x33300c | 53 |
| expr_107 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000375, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33300c | 54 |
| expr_109 | ExprNode | (unique, 0x1000036d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33300c | 55 |
| expr_111 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | call | 0x333014 | 56 |
| expr_113 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000385, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x333014 | 57 |
| expr_115 | ExprNode | (unique, 0x1000037d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x333014 | 58 |
| expr_117 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | call | 0x33301c | 59 |
| expr_119 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x10000395, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33301c | 60 |
| expr_121 | ExprNode | (unique, 0x1000038d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33301c | 61 |
| expr_123 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | call | 0x333024 | 62 |
| expr_125 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003a5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x333024 | 63 |
| expr_127 | ExprNode | (unique, 0x1000039d, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x333024 | 64 |
| expr_129 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | call | 0x333038 | 65 |
| expr_131 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000195, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x333038 | 66 |
| expr_133 | ExprNode | (unique, 0x10000195, 8) (const, 0x0, 8), (const, 0x332e84, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x333038 | 67 |
| expr_135 | ExprNode | (unique, 0x1000025d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_136 | StmtNode | call | 0x333048 | 68 |
| expr_137 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003ad, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x333048 | 69 |
| expr_139 | ExprNode | (unique, 0x100003ad, 8) (const, 0x0, 8), (const, 0xa76560, 8) | — | — |
| stmt_140 | StmtNode | call | 0x333058 | 70 |
| expr_141 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001a5, 8), (unique, 0x100003b5, 8), (u... | — | — |
| stmt_142 | StmtNode | assignment | 0x333058 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x333058 | 72 |
| expr_145 | ExprNode | (unique, 0x10000205, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x333058 | 73 |
| expr_147 | ExprNode | (unique, 0x100003b5, 8) (const, 0x0, 8), (const, 0xa76560, 8) | — | — |
| stmt_148 | StmtNode | call | 0x333068 | 74 |
| expr_149 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x333068 | 75 |
| expr_151 | ExprNode | (unique, 0x100003bd, 8) (const, 0x0, 8), (const, 0xa76598, 8) | — | — |
| stmt_152 | StmtNode | call | 0x333078 | 76 |
| expr_153 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001ad, 8), (unique, 0x100003c5, 8), (u... | — | — |
| stmt_154 | StmtNode | assignment | 0x333078 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ad, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x333078 | 78 |
| expr_157 | ExprNode | (unique, 0x1000020d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x333078 | 79 |
| expr_159 | ExprNode | (unique, 0x100003c5, 8) (const, 0x0, 8), (const, 0xa76598, 8) | — | — |
| stmt_160 | StmtNode | call | 0x333088 | 80 |
| expr_161 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003cd, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x333088 | 81 |
| expr_163 | ExprNode | (unique, 0x100003cd, 8) (const, 0x0, 8), (const, 0xa765d0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x333098 | 82 |
| expr_165 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001b5, 8), (unique, 0x100003d5, 8), (u... | — | — |
| stmt_166 | StmtNode | assignment | 0x333098 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x333098 | 84 |
| expr_169 | ExprNode | (unique, 0x10000215, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x333098 | 85 |
| expr_171 | ExprNode | (unique, 0x100003d5, 8) (const, 0x0, 8), (const, 0xa765d0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3330a8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003dd, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3330a8 | 87 |
| expr_175 | ExprNode | (unique, 0x100003dd, 8) (const, 0x0, 8), (const, 0xa76608, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3330b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001bd, 8), (unique, 0x100003e5, 8), (u... | — | — |
| stmt_178 | StmtNode | assignment | 0x3330b8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001bd, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3330b8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000021d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3330b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003e5, 8) (const, 0x0, 8), (const, 0xa76608, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3330c8 | 92 |
| expr_185 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3330c8 | 93 |
| expr_187 | ExprNode | (unique, 0x100003ed, 8) (const, 0x0, 8), (const, 0xa76640, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3330d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001c5, 8), (unique, 0x100003f5, 8), (u... | — | — |
| stmt_190 | StmtNode | assignment | 0x3330d8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3330d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000225, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3330d8 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f5, 8) (const, 0x0, 8), (const, 0xa76640, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3330e8 | 98 |
| expr_197 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100003fd, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3330e8 | 99 |
| expr_199 | ExprNode | (unique, 0x100003fd, 8) (const, 0x0, 8), (const, 0xa76678, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3330f8 | 100 |
| expr_201 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001cd, 8), (unique, 0x10000405, 8), (u... | — | — |
| stmt_202 | StmtNode | assignment | 0x3330f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cd, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3330f8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3330f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000405, 8) (const, 0x0, 8), (const, 0xa76678, 8) | — | — |
| stmt_208 | StmtNode | call | 0x333108 | 104 |
| expr_209 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x333108 | 105 |
| expr_211 | ExprNode | (unique, 0x1000040d, 8) (const, 0x0, 8), (const, 0xa766b0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x333118 | 106 |
| expr_213 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001d5, 8), (unique, 0x10000415, 8), (u... | — | — |
| stmt_214 | StmtNode | assignment | 0x333118 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x333118 | 108 |
| expr_217 | ExprNode | (unique, 0x10000235, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x333118 | 109 |
| expr_219 | ExprNode | (unique, 0x10000415, 8) (const, 0x0, 8), (const, 0xa766b0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x333128 | 110 |
| expr_221 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x333128 | 111 |
| expr_223 | ExprNode | (unique, 0x1000041d, 8) (const, 0x0, 8), (const, 0xa766e8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x333138 | 112 |
| expr_225 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001dd, 8), (unique, 0x10000425, 8), (u... | — | — |
| stmt_226 | StmtNode | assignment | 0x333138 | 113 |
| expr_227 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x333138 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x333138 | 115 |
| expr_231 | ExprNode | (unique, 0x10000425, 8) (const, 0x0, 8), (const, 0xa766e8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x333148 | 116 |
| expr_233 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x333148 | 117 |
| expr_235 | ExprNode | (unique, 0x1000042d, 8) (const, 0x0, 8), (const, 0xa76720, 8) | — | — |
| stmt_236 | StmtNode | call | 0x333158 | 118 |
| expr_237 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001e5, 8), (unique, 0x10000435, 8), (u... | — | — |
| stmt_238 | StmtNode | assignment | 0x333158 | 119 |
| expr_239 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x333158 | 120 |
| expr_241 | ExprNode | (unique, 0x10000245, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x333158 | 121 |
| expr_243 | ExprNode | (unique, 0x10000435, 8) (const, 0x0, 8), (const, 0xa76720, 8) | — | — |
| stmt_244 | StmtNode | call | 0x333168 | 122 |
| expr_245 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000043d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x333168 | 123 |
| expr_247 | ExprNode | (unique, 0x1000043d, 8) (const, 0x0, 8), (const, 0xa76758, 8) | — | — |
| stmt_248 | StmtNode | call | 0x333178 | 124 |
| expr_249 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001ed, 8), (unique, 0x10000445, 8), (u... | — | — |
| stmt_250 | StmtNode | assignment | 0x333178 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x333178 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x333178 | 127 |
| expr_255 | ExprNode | (unique, 0x10000445, 8) (const, 0x0, 8), (const, 0xa76758, 8) | — | — |
| stmt_256 | StmtNode | call | 0x333188 | 128 |
| expr_257 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x333188 | 129 |
| expr_259 | ExprNode | (unique, 0x1000044d, 8) (const, 0x0, 8), (const, 0xa76790, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3331a4 | 130 |
| expr_261 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100001f5, 8), (unique, 0x10000455, 8), (u... | — | — |
| stmt_262 | StmtNode | return | 0x3331a4 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3331a4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001f5, 8) (const, 0x0, 8), (const, 0x4a45d4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3331a4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000255, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3331a4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000455, 8) (const, 0x0, 8), (const, 0xa76790, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332f5c | (ram, 0x32ac70, 8)((unique, 0x10000265, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000265, 8) | inferred |
| 1 | 0x332f5c | (unique, 0x10000265, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x10000265, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 2 | 0x332f7c | (ram, 0x326810, 8)((unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (unique, 0x100001fd, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000019d, 8), (unique, 0x1000026d, 8... | inferred |
| 3 | 0x332f7c | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 4 | 0x332f7c | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 5 | 0x332f7c | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 6 | 0x332f8c | (ram, 0x32ac70, 8)((unique, 0x10000275, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000275, 8) | inferred |
| 7 | 0x332f8c | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 8 | 0x332f94 | (ram, 0x32ac70, 8)((unique, 0x10000285, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000285, 8) | inferred |
| 9 | 0x332f94 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 10 | 0x332f94 | (unique, 0x10000285, 8) = ptradd((unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 11 | 0x332f9c | (ram, 0x32ac70, 8)((unique, 0x10000295, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000295, 8) | inferred |
| 12 | 0x332f9c | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 13 | 0x332f9c | (unique, 0x10000295, 8) = ptradd((unique, 0x1000028d, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 14 | 0x332fa4 | (ram, 0x32ac70, 8)((unique, 0x100002a5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002a5, 8) | inferred |
| 15 | 0x332fa4 | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 16 | 0x332fa4 | (unique, 0x100002a5, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 17 | 0x332fac | (ram, 0x32ac70, 8)((unique, 0x100002b5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002b5, 8) | inferred |
| 18 | 0x332fac | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 19 | 0x332fac | (unique, 0x100002b5, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x38, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8), (const, 0x38, 8) | inferred |
| 20 | 0x332fb4 | (ram, 0x32ac70, 8)((unique, 0x100002c5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002c5, 8) | inferred |
| 21 | 0x332fb4 | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 22 | 0x332fb4 | (unique, 0x100002c5, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x38, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x38, 8) | inferred |
| 23 | 0x332fbc | (ram, 0x32ac70, 8)((unique, 0x100002d5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002d5, 8) | inferred |
| 24 | 0x332fbc | (unique, 0x100002cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002cd, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 25 | 0x332fbc | (unique, 0x100002d5, 8) = ptradd((unique, 0x100002cd, 8), (const, 0x6, 8), (const, 0x38, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x6, 8), (const, 0x38, 8) | inferred |
| 26 | 0x332fc4 | (ram, 0x32ac70, 8)((unique, 0x100002e5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002e5, 8) | inferred |
| 27 | 0x332fc4 | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 28 | 0x332fc4 | (unique, 0x100002e5, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x38, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x7, 8), (const, 0x38, 8) | inferred |
| 29 | 0x332fcc | (ram, 0x32ac70, 8)((unique, 0x100002f5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100002f5, 8) | inferred |
| 30 | 0x332fcc | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 31 | 0x332fcc | (unique, 0x100002f5, 8) = ptradd((unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x38, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8), (const, 0x38, 8) | inferred |
| 32 | 0x332fd4 | (ram, 0x32ac70, 8)((unique, 0x10000305, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000305, 8) | inferred |
| 33 | 0x332fd4 | (unique, 0x100002fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100002fd, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 34 | 0x332fd4 | (unique, 0x10000305, 8) = ptradd((unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0x38, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x9, 8), (const, 0x38, 8) | inferred |
| 35 | 0x332fdc | (ram, 0x32ac70, 8)((unique, 0x10000315, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000315, 8) | inferred |
| 36 | 0x332fdc | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 37 | 0x332fdc | (unique, 0x10000315, 8) = ptradd((unique, 0x1000030d, 8), (const, 0xa, 8), (const, 0x38, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0xa, 8), (const, 0x38, 8) | inferred |
| 38 | 0x332fe4 | (ram, 0x32ac70, 8)((unique, 0x10000325, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000325, 8) | inferred |
| 39 | 0x332fe4 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 40 | 0x332fe4 | (unique, 0x10000325, 8) = ptradd((unique, 0x1000031d, 8), (const, 0xb, 8), (const, 0x38, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0xb, 8), (const, 0x38, 8) | inferred |
| 41 | 0x332fec | (ram, 0x32ac70, 8)((unique, 0x10000335, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000335, 8) | inferred |
| 42 | 0x332fec | (unique, 0x1000032d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000032d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 43 | 0x332fec | (unique, 0x10000335, 8) = ptradd((unique, 0x1000032d, 8), (const, 0xc, 8), (const, 0x38, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0xc, 8), (const, 0x38, 8) | inferred |
| 44 | 0x332ff4 | (ram, 0x32ac70, 8)((unique, 0x10000345, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000345, 8) | inferred |
| 45 | 0x332ff4 | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 46 | 0x332ff4 | (unique, 0x10000345, 8) = ptradd((unique, 0x1000033d, 8), (const, 0xd, 8), (const, 0x38, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0xd, 8), (const, 0x38, 8) | inferred |
| 47 | 0x332ffc | (ram, 0x32ac70, 8)((unique, 0x10000355, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000355, 8) | inferred |
| 48 | 0x332ffc | (unique, 0x1000034d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000034d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 49 | 0x332ffc | (unique, 0x10000355, 8) = ptradd((unique, 0x1000034d, 8), (const, 0xe, 8), (const, 0x38, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0xe, 8), (const, 0x38, 8) | inferred |
| 50 | 0x333004 | (ram, 0x32ac70, 8)((unique, 0x10000365, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000365, 8) | inferred |
| 51 | 0x333004 | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 52 | 0x333004 | (unique, 0x10000365, 8) = ptradd((unique, 0x1000035d, 8), (const, 0xf, 8), (const, 0x38, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0xf, 8), (const, 0x38, 8) | inferred |
| 53 | 0x33300c | (ram, 0x32ac70, 8)((unique, 0x10000375, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000375, 8) | inferred |
| 54 | 0x33300c | (unique, 0x1000036d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000036d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 55 | 0x33300c | (unique, 0x10000375, 8) = ptradd((unique, 0x1000036d, 8), (const, 0x10, 8), (const, 0x38, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x10, 8), (const, 0x38, 8) | inferred |
| 56 | 0x333014 | (ram, 0x32ac70, 8)((unique, 0x10000385, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000385, 8) | inferred |
| 57 | 0x333014 | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 58 | 0x333014 | (unique, 0x10000385, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x11, 8), (const, 0x38, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x11, 8), (const, 0x38, 8) | inferred |
| 59 | 0x33301c | (ram, 0x32ac70, 8)((unique, 0x10000395, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x10000395, 8) | inferred |
| 60 | 0x33301c | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 61 | 0x33301c | (unique, 0x10000395, 8) = ptradd((unique, 0x1000038d, 8), (const, 0x12, 8), (const, 0x38, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x12, 8), (const, 0x38, 8) | inferred |
| 62 | 0x333024 | (ram, 0x32ac70, 8)((unique, 0x100003a5, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003a5, 8) | inferred |
| 63 | 0x333024 | (unique, 0x1000039d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000039d, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 64 | 0x333024 | (unique, 0x100003a5, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x13, 8), (const, 0x38, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x13, 8), (const, 0x38, 8) | inferred |
| 65 | 0x333038 | (ram, 0x326810, 8)((unique, 0x10000195, 8), (const, 0x0, 8), (unique, 0x1000025d, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000195, 8), (const, 0x0, 8), (uniq... | inferred |
| 66 | 0x333038 | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0x332e84, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0x332e84, 8) | inferred |
| 67 | 0x333038 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 68 | 0x333048 | (ram, 0x32ac70, 8)((unique, 0x100003ad, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003ad, 8) | inferred |
| 69 | 0x333048 | (unique, 0x100003ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa76560, 8)) | (unique, 0x100003ad, 8) | (const, 0x0, 8), (const, 0xa76560, 8) | inferred |
| 70 | 0x333058 | (ram, 0x326810, 8)((unique, 0x100001a5, 8), (unique, 0x100003b5, 8), (unique, 0x10000205, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001a5, 8), (unique, 0x100003b5, 8... | inferred |
| 71 | 0x333058 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 72 | 0x333058 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 73 | 0x333058 | (unique, 0x100003b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa76560, 8)) | (unique, 0x100003b5, 8) | (const, 0x0, 8), (const, 0xa76560, 8) | inferred |
| 74 | 0x333068 | (ram, 0x32ac70, 8)((unique, 0x100003bd, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003bd, 8) | inferred |
| 75 | 0x333068 | (unique, 0x100003bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76598, 8)) | (unique, 0x100003bd, 8) | (const, 0x0, 8), (const, 0xa76598, 8) | inferred |
| 76 | 0x333078 | (ram, 0x326810, 8)((unique, 0x100001ad, 8), (unique, 0x100003c5, 8), (unique, 0x1000020d, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001ad, 8), (unique, 0x100003c5, 8... | inferred |
| 77 | 0x333078 | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 78 | 0x333078 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 79 | 0x333078 | (unique, 0x100003c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa76598, 8)) | (unique, 0x100003c5, 8) | (const, 0x0, 8), (const, 0xa76598, 8) | inferred |
| 80 | 0x333088 | (ram, 0x32ac70, 8)((unique, 0x100003cd, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003cd, 8) | inferred |
| 81 | 0x333088 | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa765d0, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xa765d0, 8) | inferred |
| 82 | 0x333098 | (ram, 0x326810, 8)((unique, 0x100001b5, 8), (unique, 0x100003d5, 8), (unique, 0x10000215, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001b5, 8), (unique, 0x100003d5, 8... | inferred |
| 83 | 0x333098 | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 84 | 0x333098 | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 85 | 0x333098 | (unique, 0x100003d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa765d0, 8)) | (unique, 0x100003d5, 8) | (const, 0x0, 8), (const, 0xa765d0, 8) | inferred |
| 86 | 0x3330a8 | (ram, 0x32ac70, 8)((unique, 0x100003dd, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003dd, 8) | inferred |
| 87 | 0x3330a8 | (unique, 0x100003dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76608, 8)) | (unique, 0x100003dd, 8) | (const, 0x0, 8), (const, 0xa76608, 8) | inferred |
| 88 | 0x3330b8 | (ram, 0x326810, 8)((unique, 0x100001bd, 8), (unique, 0x100003e5, 8), (unique, 0x1000021d, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001bd, 8), (unique, 0x100003e5, 8... | inferred |
| 89 | 0x3330b8 | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 90 | 0x3330b8 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 91 | 0x3330b8 | (unique, 0x100003e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa76608, 8)) | (unique, 0x100003e5, 8) | (const, 0x0, 8), (const, 0xa76608, 8) | inferred |
| 92 | 0x3330c8 | (ram, 0x32ac70, 8)((unique, 0x100003ed, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003ed, 8) | inferred |
| 93 | 0x3330c8 | (unique, 0x100003ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa76640, 8)) | (unique, 0x100003ed, 8) | (const, 0x0, 8), (const, 0xa76640, 8) | inferred |
| 94 | 0x3330d8 | (ram, 0x326810, 8)((unique, 0x100001c5, 8), (unique, 0x100003f5, 8), (unique, 0x10000225, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001c5, 8), (unique, 0x100003f5, 8... | inferred |
| 95 | 0x3330d8 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 96 | 0x3330d8 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 97 | 0x3330d8 | (unique, 0x100003f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa76640, 8)) | (unique, 0x100003f5, 8) | (const, 0x0, 8), (const, 0xa76640, 8) | inferred |
| 98 | 0x3330e8 | (ram, 0x32ac70, 8)((unique, 0x100003fd, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100003fd, 8) | inferred |
| 99 | 0x3330e8 | (unique, 0x100003fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa76678, 8)) | (unique, 0x100003fd, 8) | (const, 0x0, 8), (const, 0xa76678, 8) | inferred |
| 100 | 0x3330f8 | (ram, 0x326810, 8)((unique, 0x100001cd, 8), (unique, 0x10000405, 8), (unique, 0x1000022d, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001cd, 8), (unique, 0x10000405, 8... | inferred |
| 101 | 0x3330f8 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 102 | 0x3330f8 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 103 | 0x3330f8 | (unique, 0x10000405, 8) = ptrsub((const, 0x0, 8), (const, 0xa76678, 8)) | (unique, 0x10000405, 8) | (const, 0x0, 8), (const, 0xa76678, 8) | inferred |
| 104 | 0x333108 | (ram, 0x32ac70, 8)((unique, 0x1000040d, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000040d, 8) | inferred |
| 105 | 0x333108 | (unique, 0x1000040d, 8) = ptrsub((const, 0x0, 8), (const, 0xa766b0, 8)) | (unique, 0x1000040d, 8) | (const, 0x0, 8), (const, 0xa766b0, 8) | inferred |
| 106 | 0x333118 | (ram, 0x326810, 8)((unique, 0x100001d5, 8), (unique, 0x10000415, 8), (unique, 0x10000235, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001d5, 8), (unique, 0x10000415, 8... | inferred |
| 107 | 0x333118 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 108 | 0x333118 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 109 | 0x333118 | (unique, 0x10000415, 8) = ptrsub((const, 0x0, 8), (const, 0xa766b0, 8)) | (unique, 0x10000415, 8) | (const, 0x0, 8), (const, 0xa766b0, 8) | inferred |
| 110 | 0x333128 | (ram, 0x32ac70, 8)((unique, 0x1000041d, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000041d, 8) | inferred |
| 111 | 0x333128 | (unique, 0x1000041d, 8) = ptrsub((const, 0x0, 8), (const, 0xa766e8, 8)) | (unique, 0x1000041d, 8) | (const, 0x0, 8), (const, 0xa766e8, 8) | inferred |
| 112 | 0x333138 | (ram, 0x326810, 8)((unique, 0x100001dd, 8), (unique, 0x10000425, 8), (unique, 0x1000023d, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001dd, 8), (unique, 0x10000425, 8... | inferred |
| 113 | 0x333138 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 114 | 0x333138 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 115 | 0x333138 | (unique, 0x10000425, 8) = ptrsub((const, 0x0, 8), (const, 0xa766e8, 8)) | (unique, 0x10000425, 8) | (const, 0x0, 8), (const, 0xa766e8, 8) | inferred |
| 116 | 0x333148 | (ram, 0x32ac70, 8)((unique, 0x1000042d, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000042d, 8) | inferred |
| 117 | 0x333148 | (unique, 0x1000042d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76720, 8)) | (unique, 0x1000042d, 8) | (const, 0x0, 8), (const, 0xa76720, 8) | inferred |
| 118 | 0x333158 | (ram, 0x326810, 8)((unique, 0x100001e5, 8), (unique, 0x10000435, 8), (unique, 0x10000245, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001e5, 8), (unique, 0x10000435, 8... | inferred |
| 119 | 0x333158 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 120 | 0x333158 | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 121 | 0x333158 | (unique, 0x10000435, 8) = ptrsub((const, 0x0, 8), (const, 0xa76720, 8)) | (unique, 0x10000435, 8) | (const, 0x0, 8), (const, 0xa76720, 8) | inferred |
| 122 | 0x333168 | (ram, 0x32ac70, 8)((unique, 0x1000043d, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000043d, 8) | inferred |
| 123 | 0x333168 | (unique, 0x1000043d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76758, 8)) | (unique, 0x1000043d, 8) | (const, 0x0, 8), (const, 0xa76758, 8) | inferred |
| 124 | 0x333178 | (ram, 0x326810, 8)((unique, 0x100001ed, 8), (unique, 0x10000445, 8), (unique, 0x1000024d, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001ed, 8), (unique, 0x10000445, 8... | inferred |
| 125 | 0x333178 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 126 | 0x333178 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 127 | 0x333178 | (unique, 0x10000445, 8) = ptrsub((const, 0x0, 8), (const, 0xa76758, 8)) | (unique, 0x10000445, 8) | (const, 0x0, 8), (const, 0xa76758, 8) | inferred |
| 128 | 0x333188 | (ram, 0x32ac70, 8)((unique, 0x1000044d, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x1000044d, 8) | inferred |
| 129 | 0x333188 | (unique, 0x1000044d, 8) = ptrsub((const, 0x0, 8), (const, 0xa76790, 8)) | (unique, 0x1000044d, 8) | (const, 0x0, 8), (const, 0xa76790, 8) | inferred |
| 130 | 0x3331a4 | (ram, 0x326810, 8)((unique, 0x100001f5, 8), (unique, 0x10000455, 8), (unique, 0x10000255, 8)) |  | (ram, 0x326810, 8), (unique, 0x100001f5, 8), (unique, 0x10000455, 8... | inferred |
| 131 | 0x3331a4 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x3331a4 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 133 | 0x3331a4 | (unique, 0x10000255, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000255, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 134 | 0x3331a4 | (unique, 0x10000455, 8) = ptrsub((const, 0x0, 8), (const, 0xa76790, 8)) | (unique, 0x10000455, 8) | (const, 0x0, 8), (const, 0xa76790, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332f40\n0x3331a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332f40 | 0x3331a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332f40\n0x3331a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332f40 | 0x3331a7 | 154 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_TempColModels_cpp["_GLOBAL__sub_I_TempColModels.cpp"]
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_TempColModels_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332f5c` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332f7c` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332f8c` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332f94` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332f9c` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fa4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fac` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fb4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fbc` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fc4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fcc` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fd4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fdc` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fe4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332fec` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332ff4` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x332ffc` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333004` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x33300c` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333014` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x33301c` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333024` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333038` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333048` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333058` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333068` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333078` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333088` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333098` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3330a8` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3330b8` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3330c8` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3330d8` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x3330e8` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3330f8` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333108` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333118` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333128` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333138` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333148` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333158` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333168` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333178` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x333188` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3331a4` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a28` | — | — | DATA | No | Yes |
| `0x866818` | — | — | INDIRECTION | No | Yes |
| `0x8b1e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_TempColModels.cpp | — | WRITE | Yes | Yes |
