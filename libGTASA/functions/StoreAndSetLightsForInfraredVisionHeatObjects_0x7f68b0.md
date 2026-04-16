# Function: `StoreAndSetLightsForInfraredVisionHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f68b0` |
| **Signature** | `void StoreAndSetLightsForInfraredVisionHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7f68b0` .. `0x7f6923` |

## Function Metadata

**Comment:**

lights.cpp:613
DWARF DIE: 12d30c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f68b0
 * Signature: void StoreAndSetLightsForInfraredVisionHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lights.cpp:613
   DWARF DIE: 12d30c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void StoreAndSetLightsForInfraredVisionHeatObjects(void)

{
                    /* Begin: inline void SetLightsForInfraredVisionHeatObjects(void) */
  originalAmbientColour._8_8_ = AmbientLightColour._8_8_;
  originalAmbientColour._0_8_ = AmbientLightColour._0_8_;
  originalDirectionalColour._8_8_ = DirectionalLightColour._8_8_;
  originalDirectionalColour._0_8_ = DirectionalLightColour._0_8_;
  RpLightSetColor(pAmbient,&CPostEffects::m_fInfraredVisionHeatObjectCol);
  RpLightSetColor(pDirect,&CPostEffects::m_fInfraredVisionHeatObjectCol);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f68ec` | **COPY** | `(ram, 0xe28350, 8)` | `(ram, 0xe28330, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f68ec` | **COPY** | `(ram, 0xe28348, 8)` | `(ram, 0xe28328, 8)` | Direct copy/assignment of a value |
| 2 | `0x7f68f0` | **COPY** | `(ram, 0xe28360, 8)` | `(ram, 0xe28340, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f68f0` | **COPY** | `(ram, 0xe28358, 8)` | `(ram, 0xe28338, 8)` | Direct copy/assignment of a value |
| 4 | `0x7f6904` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000032, 8)` | Direct function call |
| 5 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28330, 8)` | `(ram, 0xe28330, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28340, 8)` | `(ram, 0xe28340, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28348, 8)` | `(ram, 0xe28348, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28350, 8)` | `(ram, 0xe28350, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28358, 8)` | `(ram, 0xe28358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f6904` | **INDIRECT** | `(ram, 0xe28360, 8)` | `(ram, 0xe28360, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f6904` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f6904` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f6904` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x98eba4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f6920` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 17 | `0x7f6920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f6920` | **COPY** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28330, 8)` | `(ram, 0xe28330, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f6920` | **COPY** | `(ram, 0xe28330, 8)` | `(ram, 0xe28330, 8)` | Direct copy/assignment of a value |
| 22 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f6920` | **COPY** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28340, 8)` | `(ram, 0xe28340, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f6920` | **COPY** | `(ram, 0xe28340, 8)` | `(ram, 0xe28340, 8)` | Direct copy/assignment of a value |
| 26 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28348, 8)` | `(ram, 0xe28348, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f6920` | **COPY** | `(ram, 0xe28348, 8)` | `(ram, 0xe28348, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28350, 8)` | `(ram, 0xe28350, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f6920` | **COPY** | `(ram, 0xe28350, 8)` | `(ram, 0xe28350, 8)` | Direct copy/assignment of a value |
| 30 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28358, 8)` | `(ram, 0xe28358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f6920` | **COPY** | `(ram, 0xe28358, 8)` | `(ram, 0xe28358, 8)` | Direct copy/assignment of a value |
| 32 | `0x7f6920` | **INDIRECT** | `(ram, 0xe28360, 8)` | `(ram, 0xe28360, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f6920` | **COPY** | `(ram, 0xe28360, 8)` | `(ram, 0xe28360, 8)` | Direct copy/assignment of a value |
| 34 | `0x7f6920` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f6920` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 36 | `0x7f6920` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f6920` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 38 | `0x7f6920` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x98eba4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f68b0 | — |
| stmt_0 | StmtNode | assignment | 0x7f68ec | 0 |
| expr_1 | ExprNode | (ram, 0xe28350, 8) (ram, 0xe28330, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f68ec | 1 |
| expr_3 | ExprNode | (ram, 0xe28348, 8) (ram, 0xe28328, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f68f0 | 2 |
| expr_5 | ExprNode | (ram, 0xe28360, 8) (ram, 0xe28340, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f68f0 | 3 |
| expr_7 | ExprNode | (ram, 0xe28358, 8) (ram, 0xe28338, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f6904 | 4 |
| expr_9 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6904 | 5 |
| expr_11 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6904 | 6 |
| expr_13 | ExprNode | (ram, 0xe28330, 8) (ram, 0xe28330, 8), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6904 | 7 |
| expr_15 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6904 | 8 |
| expr_17 | ExprNode | (ram, 0xe28340, 8) (ram, 0xe28340, 8), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6904 | 9 |
| expr_19 | ExprNode | (ram, 0xe28348, 8) (ram, 0xe28348, 8), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6904 | 10 |
| expr_21 | ExprNode | (ram, 0xe28350, 8) (ram, 0xe28350, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6904 | 11 |
| expr_23 | ExprNode | (ram, 0xe28358, 8) (ram, 0xe28358, 8), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6904 | 12 |
| expr_25 | ExprNode | (ram, 0xe28360, 8) (ram, 0xe28360, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6904 | 13 |
| expr_27 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6904 | 14 |
| expr_29 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6904 | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x98eba4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7f6920 | 16 |
| expr_33 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7f6920 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6920 | 18 |
| expr_37 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6920 | 19 |
| expr_39 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6920 | 20 |
| expr_41 | ExprNode | (ram, 0xe28330, 8) (ram, 0xe28330, 8), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6920 | 21 |
| expr_43 | ExprNode | (ram, 0xe28330, 8) (ram, 0xe28330, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6920 | 22 |
| expr_45 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6920 | 23 |
| expr_47 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6920 | 24 |
| expr_49 | ExprNode | (ram, 0xe28340, 8) (ram, 0xe28340, 8), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6920 | 25 |
| expr_51 | ExprNode | (ram, 0xe28340, 8) (ram, 0xe28340, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6920 | 26 |
| expr_53 | ExprNode | (ram, 0xe28348, 8) (ram, 0xe28348, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6920 | 27 |
| expr_55 | ExprNode | (ram, 0xe28348, 8) (ram, 0xe28348, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6920 | 28 |
| expr_57 | ExprNode | (ram, 0xe28350, 8) (ram, 0xe28350, 8), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6920 | 29 |
| expr_59 | ExprNode | (ram, 0xe28350, 8) (ram, 0xe28350, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6920 | 30 |
| expr_61 | ExprNode | (ram, 0xe28358, 8) (ram, 0xe28358, 8), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6920 | 31 |
| expr_63 | ExprNode | (ram, 0xe28358, 8) (ram, 0xe28358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f6920 | 32 |
| expr_65 | ExprNode | (ram, 0xe28360, 8) (ram, 0xe28360, 8), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6920 | 33 |
| expr_67 | ExprNode | (ram, 0xe28360, 8) (ram, 0xe28360, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6920 | 34 |
| expr_69 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6920 | 35 |
| expr_71 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6920 | 36 |
| expr_73 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f6920 | 37 |
| expr_75 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f6920 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x98eba4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f68ec | (ram, 0xe28350, 8) = copy((ram, 0xe28330, 8)) | (ram, 0xe28350, 8) | (ram, 0xe28330, 8) | inferred |
| 1 | 0x7f68ec | (ram, 0xe28348, 8) = copy((ram, 0xe28328, 8)) | (ram, 0xe28348, 8) | (ram, 0xe28328, 8) | inferred |
| 2 | 0x7f68f0 | (ram, 0xe28360, 8) = copy((ram, 0xe28340, 8)) | (ram, 0xe28360, 8) | (ram, 0xe28340, 8) | inferred |
| 3 | 0x7f68f0 | (ram, 0xe28358, 8) = copy((ram, 0xe28338, 8)) | (ram, 0xe28358, 8) | (ram, 0xe28338, 8) | inferred |
| 4 | 0x7f6904 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000032, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000032, 8) | inferred |
| 5 | 0x7f6904 | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0x46, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0x46, 4) | inferred |
| 6 | 0x7f6904 | (ram, 0xe28330, 8) = indirect((ram, 0xe28330, 8), (const, 0x46, 4)) | (ram, 0xe28330, 8) | (ram, 0xe28330, 8), (const, 0x46, 4) | inferred |
| 7 | 0x7f6904 | (ram, 0xe28338, 8) = indirect((ram, 0xe28338, 8), (const, 0x46, 4)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8), (const, 0x46, 4) | inferred |
| 8 | 0x7f6904 | (ram, 0xe28340, 8) = indirect((ram, 0xe28340, 8), (const, 0x46, 4)) | (ram, 0xe28340, 8) | (ram, 0xe28340, 8), (const, 0x46, 4) | inferred |
| 9 | 0x7f6904 | (ram, 0xe28348, 8) = indirect((ram, 0xe28348, 8), (const, 0x46, 4)) | (ram, 0xe28348, 8) | (ram, 0xe28348, 8), (const, 0x46, 4) | inferred |
| 10 | 0x7f6904 | (ram, 0xe28350, 8) = indirect((ram, 0xe28350, 8), (const, 0x46, 4)) | (ram, 0xe28350, 8) | (ram, 0xe28350, 8), (const, 0x46, 4) | inferred |
| 11 | 0x7f6904 | (ram, 0xe28358, 8) = indirect((ram, 0xe28358, 8), (const, 0x46, 4)) | (ram, 0xe28358, 8) | (ram, 0xe28358, 8), (const, 0x46, 4) | inferred |
| 12 | 0x7f6904 | (ram, 0xe28360, 8) = indirect((ram, 0xe28360, 8), (const, 0x46, 4)) | (ram, 0xe28360, 8) | (ram, 0xe28360, 8), (const, 0x46, 4) | inferred |
| 13 | 0x7f6904 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x46, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x46, 4) | inferred |
| 14 | 0x7f6904 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x46, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x46, 4) | inferred |
| 15 | 0x7f6904 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x98eba4, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x98eba4, 8) | inferred |
| 16 | 0x7f6920 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000003a, 8) | inferred |
| 17 | 0x7f6920 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7f6920 | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0x56, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0x56, 4) | inferred |
| 19 | 0x7f6920 | (ram, 0xe28328, 8) = copy((ram, 0xe28328, 8)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8) | inferred |
| 20 | 0x7f6920 | (ram, 0xe28330, 8) = indirect((ram, 0xe28330, 8), (const, 0x56, 4)) | (ram, 0xe28330, 8) | (ram, 0xe28330, 8), (const, 0x56, 4) | inferred |
| 21 | 0x7f6920 | (ram, 0xe28330, 8) = copy((ram, 0xe28330, 8)) | (ram, 0xe28330, 8) | (ram, 0xe28330, 8) | inferred |
| 22 | 0x7f6920 | (ram, 0xe28338, 8) = indirect((ram, 0xe28338, 8), (const, 0x56, 4)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8), (const, 0x56, 4) | inferred |
| 23 | 0x7f6920 | (ram, 0xe28338, 8) = copy((ram, 0xe28338, 8)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8) | inferred |
| 24 | 0x7f6920 | (ram, 0xe28340, 8) = indirect((ram, 0xe28340, 8), (const, 0x56, 4)) | (ram, 0xe28340, 8) | (ram, 0xe28340, 8), (const, 0x56, 4) | inferred |
| 25 | 0x7f6920 | (ram, 0xe28340, 8) = copy((ram, 0xe28340, 8)) | (ram, 0xe28340, 8) | (ram, 0xe28340, 8) | inferred |
| 26 | 0x7f6920 | (ram, 0xe28348, 8) = indirect((ram, 0xe28348, 8), (const, 0x56, 4)) | (ram, 0xe28348, 8) | (ram, 0xe28348, 8), (const, 0x56, 4) | inferred |
| 27 | 0x7f6920 | (ram, 0xe28348, 8) = copy((ram, 0xe28348, 8)) | (ram, 0xe28348, 8) | (ram, 0xe28348, 8) | inferred |
| 28 | 0x7f6920 | (ram, 0xe28350, 8) = indirect((ram, 0xe28350, 8), (const, 0x56, 4)) | (ram, 0xe28350, 8) | (ram, 0xe28350, 8), (const, 0x56, 4) | inferred |
| 29 | 0x7f6920 | (ram, 0xe28350, 8) = copy((ram, 0xe28350, 8)) | (ram, 0xe28350, 8) | (ram, 0xe28350, 8) | inferred |
| 30 | 0x7f6920 | (ram, 0xe28358, 8) = indirect((ram, 0xe28358, 8), (const, 0x56, 4)) | (ram, 0xe28358, 8) | (ram, 0xe28358, 8), (const, 0x56, 4) | inferred |
| 31 | 0x7f6920 | (ram, 0xe28358, 8) = copy((ram, 0xe28358, 8)) | (ram, 0xe28358, 8) | (ram, 0xe28358, 8) | inferred |
| 32 | 0x7f6920 | (ram, 0xe28360, 8) = indirect((ram, 0xe28360, 8), (const, 0x56, 4)) | (ram, 0xe28360, 8) | (ram, 0xe28360, 8), (const, 0x56, 4) | inferred |
| 33 | 0x7f6920 | (ram, 0xe28360, 8) = copy((ram, 0xe28360, 8)) | (ram, 0xe28360, 8) | (ram, 0xe28360, 8) | inferred |
| 34 | 0x7f6920 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x56, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x56, 4) | inferred |
| 35 | 0x7f6920 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 36 | 0x7f6920 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x56, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x56, 4) | inferred |
| 37 | 0x7f6920 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 38 | 0x7f6920 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x98eba4, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x98eba4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f68b0\n0x7f6920"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f68b0 | 0x7f6920 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f68b0\n0x7f6923"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f68b0 | 0x7f6923 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreAndSetLightsForInfraredVisionHeatObjects["StoreAndSetLightsForInfraredVisionHeatObjects"]
    StoreAndSetLightsForInfraredVisionHeatObjects_caller["StoreAndSetLightsForInfraredVisionHeatObjects"]
    StoreAndSetLightsForInfraredVisionHeatObjects_caller --> StoreAndSetLightsForInfraredVisionHeatObjects
    RpLightSetColor_callee["RpLightSetColor"]
    StoreAndSetLightsForInfraredVisionHeatObjects -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    StoreAndSetLightsForInfraredVisionHeatObjects -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreAndSetLightsForInfraredVisionHeatObjects` | `—` | `0x32ad20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6904` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6920` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946740` | — | — | DATA | No | Yes |
| `0x32ad2c` | StoreAndSetLightsForInfraredVisionHeatObjects | — | COMPUTED_CALL | Yes | Yes |
| `0x887368` | — | — | INDIRECTION | No | Yes |
| `0x90e378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StoreAndSetLightsForInfraredVisionHeatObjects | — | WRITE | Yes | Yes |
