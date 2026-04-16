# Function: `_GLOBAL__sub_I_AEWeatherAudioEntity.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3346f4` |
| **Signature** | `void _GLOBAL__sub_I_AEWeatherAudioEntity.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3346f4` .. `0x334773` |

## Function Metadata

**Comment:**

DWARF DIE: 933e79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3346f4
 * Signature: void _GLOBAL__sub_I_AEWeatherAudioEntity.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 933e79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_AEWeatherAudioEntity_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
  CAEWeatherAudioEntity::m_sRainSoundL.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  CAEWeatherAudioEntity::m_sRainSoundL.m_bCurrentlyInUse = 0;
  CAEWeatherAudioEntity::m_sRainSoundL.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f840;
  CAEWeatherAudioEntity::m_sRainSoundL.m_pFirstSoundPtr = (CAESound *)0x0;
  CAEWeatherAudioEntity::m_sRainSoundL.m_pSecondSoundPtr = (CAESound *)0x0;
  __cxa_atexit(CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity,&CAEWeatherAudioEntity::m_sRainSoundL
               ,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
  CAEWeatherAudioEntity::m_sRainSoundR.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  CAEWeatherAudioEntity::m_sRainSoundR.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f840;
  CAEWeatherAudioEntity::m_sRainSoundR.m_bCurrentlyInUse = 0;
  CAEWeatherAudioEntity::m_sRainSoundR.m_pFirstSoundPtr = (CAESound *)0x0;
  CAEWeatherAudioEntity::m_sRainSoundR.m_pSecondSoundPtr = (CAESound *)0x0;
  __cxa_atexit(CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity,&CAEWeatherAudioEntity::m_sRainSoundR
               ,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33471c` | **COPY** | `(ram, 0xcb6468, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x334724` | **COPY** | `(ram, 0xcb64e8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x334728` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x334728` | **CAST** | `(ram, 0xcb6448, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 4 | `0x33472c` | **COPY** | `(ram, 0xcb6500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x33472c` | **COPY** | `(ram, 0xcb6508, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x334740` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8),...` | Direct function call |
| 7 | `0x334740` | **INDIRECT** | `(ram, 0xcb6448, 8)` | `(ram, 0xcb6448, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x334740` | **INDIRECT** | `(ram, 0xcb6468, 8)` | `(ram, 0xcb6468, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x334740` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x334740` | **INDIRECT** | `(ram, 0xcb6500, 8)` | `(ram, 0xcb6500, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x334740` | **INDIRECT** | `(ram, 0xcb6508, 8)` | `(ram, 0xcb6508, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x334740` | **INDIRECT** | `(ram, 0xcb6510, 8)` | `(ram, 0xcb6510, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x334740` | **INDIRECT** | `(ram, 0xcb6530, 8)` | `(ram, 0xcb6530, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x334740` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x334740` | **INDIRECT** | `(ram, 0xcb65c8, 8)` | `(ram, 0xcb65c8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x334740` | **INDIRECT** | `(ram, 0xcb65d0, 8)` | `(ram, 0xcb65d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x334740` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x587184, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x334740` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x334740` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x334754` | **COPY** | `(ram, 0xcb6530, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x334758` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x334758` | **CAST** | `(ram, 0xcb6510, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 23 | `0x33475c` | **COPY** | `(ram, 0xcb65b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x334760` | **COPY** | `(ram, 0xcb65c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x334760` | **COPY** | `(ram, 0xcb65d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x334770` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8),...` | Direct function call |
| 27 | `0x334770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x334770` | **INDIRECT** | `(ram, 0xcb6448, 8)` | `(ram, 0xcb6448, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x334770` | **COPY** | `(ram, 0xcb6448, 8)` | `(ram, 0xcb6448, 8)` | Direct copy/assignment of a value |
| 30 | `0x334770` | **INDIRECT** | `(ram, 0xcb6468, 8)` | `(ram, 0xcb6468, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x334770` | **COPY** | `(ram, 0xcb6468, 8)` | `(ram, 0xcb6468, 8)` | Direct copy/assignment of a value |
| 32 | `0x334770` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x334770` | **COPY** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2)` | Direct copy/assignment of a value |
| 34 | `0x334770` | **INDIRECT** | `(ram, 0xcb6500, 8)` | `(ram, 0xcb6500, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x334770` | **COPY** | `(ram, 0xcb6500, 8)` | `(ram, 0xcb6500, 8)` | Direct copy/assignment of a value |
| 36 | `0x334770` | **INDIRECT** | `(ram, 0xcb6508, 8)` | `(ram, 0xcb6508, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x334770` | **COPY** | `(ram, 0xcb6508, 8)` | `(ram, 0xcb6508, 8)` | Direct copy/assignment of a value |
| 38 | `0x334770` | **INDIRECT** | `(ram, 0xcb6510, 8)` | `(ram, 0xcb6510, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x334770` | **COPY** | `(ram, 0xcb6510, 8)` | `(ram, 0xcb6510, 8)` | Direct copy/assignment of a value |
| 40 | `0x334770` | **INDIRECT** | `(ram, 0xcb6530, 8)` | `(ram, 0xcb6530, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x334770` | **COPY** | `(ram, 0xcb6530, 8)` | `(ram, 0xcb6530, 8)` | Direct copy/assignment of a value |
| 42 | `0x334770` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x334770` | **COPY** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2)` | Direct copy/assignment of a value |
| 44 | `0x334770` | **INDIRECT** | `(ram, 0xcb65c8, 8)` | `(ram, 0xcb65c8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x334770` | **COPY** | `(ram, 0xcb65c8, 8)` | `(ram, 0xcb65c8, 8)` | Direct copy/assignment of a value |
| 46 | `0x334770` | **INDIRECT** | `(ram, 0xcb65d0, 8)` | `(ram, 0xcb65d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x334770` | **COPY** | `(ram, 0xcb65d0, 8)` | `(ram, 0xcb65d0, 8)` | Direct copy/assignment of a value |
| 48 | `0x334770` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x587184, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x334770` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x334770` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3346f4 | — |
| stmt_0 | StmtNode | assignment | 0x33471c | 0 |
| expr_1 | ExprNode | (ram, 0xcb6468, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x334724 | 1 |
| expr_3 | ExprNode | (ram, 0xcb64e8, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x334728 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x334728 | 3 |
| expr_7 | ExprNode | (ram, 0xcb6448, 8) (unique, 0x10000042, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33472c | 4 |
| expr_9 | ExprNode | (ram, 0xcb6500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33472c | 5 |
| expr_11 | ExprNode | (ram, 0xcb6508, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x334740 | 6 |
| expr_13 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8), (u... | — | — |
| stmt_14 | StmtNode | assignment | 0x334740 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6448, 8) (ram, 0xcb6448, 8), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x334740 | 8 |
| expr_17 | ExprNode | (ram, 0xcb6468, 8) (ram, 0xcb6468, 8), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334740 | 9 |
| expr_19 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334740 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6500, 8) (ram, 0xcb6500, 8), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x334740 | 11 |
| expr_23 | ExprNode | (ram, 0xcb6508, 8) (ram, 0xcb6508, 8), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x334740 | 12 |
| expr_25 | ExprNode | (ram, 0xcb6510, 8) (ram, 0xcb6510, 8), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334740 | 13 |
| expr_27 | ExprNode | (ram, 0xcb6530, 8) (ram, 0xcb6530, 8), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x334740 | 14 |
| expr_29 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x334740 | 15 |
| expr_31 | ExprNode | (ram, 0xcb65c8, 8) (ram, 0xcb65c8, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334740 | 16 |
| expr_33 | ExprNode | (ram, 0xcb65d0, 8) (ram, 0xcb65d0, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x334740 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x587184, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x334740 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x334740 | 19 |
| expr_39 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcb6448, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x334754 | 20 |
| expr_41 | ExprNode | (ram, 0xcb6530, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x334758 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x334758 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6510, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33475c | 23 |
| expr_47 | ExprNode | (ram, 0xcb65b0, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x334760 | 24 |
| expr_49 | ExprNode | (ram, 0xcb65c8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x334760 | 25 |
| expr_51 | ExprNode | (ram, 0xcb65d0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x334770 | 26 |
| expr_53 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (u... | — | — |
| stmt_54 | StmtNode | return | 0x334770 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x334770 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6448, 8) (ram, 0xcb6448, 8), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x334770 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6448, 8) (ram, 0xcb6448, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x334770 | 30 |
| expr_61 | ExprNode | (ram, 0xcb6468, 8) (ram, 0xcb6468, 8), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x334770 | 31 |
| expr_63 | ExprNode | (ram, 0xcb6468, 8) (ram, 0xcb6468, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x334770 | 32 |
| expr_65 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334770 | 33 |
| expr_67 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x334770 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6500, 8) (ram, 0xcb6500, 8), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x334770 | 35 |
| expr_71 | ExprNode | (ram, 0xcb6500, 8) (ram, 0xcb6500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x334770 | 36 |
| expr_73 | ExprNode | (ram, 0xcb6508, 8) (ram, 0xcb6508, 8), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x334770 | 37 |
| expr_75 | ExprNode | (ram, 0xcb6508, 8) (ram, 0xcb6508, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x334770 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6510, 8) (ram, 0xcb6510, 8), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x334770 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6510, 8) (ram, 0xcb6510, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x334770 | 40 |
| expr_81 | ExprNode | (ram, 0xcb6530, 8) (ram, 0xcb6530, 8), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x334770 | 41 |
| expr_83 | ExprNode | (ram, 0xcb6530, 8) (ram, 0xcb6530, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x334770 | 42 |
| expr_85 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x334770 | 43 |
| expr_87 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x334770 | 44 |
| expr_89 | ExprNode | (ram, 0xcb65c8, 8) (ram, 0xcb65c8, 8), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x334770 | 45 |
| expr_91 | ExprNode | (ram, 0xcb65c8, 8) (ram, 0xcb65c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x334770 | 46 |
| expr_93 | ExprNode | (ram, 0xcb65d0, 8) (ram, 0xcb65d0, 8), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x334770 | 47 |
| expr_95 | ExprNode | (ram, 0xcb65d0, 8) (ram, 0xcb65d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x334770 | 48 |
| expr_97 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x587184, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x334770 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x334770 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcb6510, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33471c | (ram, 0xcb6468, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6468, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x334724 | (ram, 0xcb64e8, 2) = copy((const, 0x0, 2)) | (ram, 0xcb64e8, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x334728 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 3 | 0x334728 | (ram, 0xcb6448, 8) = cast((unique, 0x10000042, 8)) | (ram, 0xcb6448, 8) | (unique, 0x10000042, 8) | inferred |
| 4 | 0x33472c | (ram, 0xcb6500, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x33472c | (ram, 0xcb6508, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6508, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x334740 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000032, 8), (unique, 0x10000022, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000032, 8... | inferred |
| 7 | 0x334740 | (ram, 0xcb6448, 8) = indirect((ram, 0xcb6448, 8), (const, 0x42, 4)) | (ram, 0xcb6448, 8) | (ram, 0xcb6448, 8), (const, 0x42, 4) | inferred |
| 8 | 0x334740 | (ram, 0xcb6468, 8) = indirect((ram, 0xcb6468, 8), (const, 0x42, 4)) | (ram, 0xcb6468, 8) | (ram, 0xcb6468, 8), (const, 0x42, 4) | inferred |
| 9 | 0x334740 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x42, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x42, 4) | inferred |
| 10 | 0x334740 | (ram, 0xcb6500, 8) = indirect((ram, 0xcb6500, 8), (const, 0x42, 4)) | (ram, 0xcb6500, 8) | (ram, 0xcb6500, 8), (const, 0x42, 4) | inferred |
| 11 | 0x334740 | (ram, 0xcb6508, 8) = indirect((ram, 0xcb6508, 8), (const, 0x42, 4)) | (ram, 0xcb6508, 8) | (ram, 0xcb6508, 8), (const, 0x42, 4) | inferred |
| 12 | 0x334740 | (ram, 0xcb6510, 8) = indirect((ram, 0xcb6510, 8), (const, 0x42, 4)) | (ram, 0xcb6510, 8) | (ram, 0xcb6510, 8), (const, 0x42, 4) | inferred |
| 13 | 0x334740 | (ram, 0xcb6530, 8) = indirect((ram, 0xcb6530, 8), (const, 0x42, 4)) | (ram, 0xcb6530, 8) | (ram, 0xcb6530, 8), (const, 0x42, 4) | inferred |
| 14 | 0x334740 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x42, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x42, 4) | inferred |
| 15 | 0x334740 | (ram, 0xcb65c8, 8) = indirect((ram, 0xcb65c8, 8), (const, 0x42, 4)) | (ram, 0xcb65c8, 8) | (ram, 0xcb65c8, 8), (const, 0x42, 4) | inferred |
| 16 | 0x334740 | (ram, 0xcb65d0, 8) = indirect((ram, 0xcb65d0, 8), (const, 0x42, 4)) | (ram, 0xcb65d0, 8) | (ram, 0xcb65d0, 8), (const, 0x42, 4) | inferred |
| 17 | 0x334740 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x587184, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x587184, 8) | inferred |
| 18 | 0x334740 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 19 | 0x334740 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6448, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcb6448, 8) | inferred |
| 20 | 0x334754 | (ram, 0xcb6530, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6530, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x334758 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 22 | 0x334758 | (ram, 0xcb6510, 8) = cast((unique, 0x1000004a, 8)) | (ram, 0xcb6510, 8) | (unique, 0x1000004a, 8) | inferred |
| 23 | 0x33475c | (ram, 0xcb65b0, 2) = copy((const, 0x0, 2)) | (ram, 0xcb65b0, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x334760 | (ram, 0xcb65c8, 8) = copy((const, 0x0, 8)) | (ram, 0xcb65c8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x334760 | (ram, 0xcb65d0, 8) = copy((const, 0x0, 8)) | (ram, 0xcb65d0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x334770 | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8... | inferred |
| 27 | 0x334770 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x334770 | (ram, 0xcb6448, 8) = indirect((ram, 0xcb6448, 8), (const, 0x68, 4)) | (ram, 0xcb6448, 8) | (ram, 0xcb6448, 8), (const, 0x68, 4) | inferred |
| 29 | 0x334770 | (ram, 0xcb6448, 8) = copy((ram, 0xcb6448, 8)) | (ram, 0xcb6448, 8) | (ram, 0xcb6448, 8) | inferred |
| 30 | 0x334770 | (ram, 0xcb6468, 8) = indirect((ram, 0xcb6468, 8), (const, 0x68, 4)) | (ram, 0xcb6468, 8) | (ram, 0xcb6468, 8), (const, 0x68, 4) | inferred |
| 31 | 0x334770 | (ram, 0xcb6468, 8) = copy((ram, 0xcb6468, 8)) | (ram, 0xcb6468, 8) | (ram, 0xcb6468, 8) | inferred |
| 32 | 0x334770 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x68, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x68, 4) | inferred |
| 33 | 0x334770 | (ram, 0xcb64e8, 2) = copy((ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2) | inferred |
| 34 | 0x334770 | (ram, 0xcb6500, 8) = indirect((ram, 0xcb6500, 8), (const, 0x68, 4)) | (ram, 0xcb6500, 8) | (ram, 0xcb6500, 8), (const, 0x68, 4) | inferred |
| 35 | 0x334770 | (ram, 0xcb6500, 8) = copy((ram, 0xcb6500, 8)) | (ram, 0xcb6500, 8) | (ram, 0xcb6500, 8) | inferred |
| 36 | 0x334770 | (ram, 0xcb6508, 8) = indirect((ram, 0xcb6508, 8), (const, 0x68, 4)) | (ram, 0xcb6508, 8) | (ram, 0xcb6508, 8), (const, 0x68, 4) | inferred |
| 37 | 0x334770 | (ram, 0xcb6508, 8) = copy((ram, 0xcb6508, 8)) | (ram, 0xcb6508, 8) | (ram, 0xcb6508, 8) | inferred |
| 38 | 0x334770 | (ram, 0xcb6510, 8) = indirect((ram, 0xcb6510, 8), (const, 0x68, 4)) | (ram, 0xcb6510, 8) | (ram, 0xcb6510, 8), (const, 0x68, 4) | inferred |
| 39 | 0x334770 | (ram, 0xcb6510, 8) = copy((ram, 0xcb6510, 8)) | (ram, 0xcb6510, 8) | (ram, 0xcb6510, 8) | inferred |
| 40 | 0x334770 | (ram, 0xcb6530, 8) = indirect((ram, 0xcb6530, 8), (const, 0x68, 4)) | (ram, 0xcb6530, 8) | (ram, 0xcb6530, 8), (const, 0x68, 4) | inferred |
| 41 | 0x334770 | (ram, 0xcb6530, 8) = copy((ram, 0xcb6530, 8)) | (ram, 0xcb6530, 8) | (ram, 0xcb6530, 8) | inferred |
| 42 | 0x334770 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x68, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x68, 4) | inferred |
| 43 | 0x334770 | (ram, 0xcb65b0, 2) = copy((ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2) | inferred |
| 44 | 0x334770 | (ram, 0xcb65c8, 8) = indirect((ram, 0xcb65c8, 8), (const, 0x68, 4)) | (ram, 0xcb65c8, 8) | (ram, 0xcb65c8, 8), (const, 0x68, 4) | inferred |
| 45 | 0x334770 | (ram, 0xcb65c8, 8) = copy((ram, 0xcb65c8, 8)) | (ram, 0xcb65c8, 8) | (ram, 0xcb65c8, 8) | inferred |
| 46 | 0x334770 | (ram, 0xcb65d0, 8) = indirect((ram, 0xcb65d0, 8), (const, 0x68, 4)) | (ram, 0xcb65d0, 8) | (ram, 0xcb65d0, 8), (const, 0x68, 4) | inferred |
| 47 | 0x334770 | (ram, 0xcb65d0, 8) = copy((ram, 0xcb65d0, 8)) | (ram, 0xcb65d0, 8) | (ram, 0xcb65d0, 8) | inferred |
| 48 | 0x334770 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x587184, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x587184, 8) | inferred |
| 49 | 0x334770 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 50 | 0x334770 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6510, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcb6510, 8) | inferred |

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
    BB0["Block 0\n0x3346f4\n0x334770"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3346f4 | 0x334770 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3346f4\n0x334773"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3346f4 | 0x334773 | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AEWeatherAudioEntity_cpp["_GLOBAL__sub_I_AEWeatherAudioEntity.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AEWeatherAudioEntity_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AEWeatherAudioEntity_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334740` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334770` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b30` | — | — | DATA | No | Yes |
| `0x866968` | — | — | INDIRECTION | No | Yes |
| `0x8cb238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_AEWeatherAudioEntity.cpp | — | WRITE | Yes | Yes |
