# Function: `_GLOBAL__sub_I_watercannon.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339c50` |
| **Signature** | `void _GLOBAL__sub_I_watercannon.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x339c50` .. `0x339c9f` |

## Function Metadata

**Comment:**

DWARF DIE: 12af71a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339c50
 * Signature: void _GLOBAL__sub_I_watercannon.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 12af71a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_watercannon_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CWaterCannon(CWaterCannon * this)
                       Begin: inline void CAEWaterCannonAudioEntity(CAEWaterCannonAudioEntity *
                       this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
  CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.m_bInitialised = '\0';
  CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.m_bInitialised = '\0';
  CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.m_bInitialised = '\0';
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339c78` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x339c78` | **CAST** | `(ram, 0xe20bb0, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 2 | `0x339c7c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x339c7c` | **CAST** | `(ram, 0xe20fa8, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 4 | `0x339c80` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x339c80` | **CAST** | `(ram, 0xe213a0, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x339c84` | **COPY** | `(ram, 0xe20bd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x339c88` | **COPY** | `(ram, 0xe20c40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x339c8c` | **COPY** | `(ram, 0xe20fc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x339c90` | **COPY** | `(ram, 0xe21038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x339c94` | **COPY** | `(ram, 0xe213c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x339c98` | **COPY** | `(ram, 0xe21430, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x339c9c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 13 | `0x339c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x339c9c` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x339c9c` | **COPY** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8)` | Direct copy/assignment of a value |
| 16 | `0x339c9c` | **INDIRECT** | `(ram, 0xe20bd0, 8)` | `(ram, 0xe20bd0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x339c9c` | **COPY** | `(ram, 0xe20bd0, 8)` | `(ram, 0xe20bd0, 8)` | Direct copy/assignment of a value |
| 18 | `0x339c9c` | **INDIRECT** | `(ram, 0xe20c40, 1)` | `(ram, 0xe20c40, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x339c9c` | **COPY** | `(ram, 0xe20c40, 1)` | `(ram, 0xe20c40, 1)` | Direct copy/assignment of a value |
| 20 | `0x339c9c` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x339c9c` | **COPY** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8)` | Direct copy/assignment of a value |
| 22 | `0x339c9c` | **INDIRECT** | `(ram, 0xe20fc8, 8)` | `(ram, 0xe20fc8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x339c9c` | **COPY** | `(ram, 0xe20fc8, 8)` | `(ram, 0xe20fc8, 8)` | Direct copy/assignment of a value |
| 24 | `0x339c9c` | **INDIRECT** | `(ram, 0xe21038, 1)` | `(ram, 0xe21038, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x339c9c` | **COPY** | `(ram, 0xe21038, 1)` | `(ram, 0xe21038, 1)` | Direct copy/assignment of a value |
| 26 | `0x339c9c` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x339c9c` | **COPY** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8)` | Direct copy/assignment of a value |
| 28 | `0x339c9c` | **INDIRECT** | `(ram, 0xe213c0, 8)` | `(ram, 0xe213c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x339c9c` | **COPY** | `(ram, 0xe213c0, 8)` | `(ram, 0xe213c0, 8)` | Direct copy/assignment of a value |
| 30 | `0x339c9c` | **INDIRECT** | `(ram, 0xe21430, 1)` | `(ram, 0xe21430, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x339c9c` | **COPY** | `(ram, 0xe21430, 1)` | `(ram, 0xe21430, 1)` | Direct copy/assignment of a value |
| 32 | `0x339c9c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x339bcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x339c9c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339c50 | — |
| stmt_0 | StmtNode | assignment | 0x339c78 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339c78 | 1 |
| expr_3 | ExprNode | (ram, 0xe20bb0, 8) (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x339c7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339c7c | 3 |
| expr_7 | ExprNode | (ram, 0xe20fa8, 8) (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x339c80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x339c80 | 5 |
| expr_11 | ExprNode | (ram, 0xe213a0, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x339c84 | 6 |
| expr_13 | ExprNode | (ram, 0xe20bd0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x339c88 | 7 |
| expr_15 | ExprNode | (ram, 0xe20c40, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x339c8c | 8 |
| expr_17 | ExprNode | (ram, 0xe20fc8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339c90 | 9 |
| expr_19 | ExprNode | (ram, 0xe21038, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x339c94 | 10 |
| expr_21 | ExprNode | (ram, 0xe213c0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x339c98 | 11 |
| expr_23 | ExprNode | (ram, 0xe21430, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x339c9c | 12 |
| expr_25 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | return | 0x339c9c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339c9c | 14 |
| expr_29 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x339c9c | 15 |
| expr_31 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x339c9c | 16 |
| expr_33 | ExprNode | (ram, 0xe20bd0, 8) (ram, 0xe20bd0, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x339c9c | 17 |
| expr_35 | ExprNode | (ram, 0xe20bd0, 8) (ram, 0xe20bd0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x339c9c | 18 |
| expr_37 | ExprNode | (ram, 0xe20c40, 1) (ram, 0xe20c40, 1), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x339c9c | 19 |
| expr_39 | ExprNode | (ram, 0xe20c40, 1) (ram, 0xe20c40, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x339c9c | 20 |
| expr_41 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x339c9c | 21 |
| expr_43 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339c9c | 22 |
| expr_45 | ExprNode | (ram, 0xe20fc8, 8) (ram, 0xe20fc8, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x339c9c | 23 |
| expr_47 | ExprNode | (ram, 0xe20fc8, 8) (ram, 0xe20fc8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x339c9c | 24 |
| expr_49 | ExprNode | (ram, 0xe21038, 1) (ram, 0xe21038, 1), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x339c9c | 25 |
| expr_51 | ExprNode | (ram, 0xe21038, 1) (ram, 0xe21038, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x339c9c | 26 |
| expr_53 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x339c9c | 27 |
| expr_55 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x339c9c | 28 |
| expr_57 | ExprNode | (ram, 0xe213c0, 8) (ram, 0xe213c0, 8), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x339c9c | 29 |
| expr_59 | ExprNode | (ram, 0xe213c0, 8) (ram, 0xe213c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x339c9c | 30 |
| expr_61 | ExprNode | (ram, 0xe21430, 1) (ram, 0xe21430, 1), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x339c9c | 31 |
| expr_63 | ExprNode | (ram, 0xe21430, 1) (ram, 0xe21430, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x339c9c | 32 |
| expr_65 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x339bcc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x339c9c | 33 |
| expr_67 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339c78 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 1 | 0x339c78 | (ram, 0xe20bb0, 8) = cast((unique, 0x10000019, 8)) | (ram, 0xe20bb0, 8) | (unique, 0x10000019, 8) | inferred |
| 2 | 0x339c7c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 3 | 0x339c7c | (ram, 0xe20fa8, 8) = cast((unique, 0x10000021, 8)) | (ram, 0xe20fa8, 8) | (unique, 0x10000021, 8) | inferred |
| 4 | 0x339c80 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 5 | 0x339c80 | (ram, 0xe213a0, 8) = cast((unique, 0x10000029, 8)) | (ram, 0xe213a0, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x339c84 | (ram, 0xe20bd0, 8) = copy((const, 0x0, 8)) | (ram, 0xe20bd0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x339c88 | (ram, 0xe20c40, 1) = copy((const, 0x0, 1)) | (ram, 0xe20c40, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x339c8c | (ram, 0xe20fc8, 8) = copy((const, 0x0, 8)) | (ram, 0xe20fc8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x339c90 | (ram, 0xe21038, 1) = copy((const, 0x0, 1)) | (ram, 0xe21038, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x339c94 | (ram, 0xe213c0, 8) = copy((const, 0x0, 8)) | (ram, 0xe213c0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x339c98 | (ram, 0xe21430, 1) = copy((const, 0x0, 1)) | (ram, 0xe21430, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x339c9c | (ram, 0x326810, 8)((unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (uniq... | inferred |
| 13 | 0x339c9c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x339c9c | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x39, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x39, 4) | inferred |
| 15 | 0x339c9c | (ram, 0xe20bb0, 8) = copy((ram, 0xe20bb0, 8)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8) | inferred |
| 16 | 0x339c9c | (ram, 0xe20bd0, 8) = indirect((ram, 0xe20bd0, 8), (const, 0x39, 4)) | (ram, 0xe20bd0, 8) | (ram, 0xe20bd0, 8), (const, 0x39, 4) | inferred |
| 17 | 0x339c9c | (ram, 0xe20bd0, 8) = copy((ram, 0xe20bd0, 8)) | (ram, 0xe20bd0, 8) | (ram, 0xe20bd0, 8) | inferred |
| 18 | 0x339c9c | (ram, 0xe20c40, 1) = indirect((ram, 0xe20c40, 1), (const, 0x39, 4)) | (ram, 0xe20c40, 1) | (ram, 0xe20c40, 1), (const, 0x39, 4) | inferred |
| 19 | 0x339c9c | (ram, 0xe20c40, 1) = copy((ram, 0xe20c40, 1)) | (ram, 0xe20c40, 1) | (ram, 0xe20c40, 1) | inferred |
| 20 | 0x339c9c | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x39, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x39, 4) | inferred |
| 21 | 0x339c9c | (ram, 0xe20fa8, 8) = copy((ram, 0xe20fa8, 8)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8) | inferred |
| 22 | 0x339c9c | (ram, 0xe20fc8, 8) = indirect((ram, 0xe20fc8, 8), (const, 0x39, 4)) | (ram, 0xe20fc8, 8) | (ram, 0xe20fc8, 8), (const, 0x39, 4) | inferred |
| 23 | 0x339c9c | (ram, 0xe20fc8, 8) = copy((ram, 0xe20fc8, 8)) | (ram, 0xe20fc8, 8) | (ram, 0xe20fc8, 8) | inferred |
| 24 | 0x339c9c | (ram, 0xe21038, 1) = indirect((ram, 0xe21038, 1), (const, 0x39, 4)) | (ram, 0xe21038, 1) | (ram, 0xe21038, 1), (const, 0x39, 4) | inferred |
| 25 | 0x339c9c | (ram, 0xe21038, 1) = copy((ram, 0xe21038, 1)) | (ram, 0xe21038, 1) | (ram, 0xe21038, 1) | inferred |
| 26 | 0x339c9c | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x39, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x39, 4) | inferred |
| 27 | 0x339c9c | (ram, 0xe213a0, 8) = copy((ram, 0xe213a0, 8)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8) | inferred |
| 28 | 0x339c9c | (ram, 0xe213c0, 8) = indirect((ram, 0xe213c0, 8), (const, 0x39, 4)) | (ram, 0xe213c0, 8) | (ram, 0xe213c0, 8), (const, 0x39, 4) | inferred |
| 29 | 0x339c9c | (ram, 0xe213c0, 8) = copy((ram, 0xe213c0, 8)) | (ram, 0xe213c0, 8) | (ram, 0xe213c0, 8) | inferred |
| 30 | 0x339c9c | (ram, 0xe21430, 1) = indirect((ram, 0xe21430, 1), (const, 0x39, 4)) | (ram, 0xe21430, 1) | (ram, 0xe21430, 1), (const, 0x39, 4) | inferred |
| 31 | 0x339c9c | (ram, 0xe21430, 1) = copy((ram, 0xe21430, 1)) | (ram, 0xe21430, 1) | (ram, 0xe21430, 1) | inferred |
| 32 | 0x339c9c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x339bcc, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x339bcc, 8) | inferred |
| 33 | 0x339c9c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339c50\n0x339c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339c50 | 0x339c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339c50\n0x339c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339c50 | 0x339c9f | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_watercannon_cpp["_GLOBAL__sub_I_watercannon.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_watercannon_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339c9c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921db0` | — | — | DATA | No | Yes |
| `0x866cc8` | — | — | INDIRECTION | No | Yes |
| `0x90d520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _GLOBAL__sub_I_watercannon.cpp | — | DATA | Yes | Yes |
