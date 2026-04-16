# Function: `SetFlashyColours_Mild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f64b0` |
| **Signature** | `void SetFlashyColours_Mild(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x7f64b0` .. `0x7f65af` |

## Function Metadata

**Comment:**

lights.cpp:438
DWARF DIE: 12d2d9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f64b0
 * Signature: void SetFlashyColours_Mild(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: float | float
 */

/* lights.cpp:438
   DWARF DIE: 12d2d9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetFlashyColours_Mild(float Mult)

{
  float fVar1;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((CTimer::m_snTimeInMilliseconds._1_1_ & 1) == 0) {
                    /* Begin: inline void SetAmbientAndDirectionalColours(float Mult) */
    fVar1 = Mult * 0.9;
    AmbientLightColour.blue = fVar1 * AmbientLightColourForFrame.blue;
    AmbientLightColour.green = fVar1 * AmbientLightColourForFrame.green;
    AmbientLightColour.red = fVar1 * AmbientLightColourForFrame.red;
    DirectionalLightColour.red = fVar1 * DirectionalLightColourForFrame.red;
    DirectionalLightColour.green = fVar1 * DirectionalLightColourForFrame.green;
    DirectionalLightColour.blue = fVar1 * DirectionalLightColourForFrame.blue;
  }
  else {
    AmbientLightColour.red = 0.65;
    AmbientLightColour.green = 0.65;
    AmbientLightColour.blue = 0.65;
    DirectionalLightColour.red = DirectionalLightColourForFrame.red;
    DirectionalLightColour.green = DirectionalLightColourForFrame.green;
    DirectionalLightColour.blue = DirectionalLightColourForFrame.blue;
  }
  RpLightSetColor(pAmbient,&AmbientLightColour);
  RpLightSetColor(pDirect,&DirectionalLightColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f64c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x7f64c8` | **CBRANCH** | `` | `(ram, 0x7f6540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f64c8` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(ram, 0xcdc559, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f64ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 4 | `0x7f64f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xe282dc, 4)` | Floating-point multiplication |
| 5 | `0x7f64f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (ram, 0xe282e0, 4)` | Floating-point multiplication |
| 6 | `0x7f64fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (ram, 0xe282e4, 4)` | Floating-point multiplication |
| 7 | `0x7f6504` | **PIECE** | `(ram, 0xe28328, 8)` | `(ram, 0xe2832c, 4), (ram, 0xe28328, 4)` | Concatenate two values into a larger one |
| 8 | `0x7f6504` | **COPY** | `(ram, 0xe2832c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f6504` | **COPY** | `(ram, 0xe28328, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f6520` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (ram, 0xe282fc, 4)` | Floating-point multiplication |
| 11 | `0x7f6524` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (ram, 0xe28300, 4)` | Floating-point multiplication |
| 12 | `0x7f652c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe28304, 4)` | Floating-point multiplication |
| 13 | `0x7f653c` | **BRANCH** | `` | `(ram, 0x7f6590, 1)` | Unconditional jump to target address |
| 14 | `0x7f656c` | **PIECE** | `(ram, 0xe28328, 8)` | `(ram, 0xe2832c, 4), (ram, 0xe28328, 4)` | Concatenate two values into a larger one |
| 15 | `0x7f656c` | **COPY** | `(ram, 0xe28328, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f656c` | **COPY** | `(ram, 0xe2832c, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f6570` | **COPY** | `(ram, 0xe28330, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 18 | `0x7f6574` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0xe282fc, 4)` | Direct copy/assignment of a value |
| 19 | `0x7f6574` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xe28300, 4)` | Direct copy/assignment of a value |
| 20 | `0x7f6578` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xe28304, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f6590` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 22 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f6590` | **MULTIEQUAL** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (ram, 0xe28328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f6590` | **MULTIEQUAL** | `(ram, 0xe28330, 4)` | `(register, 0x5080, 4), (ram, 0xe28330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f6590` | **MULTIEQUAL** | `(ram, 0xe28338, 4)` | `(register, 0x50a0, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f6590` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f6590` | **MULTIEQUAL** | `(ram, 0xe2833c, 4)` | `(register, 0x50c0, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f6590` | **MULTIEQUAL** | `(ram, 0xe28340, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7f6590` | **INDIRECT** | `(ram, 0xcdc559, 1)` | `(ram, 0xcdc559, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f6590` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f6590` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f6590` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xe28328, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f65ac` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x10000037, 8)` | Direct function call |
| 43 | `0x7f65ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f65ac` | **COPY** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8)` | Direct copy/assignment of a value |
| 46 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f65ac` | **COPY** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f65ac` | **COPY** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f65ac` | **COPY** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4)` | Direct copy/assignment of a value |
| 52 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f65ac` | **COPY** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4)` | Direct copy/assignment of a value |
| 54 | `0x7f65ac` | **INDIRECT** | `(ram, 0xcdc559, 1)` | `(ram, 0xcdc559, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f65ac` | **COPY** | `(ram, 0xcdc559, 1)` | `(ram, 0xcdc559, 1)` | Direct copy/assignment of a value |
| 56 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f65ac` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 58 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f65ac` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 60 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f65ac` | **COPY** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f65ac` | **COPY** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f65ac` | **COPY** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4)` | Direct copy/assignment of a value |
| 66 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f65ac` | **COPY** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4)` | Direct copy/assignment of a value |
| 68 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f65ac` | **COPY** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4)` | Direct copy/assignment of a value |
| 70 | `0x7f65ac` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f65ac` | **COPY** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f65ac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xe28338, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mult | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 58 | 126 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f64b0 | — |
| block_1 | BlockNode | B1 | 0x7f6540 | — |
| block_2 | BlockNode | B2 | 0x7f64cc | — |
| block_3 | BlockNode | B3 | 0x7f6590 | — |
| stmt_0 | StmtNode | assignment | 0x7f64c8 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7f64c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f6540, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f64c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 1) (ram, 0xcdc559, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f64ec | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f64f4 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0xe282dc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f64f8 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (ram, 0xe282e0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f64fc | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (ram, 0xe282e4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6504 | 7 |
| expr_15 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6504 | 8 |
| expr_17 | ExprNode | (ram, 0xe2832c, 4) (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6504 | 9 |
| expr_19 | ExprNode | (ram, 0xe28328, 4) (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6520 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (ram, 0xe282fc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6524 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (ram, 0xe28300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f652c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xe28304, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7f653c | 13 |
| expr_27 | ExprNode | None (ram, 0x7f6590, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f656c | 14 |
| expr_29 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f656c | 15 |
| expr_31 | ExprNode | (ram, 0xe28328, 4) (const, 0x3f266666, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f656c | 16 |
| expr_33 | ExprNode | (ram, 0xe2832c, 4) (const, 0x3f266666, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6570 | 17 |
| expr_35 | ExprNode | (ram, 0xe28330, 4) (const, 0x3f266666, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6574 | 18 |
| expr_37 | ExprNode | (unique, 0x47c00, 4) (ram, 0xe282fc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6574 | 19 |
| expr_39 | ExprNode | (unique, 0x48000, 4) (ram, 0xe28300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6578 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (ram, 0xe28304, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7f6590 | 21 |
| expr_43 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6590 | 22 |
| expr_45 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0x92, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6590 | 23 |
| expr_47 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (ram, 0xe28328, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6590 | 24 |
| expr_49 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0x92, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6590 | 25 |
| expr_51 | ExprNode | (ram, 0xe28330, 4) (register, 0x5080, 4), (ram, 0xe28330, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6590 | 26 |
| expr_53 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4), (const, 0x92, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6590 | 27 |
| expr_55 | ExprNode | (ram, 0xe28338, 4) (register, 0x50a0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6590 | 28 |
| expr_57 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4), (const, 0x92, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6590 | 29 |
| expr_59 | ExprNode | (ram, 0xe2833c, 4) (register, 0x50c0, 4), (unique, 0x48000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6590 | 30 |
| expr_61 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0x92, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6590 | 31 |
| expr_63 | ExprNode | (ram, 0xe28340, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f6590 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc559, 1) (ram, 0xcdc559, 1), (const, 0x92, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6590 | 33 |
| expr_67 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x92, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6590 | 34 |
| expr_69 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x92, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6590 | 35 |
| expr_71 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x92, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6590 | 36 |
| expr_73 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x92, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f6590 | 37 |
| expr_75 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x92, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f6590 | 38 |
| expr_77 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x92, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f6590 | 39 |
| expr_79 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x92, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f6590 | 40 |
| expr_81 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x92, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f6590 | 41 |
| expr_83 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xe28328, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7f65ac | 42 |
| expr_85 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x10000037, 8) | — | — |
| stmt_86 | StmtNode | return | 0x7f65ac | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f65ac | 44 |
| expr_89 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0xa2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f65ac | 45 |
| expr_91 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f65ac | 46 |
| expr_93 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0xa2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f65ac | 47 |
| expr_95 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f65ac | 48 |
| expr_97 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4), (const, 0xa2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f65ac | 49 |
| expr_99 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f65ac | 50 |
| expr_101 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4), (const, 0xa2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f65ac | 51 |
| expr_103 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f65ac | 52 |
| expr_105 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0xa2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f65ac | 53 |
| expr_107 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f65ac | 54 |
| expr_109 | ExprNode | (ram, 0xcdc559, 1) (ram, 0xcdc559, 1), (const, 0xa2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f65ac | 55 |
| expr_111 | ExprNode | (ram, 0xcdc559, 1) (ram, 0xcdc559, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f65ac | 56 |
| expr_113 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xa2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f65ac | 57 |
| expr_115 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f65ac | 58 |
| expr_117 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f65ac | 59 |
| expr_119 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f65ac | 60 |
| expr_121 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f65ac | 61 |
| expr_123 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f65ac | 62 |
| expr_125 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f65ac | 63 |
| expr_127 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f65ac | 64 |
| expr_129 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0xa2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f65ac | 65 |
| expr_131 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f65ac | 66 |
| expr_133 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f65ac | 67 |
| expr_135 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f65ac | 68 |
| expr_137 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0xa2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f65ac | 69 |
| expr_139 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f65ac | 70 |
| expr_141 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f65ac | 71 |
| expr_143 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f65ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xe28338, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f64c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7f64c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f6540, 1) |  | (ram, 0x7f6540, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x7f64c8 | (unique, 0x1000002a, 1) = int_and((ram, 0xcdc559, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (ram, 0xcdc559, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f64ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 4 | 0x7f64f4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282dc, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0xe282dc, 4) | inferred |
| 5 | 0x7f64f8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282e0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (ram, 0xe282e0, 4) | inferred |
| 6 | 0x7f64fc | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282e4, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (ram, 0xe282e4, 4) | inferred |
| 7 | 0x7f6504 | (ram, 0xe28328, 8) = piece((ram, 0xe2832c, 4), (ram, 0xe28328, 4)) | (ram, 0xe28328, 8) | (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | inferred |
| 8 | 0x7f6504 | (ram, 0xe2832c, 4) = copy((register, 0x5060, 4)) | (ram, 0xe2832c, 4) | (register, 0x5060, 4) | inferred |
| 9 | 0x7f6504 | (ram, 0xe28328, 4) = copy((register, 0x5040, 4)) | (ram, 0xe28328, 4) | (register, 0x5040, 4) | inferred |
| 10 | 0x7f6520 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282fc, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (ram, 0xe282fc, 4) | inferred |
| 11 | 0x7f6524 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (ram, 0xe28300, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (ram, 0xe28300, 4) | inferred |
| 12 | 0x7f652c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xe28304, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xe28304, 4) | inferred |
| 13 | 0x7f653c | branch((ram, 0x7f6590, 1)) |  | (ram, 0x7f6590, 1) | inferred |
| 14 | 0x7f656c | (ram, 0xe28328, 8) = piece((ram, 0xe2832c, 4), (ram, 0xe28328, 4)) | (ram, 0xe28328, 8) | (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | inferred |
| 15 | 0x7f656c | (ram, 0xe28328, 4) = copy((const, 0x3f266666, 4)) | (ram, 0xe28328, 4) | (const, 0x3f266666, 4) | inferred |
| 16 | 0x7f656c | (ram, 0xe2832c, 4) = copy((const, 0x3f266666, 4)) | (ram, 0xe2832c, 4) | (const, 0x3f266666, 4) | inferred |
| 17 | 0x7f6570 | (ram, 0xe28330, 4) = copy((const, 0x3f266666, 4)) | (ram, 0xe28330, 4) | (const, 0x3f266666, 4) | inferred |
| 18 | 0x7f6574 | (unique, 0x47c00, 4) = copy((ram, 0xe282fc, 4)) | (unique, 0x47c00, 4) | (ram, 0xe282fc, 4) | inferred |
| 19 | 0x7f6574 | (unique, 0x48000, 4) = copy((ram, 0xe28300, 4)) | (unique, 0x48000, 4) | (ram, 0xe28300, 4) | inferred |
| 20 | 0x7f6578 | (unique, 0x48f00, 4) = copy((ram, 0xe28304, 4)) | (unique, 0x48f00, 4) | (ram, 0xe28304, 4) | inferred |
| 21 | 0x7f6590 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x1000002f, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000002f, 8) | inferred |
| 22 | 0x7f6590 | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0x92, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0x92, 4) | inferred |
| 23 | 0x7f6590 | (ram, 0xe28328, 8) = phi((ram, 0xe28328, 8), (ram, 0xe28328, 8)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (ram, 0xe28328, 8) | inferred |
| 24 | 0x7f6590 | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0x92, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0x92, 4) | inferred |
| 25 | 0x7f6590 | (ram, 0xe28330, 4) = phi((register, 0x5080, 4), (ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (register, 0x5080, 4), (ram, 0xe28330, 4) | inferred |
| 26 | 0x7f6590 | (ram, 0xe28338, 4) = indirect((ram, 0xe28338, 4), (const, 0x92, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4), (const, 0x92, 4) | inferred |
| 27 | 0x7f6590 | (ram, 0xe28338, 4) = phi((register, 0x50a0, 4), (unique, 0x47c00, 4)) | (ram, 0xe28338, 4) | (register, 0x50a0, 4), (unique, 0x47c00, 4) | inferred |
| 28 | 0x7f6590 | (ram, 0xe2833c, 4) = indirect((ram, 0xe2833c, 4), (const, 0x92, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4), (const, 0x92, 4) | inferred |
| 29 | 0x7f6590 | (ram, 0xe2833c, 4) = phi((register, 0x50c0, 4), (unique, 0x48000, 4)) | (ram, 0xe2833c, 4) | (register, 0x50c0, 4), (unique, 0x48000, 4) | inferred |
| 30 | 0x7f6590 | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0x92, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0x92, 4) | inferred |
| 31 | 0x7f6590 | (ram, 0xe28340, 4) = phi((register, 0x5000, 4), (unique, 0x48f00, 4)) | (ram, 0xe28340, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x7f6590 | (ram, 0xcdc559, 1) = indirect((ram, 0xcdc559, 1), (const, 0x92, 4)) | (ram, 0xcdc559, 1) | (ram, 0xcdc559, 1), (const, 0x92, 4) | inferred |
| 33 | 0x7f6590 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x92, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x92, 4) | inferred |
| 34 | 0x7f6590 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x92, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x92, 4) | inferred |
| 35 | 0x7f6590 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x92, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x92, 4) | inferred |
| 36 | 0x7f6590 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x92, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x92, 4) | inferred |
| 37 | 0x7f6590 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x92, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x92, 4) | inferred |
| 38 | 0x7f6590 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x92, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x92, 4) | inferred |
| 39 | 0x7f6590 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x92, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x92, 4) | inferred |
| 40 | 0x7f6590 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x92, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x92, 4) | inferred |
| 41 | 0x7f6590 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xe28328, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xe28328, 8) | inferred |
| 42 | 0x7f65ac | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x10000037, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x10000037, 8) | inferred |
| 43 | 0x7f65ac | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x7f65ac | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0xa2, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0xa2, 4) | inferred |
| 45 | 0x7f65ac | (ram, 0xe28328, 8) = copy((ram, 0xe28328, 8)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8) | inferred |
| 46 | 0x7f65ac | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0xa2, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0xa2, 4) | inferred |
| 47 | 0x7f65ac | (ram, 0xe28330, 4) = copy((ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4) | inferred |
| 48 | 0x7f65ac | (ram, 0xe28338, 4) = indirect((ram, 0xe28338, 4), (const, 0xa2, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4), (const, 0xa2, 4) | inferred |
| 49 | 0x7f65ac | (ram, 0xe28338, 4) = copy((ram, 0xe28338, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4) | inferred |
| 50 | 0x7f65ac | (ram, 0xe2833c, 4) = indirect((ram, 0xe2833c, 4), (const, 0xa2, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4), (const, 0xa2, 4) | inferred |
| 51 | 0x7f65ac | (ram, 0xe2833c, 4) = copy((ram, 0xe2833c, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4) | inferred |
| 52 | 0x7f65ac | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0xa2, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0xa2, 4) | inferred |
| 53 | 0x7f65ac | (ram, 0xe28340, 4) = copy((ram, 0xe28340, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4) | inferred |
| 54 | 0x7f65ac | (ram, 0xcdc559, 1) = indirect((ram, 0xcdc559, 1), (const, 0xa2, 4)) | (ram, 0xcdc559, 1) | (ram, 0xcdc559, 1), (const, 0xa2, 4) | inferred |
| 55 | 0x7f65ac | (ram, 0xcdc559, 1) = copy((ram, 0xcdc559, 1)) | (ram, 0xcdc559, 1) | (ram, 0xcdc559, 1) | inferred |
| 56 | 0x7f65ac | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xa2, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xa2, 4) | inferred |
| 57 | 0x7f65ac | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 58 | 0x7f65ac | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xa2, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xa2, 4) | inferred |
| 59 | 0x7f65ac | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 60 | 0x7f65ac | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xa2, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xa2, 4) | inferred |
| 61 | 0x7f65ac | (ram, 0xe282dc, 4) = copy((ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4) | inferred |
| 62 | 0x7f65ac | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0xa2, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0xa2, 4) | inferred |
| 63 | 0x7f65ac | (ram, 0xe282e0, 4) = copy((ram, 0xe282e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4) | inferred |
| 64 | 0x7f65ac | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0xa2, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0xa2, 4) | inferred |
| 65 | 0x7f65ac | (ram, 0xe282e4, 4) = copy((ram, 0xe282e4, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4) | inferred |
| 66 | 0x7f65ac | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0xa2, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0xa2, 4) | inferred |
| 67 | 0x7f65ac | (ram, 0xe282fc, 4) = copy((ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4) | inferred |
| 68 | 0x7f65ac | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0xa2, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0xa2, 4) | inferred |
| 69 | 0x7f65ac | (ram, 0xe28300, 4) = copy((ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4) | inferred |
| 70 | 0x7f65ac | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0xa2, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0xa2, 4) | inferred |
| 71 | 0x7f65ac | (ram, 0xe28304, 4) = copy((ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4) | inferred |
| 72 | 0x7f65ac | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xe28338, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xe28338, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f64b0\n0x7f64c8"]
    BB1["Block 1\n0x7f6540\n0x7f658c"]
    BB2["Block 2\n0x7f64cc\n0x7f653c"]
    BB3["Block 3\n0x7f6590\n0x7f65ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f64b0 | 0x7f64c8 | 0 | 2 |
| 1 | 0x7f6540 | 0x7f658c | 1 | 1 |
| 2 | 0x7f64cc | 0x7f653c | 1 | 1 |
| 3 | 0x7f6590 | 0x7f65ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f64b0\n0x7f64cb"]
    BB1["Block 1\n0x7f64cc\n0x7f653f"]
    BB2["Block 2\n0x7f6540\n0x7f658f"]
    BB3["Block 3\n0x7f6590\n0x7f65af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f64b0 | 0x7f64cb | 7 |
| 1 | 0x7f64cc | 0x7f653f | 29 |
| 2 | 0x7f6540 | 0x7f658f | 20 |
| 3 | 0x7f6590 | 0x7f65af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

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
    SetFlashyColours_Mild["SetFlashyColours_Mild"]
    RpLightSetColor_callee["RpLightSetColor"]
    SetFlashyColours_Mild -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetFlashyColours_Mild -->|"call"| RpLightSetColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6590` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f65ac` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887308` | — | — | INDIRECTION | No | Yes |
| `0x90e230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetFlashyColours_Mild | — | WRITE | Yes | Yes |
