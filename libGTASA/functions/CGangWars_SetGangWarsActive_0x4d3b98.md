# Function: `SetGangWarsActive`

> **Qualified Name:** `CGangWars::SetGangWarsActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3b98` |
| **Signature** | `void SetGangWarsActive(bool bActive)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4d3b98` .. `0x4d3c37` |

## Function Metadata

**Comment:**

gangwars.cpp:1337
DWARF DIE: 574653
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3b98
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void SetGangWarsActive(bool bActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: EndGangWar @ 0x4d1dbc | CGangWars
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* gangwars.cpp:1337
   DWARF DIE: 574653
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::SetGangWarsActive(bool bActive)

{
  int iVar1;
  
  if (bActive != bGangWarsActive) {
    CTheZones::FillZonesWithGangColours((bool)(~bActive & 1));
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar1 = rand();
    TimeTillNextAttack = (float)(uint)(int)(((float)iVar1 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
    if (!bActive) {
      EndGangWar(false);
    }
  }
  bGangWarsActive = bActive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (ram, 0xa82508, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4d3bc0` | **CBRANCH** | `` | `(ram, 0x4d3c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4d3bc4` | **INT_NEGATE** | `(unique, 0x10000027, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 3 | `0x4d3bc8` | **INT_AND** | `(register, 0x4000, 1)` | `(unique, 0x10000027, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x4d3bcc` | **CALL** | `` | `(ram, 0x329bf0, 8), (unique, 0x1000002d, 1)` | Direct function call |
| 5 | `0x4d3bcc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d3bcc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d3bcc` | **CAST** | `(unique, 0x1000002d, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 8 | `0x4d3bd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x4d3bd0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d3bd0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d3bf4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 12 | `0x4d3bf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 13 | `0x4d3bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 14 | `0x4d3bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 15 | `0x4d3c00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 16 | `0x4d3c04` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x4d3c08` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000002e, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4d3c08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 19 | `0x4d3c08` | **CAST** | `(unique, 0x1000002e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 20 | `0x4d3c18` | **CBRANCH** | `` | `(ram, 0x4d3c24, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d3c18` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x4d3c20` | **CALL** | `` | `(ram, 0x4d1dbc, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x4d3c20` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d3c20` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(register, 0x5000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d3c24` | **COPY** | `(ram, 0xa82508, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x4d3c24` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (register, 0x5000, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4d3c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4d3c34` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 29 | `0x4d3c34` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bActive | (register, 0x4000, 1) | ? | — | 35 | 364 | 329 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 77 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bActive | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3b98 | — |
| block_1 | BlockNode | B1 | 0x4d3bc4 | — |
| block_2 | BlockNode | B2 | 0x4d3c1c | — |
| block_3 | BlockNode | B3 | 0x4d3c24 | — |
| stmt_0 | StmtNode | assignment | 0x4d3bbc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (ram, 0xa82508, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4d3bc0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4d3c24, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3bc4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3bc8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x10000027, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4d3bcc | 4 |
| expr_9 | ExprNode | None (ram, 0x329bf0, 8), (unique, 0x1000002d, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3bcc | 5 |
| expr_11 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3bcc | 6 |
| expr_13 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3bcc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4d3bd0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3bd0 | 9 |
| expr_19 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3bd0 | 10 |
| expr_21 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3bf4 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3bf8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x30000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3bfc | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3bfc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3c00 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4983d600, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3c04 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3c08 | 17 |
| expr_35 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x1000002e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3c08 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3c08 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4d3c18 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d3c24, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3c18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4d3c20 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d1dbc, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3c20 | 23 |
| expr_47 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3c20 | 24 |
| expr_49 | ExprNode | (ram, 0xa82570, 4) (register, 0x5000, 4), (const, 0x73, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3c24 | 25 |
| expr_51 | ExprNode | (ram, 0xa82508, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3c24 | 26 |
| expr_53 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (register, 0x5000, 4), (ram, 0xa82570, 4) | — | — |
| stmt_54 | StmtNode | return | 0x4d3c34 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d3c34 | 28 |
| expr_57 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3c34 | 29 |
| expr_59 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3bbc | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (ram, 0xa82508, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (ram, 0xa82508, 1) | inferred |
| 1 | 0x4d3bc0 | if ((register, 0x108, 1)) goto (ram, 0x4d3c24, 1) |  | (ram, 0x4d3c24, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4d3bc4 | (unique, 0x10000027, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x10000027, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x4d3bc8 | (register, 0x4000, 1) = int_and((unique, 0x10000027, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (unique, 0x10000027, 1), (const, 0x1, 1) | inferred |
| 4 | 0x4d3bcc | (ram, 0x329bf0, 8)((unique, 0x1000002d, 1)) |  | (ram, 0x329bf0, 8), (unique, 0x1000002d, 1) | inferred |
| 5 | 0x4d3bcc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x2e, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x2e, 4) | inferred |
| 6 | 0x4d3bcc | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x2e, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x4d3bcc | (unique, 0x1000002d, 1) = cast((register, 0x4000, 1)) | (unique, 0x1000002d, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x4d3bd0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x4d3bd0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x30, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x30, 4) | inferred |
| 10 | 0x4d3bd0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x30, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x30, 4) | inferred |
| 11 | 0x4d3bf4 | (register, 0x5080, 4) = int2float((register, 0x4000, 4)) | (register, 0x5080, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x4d3bf8 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x30000000, 4) | inferred |
| 13 | 0x4d3bfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 14 | 0x4d3bfc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 15 | 0x4d3c00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x4983d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4983d600, 4) | inferred |
| 16 | 0x4d3c04 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x4d3c08 | (unique, 0x2b9700, 8) = int_zext((unique, 0x1000002e, 4)) | (unique, 0x2b9700, 8) | (unique, 0x1000002e, 4) | inferred |
| 18 | 0x4d3c08 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 19 | 0x4d3c08 | (unique, 0x1000002e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000002e, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x4d3c18 | if ((unique, 0x1000002c, 1)) goto (ram, 0x4d3c24, 1) |  | (ram, 0x4d3c24, 1), (unique, 0x1000002c, 1) | inferred |
| 21 | 0x4d3c18 | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x4d3c20 | (ram, 0x4d1dbc, 8)((const, 0x0, 1)) |  | (ram, 0x4d1dbc, 8), (const, 0x0, 1) | inferred |
| 23 | 0x4d3c20 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x73, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x73, 4) | inferred |
| 24 | 0x4d3c20 | (ram, 0xa82570, 4) = indirect((register, 0x5000, 4), (const, 0x73, 4)) | (ram, 0xa82570, 4) | (register, 0x5000, 4), (const, 0x73, 4) | inferred |
| 25 | 0x4d3c24 | (ram, 0xa82508, 1) = copy((register, 0x4000, 1)) | (ram, 0xa82508, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x4d3c24 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (register, 0x5000, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (register, 0x5000, 4), (ram, 0xa82570, 4) | inferred |
| 27 | 0x4d3c34 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4d3c34 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 29 | 0x4d3c34 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3b98\n0x4d3bc0"]
    BB1["Block 1\n0x4d3bc4\n0x4d3c18"]
    BB2["Block 2\n0x4d3c1c\n0x4d3c20"]
    BB3["Block 3\n0x4d3c24\n0x4d3c34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3b98 | 0x4d3bc0 | 0 | 2 |
| 1 | 0x4d3bc4 | 0x4d3c18 | 1 | 2 |
| 2 | 0x4d3c1c | 0x4d3c20 | 1 | 1 |
| 3 | 0x4d3c24 | 0x4d3c34 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3b98\n0x4d3bc3"]
    BB1["Block 1\n0x4d3bc4\n0x4d3c1b"]
    BB2["Block 2\n0x4d3c1c\n0x4d3c23"]
    BB3["Block 3\n0x4d3c24\n0x4d3c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3b98 | 0x4d3bc3 | 11 |
| 1 | 0x4d3bc4 | 0x4d3c1b | 22 |
| 2 | 0x4d3c1c | 0x4d3c23 | 2 |
| 3 | 0x4d3c24 | 0x4d3c37 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bActive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329bf0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4d1dbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGangWarsActive["SetGangWarsActive"]
    SetGangWarsActive_caller["SetGangWarsActive"]
    SetGangWarsActive_caller --> SetGangWarsActive
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    SetGangWarsActive -->|"call"| FillZonesWithGangColours_callee
    rand_callee["rand"]
    SetGangWarsActive -->|"call"| rand_callee
    EndGangWar_callee["EndGangWar"]
    SetGangWarsActive -->|"call"| EndGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGangWarsActive` | `CGangWars` | `0x32a170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d3bcc` | No | Yes | FillZonesWithGangColours |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d3bd0` | No | Yes | rand |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` | `0x4d3c20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946168` | — | — | DATA | No | Yes |
| `0x32a17c` | CGangWars::SetGangWarsActive | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871ea0` | — | — | INDIRECTION | No | Yes |
| `0x8b5a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGangWars::SetGangWarsActive | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

