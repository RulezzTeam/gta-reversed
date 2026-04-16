# Function: `PrepareToRender`

> **Qualified Name:** `MobileMenu::PrepareToRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456818` |
| **Signature** | `void PrepareToRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x456818` .. `0x4568df` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5986
DWARF DIE: 2ce84f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x456818
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void PrepareToRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAlphaFade @ 0x32b930 | CFont
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* MobileMenu.cpp:5986
   DWARF DIE: 2ce84f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::PrepareToRender(void)

{
  CFont::SetAlphaFade((float)(float16)ZEXT416(0x437f0000));
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
  CFont::SetBackground('\0','\0');
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  CFont::SetOrientation('\x01');
  CFont::SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  CFont::SetProportional('\x01');
  DefinedState2d();
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456828` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x437f0000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x45682c` | **CALL** | `` | `(ram, 0x32b930, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2 | `0x45682c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000b1, 16)` | P-code operation |
| 3 | `0x45682c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45682c` | **CAST** | `(unique, 0x100000b1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 5 | `0x456830` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 6 | `0x456830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x456834` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 8 | `0x456834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x456840` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 10 | `0x456840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x456850` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 12 | `0x456850` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000c1, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x456850` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 14 | `0x456854` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 15 | `0x456854` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000c5, 16)` | P-code operation |
| 16 | `0x456854` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x456854` | **CAST** | `(unique, 0x100000c5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 18 | `0x45685c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 19 | `0x45685c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x456864` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 21 | `0x456864` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000d5, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x456864` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 23 | `0x456868` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 24 | `0x456868` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000d9, 16)` | P-code operation |
| 25 | `0x456868` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x456868` | **CAST** | `(unique, 0x100000d9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 27 | `0x456870` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 28 | `0x456870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x456874` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 30 | `0x456874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x456880` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 32 | `0x456880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45688c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 34 | `0x45688c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x456898` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 36 | `0x456898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4568a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 38 | `0x4568a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4568b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 40 | `0x4568b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4568bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 42 | `0x4568bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4568c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 44 | `0x4568c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4568dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 46 | `0x4568dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x4568dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4568dc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x456818 | — |
| stmt_0 | StmtNode | assignment | 0x456828 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0x437f0000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x45682c | 1 |
| expr_3 | ExprNode | None (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45682c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000b1, 16) | — | — |
| stmt_6 | StmtNode | assignment | 0x45682c | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45682c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b1, 16) (register, 0x5000, 16) | — | — |
| stmt_10 | StmtNode | call | 0x456830 | 5 |
| expr_11 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x456830 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | call | 0x456834 | 7 |
| expr_15 | ExprNode | None (ram, 0x329900, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x456834 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | call | 0x456840 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x456840 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x456850 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x456850 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 16) (unique, 0x100000c1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x456850 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x456854 | 14 |
| expr_29 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x456854 | 15 |
| expr_31 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000c5, 16) | — | — |
| stmt_32 | StmtNode | assignment | 0x456854 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x456854 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 16) (register, 0x5000, 16) | — | — |
| stmt_36 | StmtNode | call | 0x45685c | 18 |
| expr_37 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x45685c | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x456864 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x456864 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 16) (unique, 0x100000d5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x456864 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x456868 | 23 |
| expr_47 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x456868 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000d9, 16) | — | — |
| stmt_50 | StmtNode | assignment | 0x456868 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x456868 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d9, 16) (register, 0x5000, 16) | — | — |
| stmt_54 | StmtNode | call | 0x456870 | 27 |
| expr_55 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x456870 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | call | 0x456874 | 29 |
| expr_59 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x456874 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | call | 0x456880 | 31 |
| expr_63 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x456880 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | call | 0x45688c | 33 |
| expr_67 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45688c | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | call | 0x456898 | 35 |
| expr_71 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x456898 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4568a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4568a4 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4568b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4568b0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4568bc | 41 |
| expr_83 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4568bc | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4568c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4568c8 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4568dc | 45 |
| expr_91 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | return | 0x4568dc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4568dc | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x79, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4568dc | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x456828 | (register, 0x5000, 16) = int_zext((const, 0x437f0000, 4)) | (register, 0x5000, 16) | (const, 0x437f0000, 4) | inferred |
| 1 | 0x45682c | (ram, 0x32b930, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | inferred |
| 2 | 0x45682c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000b1, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000b1, 16) | inferred |
| 3 | 0x45682c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18, 4) | inferred |
| 4 | 0x45682c | (unique, 0x100000b1, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000b1, 16) | (register, 0x5000, 16) | inferred |
| 5 | 0x456830 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 6 | 0x456830 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x456834 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 8 | 0x456834 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x456840 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 10 | 0x456840 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22, 4) | inferred |
| 11 | 0x456850 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 12 | 0x456850 | (register, 0x5000, 16) = int_zext((unique, 0x100000c1, 4)) | (register, 0x5000, 16) | (unique, 0x100000c1, 4) | inferred |
| 13 | 0x456850 | (unique, 0x100000c1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000c1, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x456854 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 15 | 0x456854 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000c5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000c5, 16) | inferred |
| 16 | 0x456854 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 17 | 0x456854 | (unique, 0x100000c5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000c5, 16) | (register, 0x5000, 16) | inferred |
| 18 | 0x45685c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 19 | 0x45685c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35, 4) | inferred |
| 20 | 0x456864 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 21 | 0x456864 | (register, 0x5000, 16) = int_zext((unique, 0x100000d5, 4)) | (register, 0x5000, 16) | (unique, 0x100000d5, 4) | inferred |
| 22 | 0x456864 | (unique, 0x100000d5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000d5, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x456868 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 24 | 0x456868 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000d9, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000d9, 16) | inferred |
| 25 | 0x456868 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x42, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x42, 4) | inferred |
| 26 | 0x456868 | (unique, 0x100000d9, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000d9, 16) | (register, 0x5000, 16) | inferred |
| 27 | 0x456870 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 28 | 0x456870 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 29 | 0x456874 | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 30 | 0x456874 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47, 4) | inferred |
| 31 | 0x456880 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 32 | 0x456880 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x45688c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 34 | 0x45688c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 35 | 0x456898 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 36 | 0x456898 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x57, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x57, 4) | inferred |
| 37 | 0x4568a4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 38 | 0x4568a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5b, 4) | inferred |
| 39 | 0x4568b0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 40 | 0x4568b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 41 | 0x4568bc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 42 | 0x4568bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x67, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x67, 4) | inferred |
| 43 | 0x4568c8 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 44 | 0x4568c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x4568dc | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 46 | 0x4568dc | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x4568dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x79, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x79, 4) | inferred |
| 48 | 0x4568dc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x456818\n0x4568dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456818 | 0x4568dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x456818\n0x4568df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x456818 | 0x4568df | 50 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b930, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrepareToRender["PrepareToRender"]
    Render_caller["Render"]
    Render_caller --> PrepareToRender
    SetAlphaFade_callee["SetAlphaFade"]
    PrepareToRender -->|"call"| SetAlphaFade_callee
    InitPerFrame_callee["InitPerFrame"]
    PrepareToRender -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    PrepareToRender -->|"call"| InitPerFrame_callee
    SetBackground_callee["SetBackground"]
    PrepareToRender -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    PrepareToRender -->|"call"| SetWrapx_callee
    SetOrientation_callee["SetOrientation"]
    PrepareToRender -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    PrepareToRender -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    PrepareToRender -->|"call"| SetProportional_callee
    DefinedState2d_callee["DefinedState2d"]
    PrepareToRender -->|"call"| DefinedState2d_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    PrepareToRender -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAlphaFade` | `CFont` | `0x32b930` | `0x45682c` | No | Yes | SetAlphaFade |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x456830` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x456834` | No | Yes | InitPerFrame |
| `SetBackground` | `CFont` | `0x31f520` | `0x456840` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x456854` | No | Yes | SetWrapx |
| `SetOrientation` | `CFont` | `0x32f160` | `0x45685c` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x456868` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x456870` | No | Yes | SetProportional |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x456874` | No | Yes | DefinedState2d |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x456880` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x45688c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x456898` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4568a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4568b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4568bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4568c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4568dc` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8e8` | — | — | INDIRECTION | No | Yes |
| `0x8a7718` | — | — | DATA | No | Yes |
| `0x455f4c` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456258` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::PrepareToRender | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

