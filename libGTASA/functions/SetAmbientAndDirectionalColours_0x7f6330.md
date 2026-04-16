# Function: `SetAmbientAndDirectionalColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6330` |
| **Signature** | `void SetAmbientAndDirectionalColours(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7f6330` .. `0x7f63bf` |

## Function Metadata

**Comment:**

lights.cpp:394
DWARF DIE: 12d2837
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6330
 * Signature: void SetAmbientAndDirectionalColours(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: float | float
 */

/* lights.cpp:394
   DWARF DIE: 12d2837
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetAmbientAndDirectionalColours(float Mult)

{
  AmbientLightColour.red = AmbientLightColourForFrame.red * Mult;
  AmbientLightColour.green = AmbientLightColourForFrame.green * Mult;
  AmbientLightColour.blue = AmbientLightColourForFrame.blue * Mult;
  DirectionalLightColour.red = DirectionalLightColourForFrame.red * Mult;
  DirectionalLightColour.green = DirectionalLightColourForFrame.green * Mult;
  DirectionalLightColour.blue = DirectionalLightColourForFrame.blue * Mult;
  RpLightSetColor(pAmbient,&AmbientLightColour);
  RpLightSetColor(pDirect,&DirectionalLightColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6360` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe282dc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1 | `0x7f6364` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe282e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2 | `0x7f6368` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe282e4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3 | `0x7f6384` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xe282fc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4 | `0x7f6388` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xe28300, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x7f6390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe28304, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6 | `0x7f63a0` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 7 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28328, 4)` | `(register, 0x5020, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe2832c, 4)` | `(register, 0x5040, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(register, 0x5060, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(register, 0x5080, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(register, 0x50a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(register, 0x5000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f63a0` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f63a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xe28328, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f63bc` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 23 | `0x7f63bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f63bc` | **COPY** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f63bc` | **COPY** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f63bc` | **COPY** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f63bc` | **COPY** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f63bc` | **COPY** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f63bc` | **COPY** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f63bc` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f63bc` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 40 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f63bc` | **COPY** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4)` | Direct copy/assignment of a value |
| 42 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f63bc` | **COPY** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f63bc` | **COPY** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4)` | Direct copy/assignment of a value |
| 46 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f63bc` | **COPY** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f63bc` | **COPY** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f63bc` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f63bc` | **COPY** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4)` | Direct copy/assignment of a value |
| 52 | `0x7f63bc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe28338, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mult | (register, 0x5000, 4) | ? | — | 49 | 103 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6330 | — |
| stmt_0 | StmtNode | assignment | 0x7f6360 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (ram, 0xe282dc, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6364 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (ram, 0xe282e0, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6368 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (ram, 0xe282e4, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6384 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (ram, 0xe282fc, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6388 | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (ram, 0xe28300, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6390 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xe28304, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7f63a0 | 6 |
| expr_13 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f63a0 | 7 |
| expr_15 | ExprNode | (ram, 0xe28328, 4) (register, 0x5020, 4), (const, 0x7a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f63a0 | 8 |
| expr_17 | ExprNode | (ram, 0xe2832c, 4) (register, 0x5040, 4), (const, 0x7a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f63a0 | 9 |
| expr_19 | ExprNode | (ram, 0xe28330, 4) (register, 0x5060, 4), (const, 0x7a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f63a0 | 10 |
| expr_21 | ExprNode | (ram, 0xe28338, 4) (register, 0x5080, 4), (const, 0x7a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f63a0 | 11 |
| expr_23 | ExprNode | (ram, 0xe2833c, 4) (register, 0x50a0, 4), (const, 0x7a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f63a0 | 12 |
| expr_25 | ExprNode | (ram, 0xe28340, 4) (register, 0x5000, 4), (const, 0x7a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f63a0 | 13 |
| expr_27 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x7a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f63a0 | 14 |
| expr_29 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x7a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f63a0 | 15 |
| expr_31 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x7a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f63a0 | 16 |
| expr_33 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x7a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f63a0 | 17 |
| expr_35 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x7a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f63a0 | 18 |
| expr_37 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x7a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f63a0 | 19 |
| expr_39 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x7a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f63a0 | 20 |
| expr_41 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x7a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f63a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xe28328, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7f63bc | 22 |
| expr_45 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_46 | StmtNode | return | 0x7f63bc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f63bc | 24 |
| expr_49 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4), (const, 0x8a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f63bc | 25 |
| expr_51 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f63bc | 26 |
| expr_53 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4), (const, 0x8a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f63bc | 27 |
| expr_55 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f63bc | 28 |
| expr_57 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0x8a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f63bc | 29 |
| expr_59 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f63bc | 30 |
| expr_61 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4), (const, 0x8a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f63bc | 31 |
| expr_63 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f63bc | 32 |
| expr_65 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4), (const, 0x8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f63bc | 33 |
| expr_67 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f63bc | 34 |
| expr_69 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0x8a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f63bc | 35 |
| expr_71 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f63bc | 36 |
| expr_73 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x8a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f63bc | 37 |
| expr_75 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f63bc | 38 |
| expr_77 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f63bc | 39 |
| expr_79 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f63bc | 40 |
| expr_81 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f63bc | 41 |
| expr_83 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f63bc | 42 |
| expr_85 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f63bc | 43 |
| expr_87 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f63bc | 44 |
| expr_89 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f63bc | 45 |
| expr_91 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f63bc | 46 |
| expr_93 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x8a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f63bc | 47 |
| expr_95 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f63bc | 48 |
| expr_97 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x8a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f63bc | 49 |
| expr_99 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f63bc | 50 |
| expr_101 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f63bc | 51 |
| expr_103 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f63bc | 52 |
| expr_105 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe28338, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6360 | (register, 0x5020, 4) = float_mult((ram, 0xe282dc, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xe282dc, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7f6364 | (register, 0x5040, 4) = float_mult((ram, 0xe282e0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (ram, 0xe282e0, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x7f6368 | (register, 0x5060, 4) = float_mult((ram, 0xe282e4, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (ram, 0xe282e4, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x7f6384 | (register, 0x5080, 4) = float_mult((ram, 0xe282fc, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xe282fc, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x7f6388 | (register, 0x50a0, 4) = float_mult((ram, 0xe28300, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (ram, 0xe28300, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7f6390 | (register, 0x5000, 4) = float_mult((ram, 0xe28304, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe28304, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7f63a0 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000012, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | inferred |
| 7 | 0x7f63a0 | (ram, 0xe28328, 4) = indirect((register, 0x5020, 4), (const, 0x7a, 4)) | (ram, 0xe28328, 4) | (register, 0x5020, 4), (const, 0x7a, 4) | inferred |
| 8 | 0x7f63a0 | (ram, 0xe2832c, 4) = indirect((register, 0x5040, 4), (const, 0x7a, 4)) | (ram, 0xe2832c, 4) | (register, 0x5040, 4), (const, 0x7a, 4) | inferred |
| 9 | 0x7f63a0 | (ram, 0xe28330, 4) = indirect((register, 0x5060, 4), (const, 0x7a, 4)) | (ram, 0xe28330, 4) | (register, 0x5060, 4), (const, 0x7a, 4) | inferred |
| 10 | 0x7f63a0 | (ram, 0xe28338, 4) = indirect((register, 0x5080, 4), (const, 0x7a, 4)) | (ram, 0xe28338, 4) | (register, 0x5080, 4), (const, 0x7a, 4) | inferred |
| 11 | 0x7f63a0 | (ram, 0xe2833c, 4) = indirect((register, 0x50a0, 4), (const, 0x7a, 4)) | (ram, 0xe2833c, 4) | (register, 0x50a0, 4), (const, 0x7a, 4) | inferred |
| 12 | 0x7f63a0 | (ram, 0xe28340, 4) = indirect((register, 0x5000, 4), (const, 0x7a, 4)) | (ram, 0xe28340, 4) | (register, 0x5000, 4), (const, 0x7a, 4) | inferred |
| 13 | 0x7f63a0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x7a, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x7a, 4) | inferred |
| 14 | 0x7f63a0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x7a, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x7a, 4) | inferred |
| 15 | 0x7f63a0 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x7a, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x7a, 4) | inferred |
| 16 | 0x7f63a0 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x7a, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x7a, 4) | inferred |
| 17 | 0x7f63a0 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x7a, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x7a, 4) | inferred |
| 18 | 0x7f63a0 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x7a, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x7a, 4) | inferred |
| 19 | 0x7f63a0 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x7a, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x7a, 4) | inferred |
| 20 | 0x7f63a0 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x7a, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x7a, 4) | inferred |
| 21 | 0x7f63a0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xe28328, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xe28328, 8) | inferred |
| 22 | 0x7f63bc | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | inferred |
| 23 | 0x7f63bc | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x7f63bc | (ram, 0xe28328, 4) = indirect((ram, 0xe28328, 4), (const, 0x8a, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4), (const, 0x8a, 4) | inferred |
| 25 | 0x7f63bc | (ram, 0xe28328, 4) = copy((ram, 0xe28328, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4) | inferred |
| 26 | 0x7f63bc | (ram, 0xe2832c, 4) = indirect((ram, 0xe2832c, 4), (const, 0x8a, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4), (const, 0x8a, 4) | inferred |
| 27 | 0x7f63bc | (ram, 0xe2832c, 4) = copy((ram, 0xe2832c, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4) | inferred |
| 28 | 0x7f63bc | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0x8a, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0x8a, 4) | inferred |
| 29 | 0x7f63bc | (ram, 0xe28330, 4) = copy((ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4) | inferred |
| 30 | 0x7f63bc | (ram, 0xe28338, 4) = indirect((ram, 0xe28338, 4), (const, 0x8a, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4), (const, 0x8a, 4) | inferred |
| 31 | 0x7f63bc | (ram, 0xe28338, 4) = copy((ram, 0xe28338, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4) | inferred |
| 32 | 0x7f63bc | (ram, 0xe2833c, 4) = indirect((ram, 0xe2833c, 4), (const, 0x8a, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4), (const, 0x8a, 4) | inferred |
| 33 | 0x7f63bc | (ram, 0xe2833c, 4) = copy((ram, 0xe2833c, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4) | inferred |
| 34 | 0x7f63bc | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0x8a, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0x8a, 4) | inferred |
| 35 | 0x7f63bc | (ram, 0xe28340, 4) = copy((ram, 0xe28340, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4) | inferred |
| 36 | 0x7f63bc | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x8a, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x8a, 4) | inferred |
| 37 | 0x7f63bc | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 38 | 0x7f63bc | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x8a, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x8a, 4) | inferred |
| 39 | 0x7f63bc | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 40 | 0x7f63bc | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x8a, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x8a, 4) | inferred |
| 41 | 0x7f63bc | (ram, 0xe282dc, 4) = copy((ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4) | inferred |
| 42 | 0x7f63bc | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x8a, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x8a, 4) | inferred |
| 43 | 0x7f63bc | (ram, 0xe282e0, 4) = copy((ram, 0xe282e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4) | inferred |
| 44 | 0x7f63bc | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x8a, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x8a, 4) | inferred |
| 45 | 0x7f63bc | (ram, 0xe282e4, 4) = copy((ram, 0xe282e4, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4) | inferred |
| 46 | 0x7f63bc | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x8a, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x8a, 4) | inferred |
| 47 | 0x7f63bc | (ram, 0xe282fc, 4) = copy((ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4) | inferred |
| 48 | 0x7f63bc | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x8a, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x8a, 4) | inferred |
| 49 | 0x7f63bc | (ram, 0xe28300, 4) = copy((ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4) | inferred |
| 50 | 0x7f63bc | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x8a, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x8a, 4) | inferred |
| 51 | 0x7f63bc | (ram, 0xe28304, 4) = copy((ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4) | inferred |
| 52 | 0x7f63bc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28338, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe28338, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6330\n0x7f63bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6330 | 0x7f63bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6330\n0x7f63bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6330 | 0x7f63bf | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAmbientAndDirectionalColours["SetAmbientAndDirectionalColours"]
    RpLightSetColor_callee["RpLightSetColor"]
    SetAmbientAndDirectionalColours -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetAmbientAndDirectionalColours -->|"call"| RpLightSetColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f63a0` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f63bc` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8872f8` | — | — | INDIRECTION | No | Yes |
| `0x90e1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetAmbientAndDirectionalColours | — | WRITE | Yes | Yes |
