# Function: `_GLOBAL__sub_I_weather.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339ca0` |
| **Signature** | `void _GLOBAL__sub_I_weather.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x339ca0` .. `0x339d4f` |

## Function Metadata

**Comment:**

DWARF DIE: 12bc63a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339ca0
 * Signature: void _GLOBAL__sub_I_weather.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 12bc63a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_weather_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CAEWeatherAudioEntity(CAEWeatherAudioEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
  CWeather::m_WeatherAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  CWeather::m_WeatherAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f900;
  CWeather::m_WeatherAudioEntity.m_nLastThunderFrequencyIndex = '\0';
  __cxa_atexit(CAEAudioEntity::~CAEAudioEntity,&CWeather::m_WeatherAudioEntity,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339cc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x339cc0` | **INDIRECT** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x339cc0` | **INDIRECT** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x339cc0` | **INDIRECT** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x339cc0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xe21648, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x339cdc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000045, 8), (const, 0xff, 1), (const...` | Direct function call |
| 6 | `0x339cdc` | **INDIRECT** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x339cdc` | **INDIRECT** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x339cdc` | **INDIRECT** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x339cdc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xe2164c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339cf8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000004d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 11 | `0x339cf8` | **INDIRECT** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x339cf8` | **INDIRECT** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x339cf8` | **INDIRECT** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x339cf8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xe21650, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x339d14` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000055, 8), (const, 0xff, 1), (const...` | Direct function call |
| 16 | `0x339d14` | **INDIRECT** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x339d14` | **INDIRECT** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x339d14` | **INDIRECT** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x339d14` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xe21654, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x339d3c` | **COPY** | `(ram, 0xe21678, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x339d40` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x92f900, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x339d40` | **CAST** | `(ram, 0xe21658, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 23 | `0x339d44` | **COPY** | `(ram, 0xe216e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x339d4c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000002d, 8), (unique, 0x1000005d, 8),...` | Direct function call |
| 25 | `0x339d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x339d4c` | **INDIRECT** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x339d4c` | **COPY** | `(ram, 0xe21658, 8)` | `(ram, 0xe21658, 8)` | Direct copy/assignment of a value |
| 28 | `0x339d4c` | **INDIRECT** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x339d4c` | **COPY** | `(ram, 0xe21678, 8)` | `(ram, 0xe21678, 8)` | Direct copy/assignment of a value |
| 30 | `0x339d4c` | **INDIRECT** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x339d4c` | **COPY** | `(ram, 0xe216e8, 1)` | `(ram, 0xe216e8, 1)` | Direct copy/assignment of a value |
| 32 | `0x339d4c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x7f2fa4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x339d4c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x339d4c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xe21658, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339ca0 | — |
| stmt_0 | StmtNode | call | 0x339cc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x339cc0 | 1 |
| expr_3 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x339cc0 | 2 |
| expr_5 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x339cc0 | 3 |
| expr_7 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x339cc0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xe21648, 8) | — | — |
| stmt_10 | StmtNode | call | 0x339cdc | 5 |
| expr_11 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000045, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x339cdc | 6 |
| expr_13 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x339cdc | 7 |
| expr_15 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x339cdc | 8 |
| expr_17 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x339cdc | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xe2164c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x339cf8 | 10 |
| expr_21 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000004d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x339cf8 | 11 |
| expr_23 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x339cf8 | 12 |
| expr_25 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x339cf8 | 13 |
| expr_27 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x339cf8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xe21650, 8) | — | — |
| stmt_30 | StmtNode | call | 0x339d14 | 15 |
| expr_31 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000055, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x339d14 | 16 |
| expr_33 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x339d14 | 17 |
| expr_35 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x339d14 | 18 |
| expr_37 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x339d14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xe21654, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x339d3c | 20 |
| expr_41 | ExprNode | (ram, 0xe21678, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339d40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x92f900, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339d40 | 22 |
| expr_45 | ExprNode | (ram, 0xe21658, 8) (unique, 0x10000065, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x339d44 | 23 |
| expr_47 | ExprNode | (ram, 0xe216e8, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x339d4c | 24 |
| expr_49 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000002d, 8), (unique, 0x1000005d, 8), (u... | — | — |
| stmt_50 | StmtNode | return | 0x339d4c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x339d4c | 26 |
| expr_53 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x339d4c | 27 |
| expr_55 | ExprNode | (ram, 0xe21658, 8) (ram, 0xe21658, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x339d4c | 28 |
| expr_57 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x339d4c | 29 |
| expr_59 | ExprNode | (ram, 0xe21678, 8) (ram, 0xe21678, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x339d4c | 30 |
| expr_61 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x339d4c | 31 |
| expr_63 | ExprNode | (ram, 0xe216e8, 1) (ram, 0xe216e8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x339d4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x7f2fa4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x339d4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x339d4c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xe21658, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339cc0 | (ram, 0x327980, 8)((unique, 0x1000003d, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003d, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x339cc0 | (ram, 0xe21658, 8) = indirect((ram, 0xe21658, 8), (const, 0x1a, 4)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x339cc0 | (ram, 0xe21678, 8) = indirect((ram, 0xe21678, 8), (const, 0x1a, 4)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x339cc0 | (ram, 0xe216e8, 1) = indirect((ram, 0xe216e8, 1), (const, 0x1a, 4)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x339cc0 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xe21648, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xe21648, 8) | inferred |
| 5 | 0x339cdc | (ram, 0x327980, 8)((unique, 0x10000045, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000045, 8), (const, 0xff, 1), (con... | inferred |
| 6 | 0x339cdc | (ram, 0xe21658, 8) = indirect((ram, 0xe21658, 8), (const, 0x2f, 4)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x339cdc | (ram, 0xe21678, 8) = indirect((ram, 0xe21678, 8), (const, 0x2f, 4)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x339cdc | (ram, 0xe216e8, 1) = indirect((ram, 0xe216e8, 1), (const, 0x2f, 4)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x339cdc | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xe2164c, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xe2164c, 8) | inferred |
| 10 | 0x339cf8 | (ram, 0x327980, 8)((unique, 0x1000004d, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000004d, 8), (const, 0xff, 1), (con... | inferred |
| 11 | 0x339cf8 | (ram, 0xe21658, 8) = indirect((ram, 0xe21658, 8), (const, 0x41, 4)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8), (const, 0x41, 4) | inferred |
| 12 | 0x339cf8 | (ram, 0xe21678, 8) = indirect((ram, 0xe21678, 8), (const, 0x41, 4)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8), (const, 0x41, 4) | inferred |
| 13 | 0x339cf8 | (ram, 0xe216e8, 1) = indirect((ram, 0xe216e8, 1), (const, 0x41, 4)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1), (const, 0x41, 4) | inferred |
| 14 | 0x339cf8 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xe21650, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xe21650, 8) | inferred |
| 15 | 0x339d14 | (ram, 0x327980, 8)((unique, 0x10000055, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000055, 8), (const, 0xff, 1), (con... | inferred |
| 16 | 0x339d14 | (ram, 0xe21658, 8) = indirect((ram, 0xe21658, 8), (const, 0x55, 4)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8), (const, 0x55, 4) | inferred |
| 17 | 0x339d14 | (ram, 0xe21678, 8) = indirect((ram, 0xe21678, 8), (const, 0x55, 4)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8), (const, 0x55, 4) | inferred |
| 18 | 0x339d14 | (ram, 0xe216e8, 1) = indirect((ram, 0xe216e8, 1), (const, 0x55, 4)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1), (const, 0x55, 4) | inferred |
| 19 | 0x339d14 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xe21654, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xe21654, 8) | inferred |
| 20 | 0x339d3c | (ram, 0xe21678, 8) = copy((const, 0x0, 8)) | (ram, 0xe21678, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x339d40 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x92f900, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x92f900, 8) | inferred |
| 22 | 0x339d40 | (ram, 0xe21658, 8) = cast((unique, 0x10000065, 8)) | (ram, 0xe21658, 8) | (unique, 0x10000065, 8) | inferred |
| 23 | 0x339d44 | (ram, 0xe216e8, 1) = copy((const, 0x0, 1)) | (ram, 0xe216e8, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x339d4c | (ram, 0x326810, 8)((unique, 0x1000002d, 8), (unique, 0x1000005d, 8), (unique, 0x10000035, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000002d, 8), (unique, 0x1000005d, 8... | inferred |
| 25 | 0x339d4c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x339d4c | (ram, 0xe21658, 8) = indirect((ram, 0xe21658, 8), (const, 0x7e, 4)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8), (const, 0x7e, 4) | inferred |
| 27 | 0x339d4c | (ram, 0xe21658, 8) = copy((ram, 0xe21658, 8)) | (ram, 0xe21658, 8) | (ram, 0xe21658, 8) | inferred |
| 28 | 0x339d4c | (ram, 0xe21678, 8) = indirect((ram, 0xe21678, 8), (const, 0x7e, 4)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8), (const, 0x7e, 4) | inferred |
| 29 | 0x339d4c | (ram, 0xe21678, 8) = copy((ram, 0xe21678, 8)) | (ram, 0xe21678, 8) | (ram, 0xe21678, 8) | inferred |
| 30 | 0x339d4c | (ram, 0xe216e8, 1) = indirect((ram, 0xe216e8, 1), (const, 0x7e, 4)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1), (const, 0x7e, 4) | inferred |
| 31 | 0x339d4c | (ram, 0xe216e8, 1) = copy((ram, 0xe216e8, 1)) | (ram, 0xe216e8, 1) | (ram, 0xe216e8, 1) | inferred |
| 32 | 0x339d4c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x7f2fa4, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x7f2fa4, 8) | inferred |
| 33 | 0x339d4c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 34 | 0x339d4c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xe21658, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xe21658, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339ca0\n0x339d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339ca0 | 0x339d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339ca0\n0x339d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339ca0 | 0x339d4f | 44 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_weather_cpp["_GLOBAL__sub_I_weather.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_weather_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_weather_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_weather_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_weather_cpp -->|"call"| CRGBA_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_weather_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339cc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339cdc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339cf8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339d14` | No | Yes | CRGBA |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339d4c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921db8` | — | — | DATA | No | Yes |
| `0x866cd0` | — | — | INDIRECTION | No | Yes |
| `0x90d770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_weather.cpp | — | WRITE | Yes | Yes |
