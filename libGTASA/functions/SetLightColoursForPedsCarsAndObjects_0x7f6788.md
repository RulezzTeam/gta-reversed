# Function: `SetLightColoursForPedsCarsAndObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6788` |
| **Signature** | `void SetLightColoursForPedsCarsAndObjects(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7f6788` .. `0x7f686b` |

## Function Metadata

**Comment:**

lights.cpp:558
DWARF DIE: 12d3008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6788
 * Signature: void SetLightColoursForPedsCarsAndObjects(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* lights.cpp:558
   DWARF DIE: 12d3008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetLightColoursForPedsCarsAndObjects(float Mult)

{
  RwReal RVar1;
  
  AmbientLightColour.red =
       CTimeCycle::m_BrightnessAddedToAmbientRed +
       Mult * AmbientLightColourForFrame_PedsCarsAndObjects.red;
  AmbientLightColour.green =
       CTimeCycle::m_BrightnessAddedToAmbientGreen +
       Mult * AmbientLightColourForFrame_PedsCarsAndObjects.green;
  DirectionalLightColour.red = DirectionalLightColourForFrame.red * Mult;
  DirectionalLightColour.green = DirectionalLightColourForFrame.green * Mult;
  DirectionalLightColour.blue = DirectionalLightColourForFrame.blue * Mult;
  AmbientLightColour.blue =
       CTimeCycle::m_BrightnessAddedToAmbientBlue +
       Mult * AmbientLightColourForFrame_PedsCarsAndObjects.blue;
  if (CGame::currArea != AREA_MAIN_MAP) {
    RVar1 = 0.2;
    if (AmbientLightColour.red <= 0.2) {
      AmbientLightColour.red = RVar1;
    }
    if (AmbientLightColour.green <= 0.2) {
      AmbientLightColour.green = RVar1;
    }
    if (AmbientLightColour.blue <= 0.2) {
      AmbientLightColour.blue = RVar1;
    }
  }
  RpLightSetColor(pAmbient,&AmbientLightColour);
  RpLightSetColor(pDirect,&DirectionalLightColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f67b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xe282ec, 4)` | Floating-point multiplication |
| 1 | `0x7f67b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcdc538, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2 | `0x7f67b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xe282f0, 4)` | Floating-point multiplication |
| 3 | `0x7f67b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcdc53c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4 | `0x7f67cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xe282fc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x7f67d0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xe28300, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6 | `0x7f67e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe28304, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x7f6800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xe282f4, 4)` | Floating-point multiplication |
| 8 | `0x7f6800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcdc540, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 9 | `0x7f6810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7f6810` | **CBRANCH** | `` | `(ram, 0x7f6830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f6810` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f6818` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f681c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7f681c` | **CBRANCH** | `` | `(ram, 0x7f6820, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f681c` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f681c` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f6820` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7f6820` | **CBRANCH** | `` | `(ram, 0x7f6824, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f6820` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f6820` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f6820` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f6824` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 23 | `0x7f6824` | **CBRANCH** | `` | `(ram, 0x7f6828, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f6824` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7f6824` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f6824` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f6830` | **MULTIEQUAL** | `(ram, 0xe28328, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f6830` | **MULTIEQUAL** | `(ram, 0xe2832c, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f6830` | **MULTIEQUAL** | `(ram, 0xe28330, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique, 0x1000003e...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f684c` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000016, 8)` | Direct function call |
| 31 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f684c` | **INDIRECT** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(register, 0x5080, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f684c` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(register, 0x50a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(register, 0x5060, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f684c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f684c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f684c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f684c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282ec, 4)` | `(ram, 0xe282ec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282f0, 4)` | `(ram, 0xe282f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f684c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f684c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f684c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xe28328, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f6868` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 51 | `0x7f6868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f6868` | **COPY** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4)` | Direct copy/assignment of a value |
| 54 | `0x7f6868` | **INDIRECT** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f6868` | **COPY** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f6868` | **COPY** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4)` | Direct copy/assignment of a value |
| 58 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f6868` | **COPY** | `(ram, 0xe28338, 4)` | `(ram, 0xe28338, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f6868` | **INDIRECT** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f6868` | **COPY** | `(ram, 0xe2833c, 4)` | `(ram, 0xe2833c, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f6868` | **COPY** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4)` | Direct copy/assignment of a value |
| 64 | `0x7f6868` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f6868` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 66 | `0x7f6868` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f6868` | **COPY** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4)` | Direct copy/assignment of a value |
| 68 | `0x7f6868` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f6868` | **COPY** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4)` | Direct copy/assignment of a value |
| 70 | `0x7f6868` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f6868` | **COPY** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f6868` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 74 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f6868` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 76 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282ec, 4)` | `(ram, 0xe282ec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f6868` | **COPY** | `(ram, 0xe282ec, 4)` | `(ram, 0xe282ec, 4)` | Direct copy/assignment of a value |
| 78 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282f0, 4)` | `(ram, 0xe282f0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f6868` | **COPY** | `(ram, 0xe282f0, 4)` | `(ram, 0xe282f0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f6868` | **COPY** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4)` | Direct copy/assignment of a value |
| 82 | `0x7f6868` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f6868` | **COPY** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f6868` | **COPY** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4)` | Direct copy/assignment of a value |
| 86 | `0x7f6868` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f6868` | **COPY** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4)` | Direct copy/assignment of a value |
| 88 | `0x7f6868` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xe28338, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5060, 4) | ? | — | 128 | 422 | 294 |
| Mult | (register, 0x5000, 4) | ? | — | 36 | 113 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6788 | — |
| block_1 | BlockNode | B1 | 0x7f6814 | — |
| block_2 | BlockNode | B2 | 0x7f681c | — |
| block_3 | BlockNode | B3 | 0x7f6820 | — |
| block_4 | BlockNode | B4 | 0x7f6820 | — |
| block_5 | BlockNode | B5 | 0x7f6824 | — |
| block_6 | BlockNode | B6 | 0x7f6824 | — |
| block_7 | BlockNode | B7 | 0x7f6830 | — |
| stmt_0 | StmtNode | assignment | 0x7f67b4 | 0 |
| expr_1 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xe282ec, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f67b4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc538, 4), (unique, 0x176400, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f67b8 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xe282f0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f67b8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc53c, 4), (unique, 0x176400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f67cc | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (ram, 0xe282fc, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f67d0 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (ram, 0xe28300, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f67e4 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (ram, 0xe28304, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6800 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xe282f4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6800 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc540, 4), (unique, 0x176400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6810 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f6810 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f6830, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6810 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6818 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f681c | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7f681c | 14 |
| expr_29 | ExprNode | None (ram, 0x7f6820, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f681c | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f681c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002a, 4) (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6820 | 17 |
| expr_35 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f6820 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f6824, 1), (unique, 0x177b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6820 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x10000026, 4), (unique, 0x1000002a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6820 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002e, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6820 | 21 |
| expr_43 | ExprNode | (unique, 0x10000032, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6824 | 22 |
| expr_45 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7f6824 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f6828, 1), (unique, 0x177b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6824 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (unique, 0x1000002e, 4), (unique, 0x10000032, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6824 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003a, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6824 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6830 | 27 |
| expr_55 | ExprNode | (ram, 0xe28328, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6830 | 28 |
| expr_57 | ExprNode | (ram, 0xe2832c, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6830 | 29 |
| expr_59 | ExprNode | (ram, 0xe28330, 4) (unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique,... | — | — |
| stmt_60 | StmtNode | call | 0x7f684c | 30 |
| expr_61 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000016, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f684c | 31 |
| expr_63 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4), (const, 0xc4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f684c | 32 |
| expr_65 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4), (const, 0xc4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f684c | 33 |
| expr_67 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0xc4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f684c | 34 |
| expr_69 | ExprNode | (ram, 0xe28338, 4) (register, 0x5080, 4), (const, 0xc4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f684c | 35 |
| expr_71 | ExprNode | (ram, 0xe2833c, 4) (register, 0x50a0, 4), (const, 0xc4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f684c | 36 |
| expr_73 | ExprNode | (ram, 0xe28340, 4) (register, 0x5060, 4), (const, 0xc4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f684c | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f684c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc538, 4) (ram, 0xcdc538, 4), (const, 0xc4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f684c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc53c, 4) (ram, 0xcdc53c, 4), (const, 0xc4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f684c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc540, 4) (ram, 0xcdc540, 4), (const, 0xc4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f684c | 41 |
| expr_83 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xc4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f684c | 42 |
| expr_85 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xc4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f684c | 43 |
| expr_87 | ExprNode | (ram, 0xe282ec, 4) (ram, 0xe282ec, 4), (const, 0xc4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f684c | 44 |
| expr_89 | ExprNode | (ram, 0xe282f0, 4) (ram, 0xe282f0, 4), (const, 0xc4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f684c | 45 |
| expr_91 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0xc4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f684c | 46 |
| expr_93 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0xc4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f684c | 47 |
| expr_95 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0xc4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f684c | 48 |
| expr_97 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0xc4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f684c | 49 |
| expr_99 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xe28328, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7f6868 | 50 |
| expr_101 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_102 | StmtNode | return | 0x7f6868 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f6868 | 52 |
| expr_105 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4), (const, 0xd9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f6868 | 53 |
| expr_107 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f6868 | 54 |
| expr_109 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4), (const, 0xd9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f6868 | 55 |
| expr_111 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f6868 | 56 |
| expr_113 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0xd9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f6868 | 57 |
| expr_115 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f6868 | 58 |
| expr_117 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4), (const, 0xd9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f6868 | 59 |
| expr_119 | ExprNode | (ram, 0xe28338, 4) (ram, 0xe28338, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f6868 | 60 |
| expr_121 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4), (const, 0xd9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f6868 | 61 |
| expr_123 | ExprNode | (ram, 0xe2833c, 4) (ram, 0xe2833c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f6868 | 62 |
| expr_125 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0xd9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6868 | 63 |
| expr_127 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f6868 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f6868 | 65 |
| expr_131 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f6868 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc538, 4) (ram, 0xcdc538, 4), (const, 0xd9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f6868 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc538, 4) (ram, 0xcdc538, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f6868 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc53c, 4) (ram, 0xcdc53c, 4), (const, 0xd9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f6868 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc53c, 4) (ram, 0xcdc53c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f6868 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc540, 4) (ram, 0xcdc540, 4), (const, 0xd9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f6868 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc540, 4) (ram, 0xcdc540, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f6868 | 72 |
| expr_145 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xd9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f6868 | 73 |
| expr_147 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f6868 | 74 |
| expr_149 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xd9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f6868 | 75 |
| expr_151 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f6868 | 76 |
| expr_153 | ExprNode | (ram, 0xe282ec, 4) (ram, 0xe282ec, 4), (const, 0xd9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f6868 | 77 |
| expr_155 | ExprNode | (ram, 0xe282ec, 4) (ram, 0xe282ec, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f6868 | 78 |
| expr_157 | ExprNode | (ram, 0xe282f0, 4) (ram, 0xe282f0, 4), (const, 0xd9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f6868 | 79 |
| expr_159 | ExprNode | (ram, 0xe282f0, 4) (ram, 0xe282f0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f6868 | 80 |
| expr_161 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0xd9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f6868 | 81 |
| expr_163 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f6868 | 82 |
| expr_165 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0xd9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f6868 | 83 |
| expr_167 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f6868 | 84 |
| expr_169 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0xd9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f6868 | 85 |
| expr_171 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f6868 | 86 |
| expr_173 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0xd9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f6868 | 87 |
| expr_175 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f6868 | 88 |
| expr_177 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xe28338, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f67b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282ec, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xe282ec, 4) | inferred |
| 1 | 0x7f67b4 | (register, 0x5020, 4) = float_add((ram, 0xcdc538, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (ram, 0xcdc538, 4), (unique, 0x176400, 4) | inferred |
| 2 | 0x7f67b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282f0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xe282f0, 4) | inferred |
| 3 | 0x7f67b8 | (register, 0x5040, 4) = float_add((ram, 0xcdc53c, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0xcdc53c, 4), (unique, 0x176400, 4) | inferred |
| 4 | 0x7f67cc | (register, 0x5080, 4) = float_mult((ram, 0xe282fc, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xe282fc, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7f67d0 | (register, 0x50a0, 4) = float_mult((ram, 0xe28300, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (ram, 0xe28300, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7f67e4 | (register, 0x5060, 4) = float_mult((ram, 0xe28304, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (ram, 0xe28304, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7f6800 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xe282f4, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xe282f4, 4) | inferred |
| 8 | 0x7f6800 | (register, 0x5000, 4) = float_add((ram, 0xcdc540, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xcdc540, 4), (unique, 0x176400, 4) | inferred |
| 9 | 0x7f6810 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7f6810 | if ((unique, 0x31500, 1)) goto (ram, 0x7f6830, 1) |  | (ram, 0x7f6830, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7f6810 | (unique, 0x10000036, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000036, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x7f6818 | (register, 0x5060, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 13 | 0x7f681c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 14 | 0x7f681c | if ((unique, 0x177b00, 1)) goto (ram, 0x7f6820, 1) |  | (ram, 0x7f6820, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x7f681c | (unique, 0x10000026, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000026, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x7f681c | (unique, 0x1000002a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000002a, 4) | (register, 0x5060, 4) | inferred |
| 17 | 0x7f6820 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 18 | 0x7f6820 | if ((unique, 0x177b00, 1)) goto (ram, 0x7f6824, 1) |  | (ram, 0x7f6824, 1), (unique, 0x177b00, 1) | inferred |
| 19 | 0x7f6820 | (register, 0x5020, 4) = phi((unique, 0x10000026, 4), (unique, 0x1000002a, 4)) | (register, 0x5020, 4) | (unique, 0x10000026, 4), (unique, 0x1000002a, 4) | inferred |
| 20 | 0x7f6820 | (unique, 0x1000002e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000002e, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x7f6820 | (unique, 0x10000032, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000032, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x7f6824 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 23 | 0x7f6824 | if ((unique, 0x177b00, 1)) goto (ram, 0x7f6828, 1) |  | (ram, 0x7f6828, 1), (unique, 0x177b00, 1) | inferred |
| 24 | 0x7f6824 | (register, 0x5040, 4) = phi((unique, 0x1000002e, 4), (unique, 0x10000032, 4)) | (register, 0x5040, 4) | (unique, 0x1000002e, 4), (unique, 0x10000032, 4) | inferred |
| 25 | 0x7f6824 | (unique, 0x1000003a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003a, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x7f6824 | (unique, 0x1000003e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000003e, 4) | (register, 0x5060, 4) | inferred |
| 27 | 0x7f6830 | (ram, 0xe28328, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (ram, 0xe28328, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7f6830 | (ram, 0xe2832c, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (ram, 0xe2832c, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x7f6830 | (ram, 0xe28330, 4) = phi((unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique, 0x1000003e, 4)) | (ram, 0xe28330, 4) | (unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique, 0x100000... | inferred |
| 30 | 0x7f684c | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000016, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000016, 8) | inferred |
| 31 | 0x7f684c | (ram, 0xe28328, 4) = indirect((ram, 0xe28328, 4), (const, 0xc4, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4), (const, 0xc4, 4) | inferred |
| 32 | 0x7f684c | (ram, 0xe2832c, 4) = indirect((ram, 0xe2832c, 4), (const, 0xc4, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4), (const, 0xc4, 4) | inferred |
| 33 | 0x7f684c | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0xc4, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0xc4, 4) | inferred |
| 34 | 0x7f684c | (ram, 0xe28338, 4) = indirect((register, 0x5080, 4), (const, 0xc4, 4)) | (ram, 0xe28338, 4) | (register, 0x5080, 4), (const, 0xc4, 4) | inferred |
| 35 | 0x7f684c | (ram, 0xe2833c, 4) = indirect((register, 0x50a0, 4), (const, 0xc4, 4)) | (ram, 0xe2833c, 4) | (register, 0x50a0, 4), (const, 0xc4, 4) | inferred |
| 36 | 0x7f684c | (ram, 0xe28340, 4) = indirect((register, 0x5060, 4), (const, 0xc4, 4)) | (ram, 0xe28340, 4) | (register, 0x5060, 4), (const, 0xc4, 4) | inferred |
| 37 | 0x7f684c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc4, 4) | inferred |
| 38 | 0x7f684c | (ram, 0xcdc538, 4) = indirect((ram, 0xcdc538, 4), (const, 0xc4, 4)) | (ram, 0xcdc538, 4) | (ram, 0xcdc538, 4), (const, 0xc4, 4) | inferred |
| 39 | 0x7f684c | (ram, 0xcdc53c, 4) = indirect((ram, 0xcdc53c, 4), (const, 0xc4, 4)) | (ram, 0xcdc53c, 4) | (ram, 0xcdc53c, 4), (const, 0xc4, 4) | inferred |
| 40 | 0x7f684c | (ram, 0xcdc540, 4) = indirect((ram, 0xcdc540, 4), (const, 0xc4, 4)) | (ram, 0xcdc540, 4) | (ram, 0xcdc540, 4), (const, 0xc4, 4) | inferred |
| 41 | 0x7f684c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xc4, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xc4, 4) | inferred |
| 42 | 0x7f684c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xc4, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xc4, 4) | inferred |
| 43 | 0x7f684c | (ram, 0xe282ec, 4) = indirect((ram, 0xe282ec, 4), (const, 0xc4, 4)) | (ram, 0xe282ec, 4) | (ram, 0xe282ec, 4), (const, 0xc4, 4) | inferred |
| 44 | 0x7f684c | (ram, 0xe282f0, 4) = indirect((ram, 0xe282f0, 4), (const, 0xc4, 4)) | (ram, 0xe282f0, 4) | (ram, 0xe282f0, 4), (const, 0xc4, 4) | inferred |
| 45 | 0x7f684c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0xc4, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0xc4, 4) | inferred |
| 46 | 0x7f684c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0xc4, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0xc4, 4) | inferred |
| 47 | 0x7f684c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0xc4, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0xc4, 4) | inferred |
| 48 | 0x7f684c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0xc4, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0xc4, 4) | inferred |
| 49 | 0x7f684c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xe28328, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xe28328, 8) | inferred |
| 50 | 0x7f6868 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x1000001e, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001e, 8) | inferred |
| 51 | 0x7f6868 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x7f6868 | (ram, 0xe28328, 4) = indirect((ram, 0xe28328, 4), (const, 0xd9, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4), (const, 0xd9, 4) | inferred |
| 53 | 0x7f6868 | (ram, 0xe28328, 4) = copy((ram, 0xe28328, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4) | inferred |
| 54 | 0x7f6868 | (ram, 0xe2832c, 4) = indirect((ram, 0xe2832c, 4), (const, 0xd9, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4), (const, 0xd9, 4) | inferred |
| 55 | 0x7f6868 | (ram, 0xe2832c, 4) = copy((ram, 0xe2832c, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4) | inferred |
| 56 | 0x7f6868 | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0xd9, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0xd9, 4) | inferred |
| 57 | 0x7f6868 | (ram, 0xe28330, 4) = copy((ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4) | inferred |
| 58 | 0x7f6868 | (ram, 0xe28338, 4) = indirect((ram, 0xe28338, 4), (const, 0xd9, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4), (const, 0xd9, 4) | inferred |
| 59 | 0x7f6868 | (ram, 0xe28338, 4) = copy((ram, 0xe28338, 4)) | (ram, 0xe28338, 4) | (ram, 0xe28338, 4) | inferred |
| 60 | 0x7f6868 | (ram, 0xe2833c, 4) = indirect((ram, 0xe2833c, 4), (const, 0xd9, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4), (const, 0xd9, 4) | inferred |
| 61 | 0x7f6868 | (ram, 0xe2833c, 4) = copy((ram, 0xe2833c, 4)) | (ram, 0xe2833c, 4) | (ram, 0xe2833c, 4) | inferred |
| 62 | 0x7f6868 | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0xd9, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0xd9, 4) | inferred |
| 63 | 0x7f6868 | (ram, 0xe28340, 4) = copy((ram, 0xe28340, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4) | inferred |
| 64 | 0x7f6868 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd9, 4) | inferred |
| 65 | 0x7f6868 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 66 | 0x7f6868 | (ram, 0xcdc538, 4) = indirect((ram, 0xcdc538, 4), (const, 0xd9, 4)) | (ram, 0xcdc538, 4) | (ram, 0xcdc538, 4), (const, 0xd9, 4) | inferred |
| 67 | 0x7f6868 | (ram, 0xcdc538, 4) = copy((ram, 0xcdc538, 4)) | (ram, 0xcdc538, 4) | (ram, 0xcdc538, 4) | inferred |
| 68 | 0x7f6868 | (ram, 0xcdc53c, 4) = indirect((ram, 0xcdc53c, 4), (const, 0xd9, 4)) | (ram, 0xcdc53c, 4) | (ram, 0xcdc53c, 4), (const, 0xd9, 4) | inferred |
| 69 | 0x7f6868 | (ram, 0xcdc53c, 4) = copy((ram, 0xcdc53c, 4)) | (ram, 0xcdc53c, 4) | (ram, 0xcdc53c, 4) | inferred |
| 70 | 0x7f6868 | (ram, 0xcdc540, 4) = indirect((ram, 0xcdc540, 4), (const, 0xd9, 4)) | (ram, 0xcdc540, 4) | (ram, 0xcdc540, 4), (const, 0xd9, 4) | inferred |
| 71 | 0x7f6868 | (ram, 0xcdc540, 4) = copy((ram, 0xcdc540, 4)) | (ram, 0xcdc540, 4) | (ram, 0xcdc540, 4) | inferred |
| 72 | 0x7f6868 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xd9, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xd9, 4) | inferred |
| 73 | 0x7f6868 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 74 | 0x7f6868 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xd9, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xd9, 4) | inferred |
| 75 | 0x7f6868 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 76 | 0x7f6868 | (ram, 0xe282ec, 4) = indirect((ram, 0xe282ec, 4), (const, 0xd9, 4)) | (ram, 0xe282ec, 4) | (ram, 0xe282ec, 4), (const, 0xd9, 4) | inferred |
| 77 | 0x7f6868 | (ram, 0xe282ec, 4) = copy((ram, 0xe282ec, 4)) | (ram, 0xe282ec, 4) | (ram, 0xe282ec, 4) | inferred |
| 78 | 0x7f6868 | (ram, 0xe282f0, 4) = indirect((ram, 0xe282f0, 4), (const, 0xd9, 4)) | (ram, 0xe282f0, 4) | (ram, 0xe282f0, 4), (const, 0xd9, 4) | inferred |
| 79 | 0x7f6868 | (ram, 0xe282f0, 4) = copy((ram, 0xe282f0, 4)) | (ram, 0xe282f0, 4) | (ram, 0xe282f0, 4) | inferred |
| 80 | 0x7f6868 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0xd9, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0xd9, 4) | inferred |
| 81 | 0x7f6868 | (ram, 0xe282f4, 4) = copy((ram, 0xe282f4, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4) | inferred |
| 82 | 0x7f6868 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0xd9, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0xd9, 4) | inferred |
| 83 | 0x7f6868 | (ram, 0xe282fc, 4) = copy((ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4) | inferred |
| 84 | 0x7f6868 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0xd9, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0xd9, 4) | inferred |
| 85 | 0x7f6868 | (ram, 0xe28300, 4) = copy((ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4) | inferred |
| 86 | 0x7f6868 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0xd9, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0xd9, 4) | inferred |
| 87 | 0x7f6868 | (ram, 0xe28304, 4) = copy((ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4) | inferred |
| 88 | 0x7f6868 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xe28338, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xe28338, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6788\n0x7f6810"]
    BB1["Block 1\n0x7f6814\n0x7f681c"]
    BB2["Block 2\n0x7f681c\n0x7f681c"]
    BB3["Block 3\n0x7f6820\n0x7f6820"]
    BB4["Block 4\n0x7f6820\n0x7f6820"]
    BB5["Block 5\n0x7f6824\n0x7f6824"]
    BB6["Block 6\n0x7f6824\n0x7f6824"]
    BB7["Block 7\n0x7f6830\n0x7f6868"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6788 | 0x7f6810 | 0 | 2 |
| 1 | 0x7f6814 | 0x7f681c | 1 | 2 |
| 2 | 0x7f681c | 0x7f681c | 1 | 1 |
| 3 | 0x7f6820 | 0x7f6820 | 2 | 2 |
| 4 | 0x7f6820 | 0x7f6820 | 1 | 1 |
| 5 | 0x7f6824 | 0x7f6824 | 2 | 2 |
| 6 | 0x7f6824 | 0x7f6824 | 1 | 1 |
| 7 | 0x7f6830 | 0x7f6868 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6788\n0x7f6813"]
    BB1["Block 1\n0x7f6814\n0x7f682f"]
    BB2["Block 2\n0x7f6830\n0x7f686b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6788 | 0x7f6813 | 35 |
| 1 | 0x7f6814 | 0x7f682f | 7 |
| 2 | 0x7f6830 | 0x7f686b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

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
    SetLightColoursForPedsCarsAndObjects["SetLightColoursForPedsCarsAndObjects"]
    SetLightColoursForPedsCarsAndObjects_caller["SetLightColoursForPedsCarsAndObjects"]
    SetLightColoursForPedsCarsAndObjects_caller --> SetLightColoursForPedsCarsAndObjects
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightColoursForPedsCarsAndObjects -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightColoursForPedsCarsAndObjects -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x31e5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f684c` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6868` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940390` | — | — | DATA | No | Yes |
| `0x31e5cc` | SetLightColoursForPedsCarsAndObjects | — | COMPUTED_CALL | Yes | Yes |
| `0x887358` | — | — | INDIRECTION | No | Yes |
| `0x90e338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | SetLightColoursForPedsCarsAndObjects | — | DATA | Yes | Yes |
