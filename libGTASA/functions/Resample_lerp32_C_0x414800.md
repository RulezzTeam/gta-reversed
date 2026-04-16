# Function: `Resample_lerp32_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414800` |
| **Signature** | `void Resample_lerp32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x414800` .. `0x41484b` |

## Function Metadata

**Comment:**

mixer_c.c:44
DWARF DIE: 2247ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x414800
 * Signature: void Resample_lerp32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALfloat * | ALfloat
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* mixer_c.c:44
   DWARF DIE: 2247ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Resample_lerp32_C(ALfloat *data,ALuint frac,ALuint increment,ALfloat *OutBuffer,
                      ALuint BufferSize)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  
                    /* Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint pos@[???] */
  if (BufferSize + 1 != 0) {
    uVar2 = 0;
    uVar3 = (ulong)(BufferSize + 1);
    do {
      uVar1 = (ulong)uVar2;
                    /* Begin: inline ALfloat lerp32(ALfloat * vals, ALuint frac) */
      fVar4 = data[uVar1];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      uVar3 = uVar3 - 1;
      uVar2 = uVar2 + (frac + increment >> 0xe);
      *OutBuffer = fVar4 + ((data + uVar1)[1] - fVar4) * (float)frac * 6.1035156e-05;
      frac = frac + increment & 0x3fff;
      OutBuffer = OutBuffer + 1;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x414804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x414804` | **CBRANCH** | `` | `(ram, 0x414848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x414810` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x414814` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x414814` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 6 | `0x414818` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x414818` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000021, 8), (unique, 0x10000029, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x414818` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x414818` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x414818` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x414818` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x41481c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 13 | `0x41481c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x41481c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x414820` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x414820` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 17 | `0x414824` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38800000, 4)` | Floating-point multiplication |
| 18 | `0x414828` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer addition |
| 19 | `0x41482c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 20 | `0x414830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x414830` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x414834` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x414838` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x414838` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 25 | `0x41483c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x41483c` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x414840` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 28 | `0x414844` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x414844` | **CBRANCH** | `` | `(ram, 0x414818, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x414844` | **COPY** | `(unique, 0x10000029, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 31 | `0x414848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 203 | 203 | 0 |
| frac | (unique, 0x24300, 4) | ? | — | 78 | 193 | 115 |
| frac | (register, 0x4008, 4) | ? | — | 41 | 193 | 152 |
| frac | (register, 0x4008, 4) | ? | — | 193 | 193 | 0 |
| increment | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |
| OutBuffer | (unique, 0x10000021, 8) | ? | — | 135 | 206 | 71 |
| OutBuffer | (unique, 0x10000029, 8) | ? | — | 135 | 207 | 72 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 77 | 205 | 128 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 206 | 206 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 66 | 149 | 83 |
| uVar3 | (register, 0x4048, 8) | ? | — | 18 | 149 | 131 |
| uVar3 | (register, 0x4048, 8) | ? | — | 66 | 149 | 83 |
| BufferSize | (register, 0x4020, 4) | ? | — | 3 | 3 | 0 |
| fVar4 | (register, 0x5040, 4) | ? | — | 30 | 65 | 35 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 19 | 203 | 184 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 71 | 198 | 127 |
| uVar2 | (register, 0x4040, 4) | ? | — | 19 | 198 | 179 |
| uVar2 | (register, 0x4040, 4) | ? | — | 197 | 198 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | ALfloat * | 1 |
| frac | typedef ALuint uint | 3 |
| increment | typedef ALuint uint | 1 |
| OutBuffer | ALfloat * | 4 |
| BufferSize | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frac | (register, 0x4008, 4) | 0x414818 | INT_ZEXT@0x414820, INT_ADD@0x414828 |
| OutBuffer | (register, 0x4018, 8) | 0x414818 | PTRADD@0x41483c, STORE@0x41483c |
| uVar3 | (register, 0x4048, 8) | 0x414818 | INT_SUB@0x414834 |
| uVar2 | (register, 0x4040, 4) | 0x414818 | INT_ZEXT@0x414818, INT_ADD@0x414838 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 36

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x414800 | — |
| block_1 | BlockNode | B1 | 0x414808 | — |
| block_2 | BlockNode | B2 | 0x414818 | — |
| block_3 | BlockNode | B3 | 0x414848 | — |
| stmt_0 | StmtNode | assignment | 0x414800 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x414804 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x414804 | 2 |
| expr_5 | ExprNode | None (ram, 0x414848, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x414810 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x414814 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x414814 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x414818 | 6 |
| expr_13 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x414818 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (unique, 0x10000021, 8), (unique, 0x10000029, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x414818 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x414818 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x414818 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x414818 | 11 |
| expr_23 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41481c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_26 | StmtNode | load | 0x41481c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41481c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x414820 | 15 |
| expr_31 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x414820 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x414824 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x414828 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41482c | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x414830 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x414830 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x414834 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x414838 | 23 |
| expr_47 | ExprNode | (unique, 0x7f00, 4) (unique, 0x23d00, 4), (const, 0xe, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x414838 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x41483c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41483c | 26 |
| expr_53 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x414840 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3fff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x414844 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x414844 | 29 |
| expr_59 | ExprNode | None (ram, 0x414818, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x414844 | 30 |
| expr_61 | ExprNode | (unique, 0x10000029, 8) (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | return | 0x414848 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414800 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 1 | 0x414804 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x414804 | if ((unique, 0x31500, 1)) goto (ram, 0x414848, 1) |  | (ram, 0x414848, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x414810 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x414814 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x414814 | (unique, 0x10000021, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000021, 8) | (register, 0x4018, 8) | inferred |
| 6 | 0x414818 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 7 | 0x414818 | (register, 0x4018, 8) = phi((unique, 0x10000021, 8), (unique, 0x10000029, 8)) | (register, 0x4018, 8) | (unique, 0x10000021, 8), (unique, 0x10000029, 8) | inferred |
| 8 | 0x414818 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x414818 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x24300, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x24300, 4) | inferred |
| 10 | 0x414818 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x414818 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 12 | 0x41481c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 13 | 0x41481c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x41481c | (unique, 0x1a2300, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x414820 | (unique, 0x2b9700, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x2b9700, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x414820 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 17 | 0x414824 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38800000, 4) | inferred |
| 18 | 0x414828 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | exact |
| 19 | 0x41482c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x414830 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x414830 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x414834 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x414838 | (unique, 0x7f00, 4) = int_right((unique, 0x23d00, 4), (const, 0xe, 4)) | (unique, 0x7f00, 4) | (unique, 0x23d00, 4), (const, 0xe, 4) | inferred |
| 24 | 0x414838 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 25 | 0x41483c | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 26 | 0x41483c | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x414840 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3fff, 4) | inferred |
| 28 | 0x414844 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x414844 | if ((unique, 0x31400, 1)) goto (ram, 0x414818, 1) |  | (ram, 0x414818, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x414844 | (unique, 0x10000029, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000029, 8) | (register, 0x4018, 8) | inferred |
| 31 | 0x414848 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x414800\n0x414804"]
    BB1["Block 1\n0x414808\n0x414814"]
    BB2["Block 2\n0x414818\n0x414844"]
    BB3["Block 3\n0x414848\n0x414848"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414800 | 0x414804 | 0 | 2 |
| 1 | 0x414808 | 0x414814 | 1 | 1 |
| 2 | 0x414818 | 0x414844 | 2 | 2 |
| 3 | 0x414848 | 0x414848 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x414800\n0x414807"]
    BB1["Block 1\n0x414808\n0x414817"]
    BB2["Block 2\n0x414818\n0x414847"]
    BB3["Block 3\n0x414848\n0x41484b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x414800 | 0x414807 | 2 |
| 1 | 0x414808 | 0x414817 | 4 |
| 2 | 0x414818 | 0x414847 | 12 |
| 3 | 0x414848 | 0x41484b | 1 |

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
| parameter | data | ALfloat * |
| parameter | frac | typedef ALuint uint |
| parameter | increment | typedef ALuint uint |
| parameter | OutBuffer | ALfloat * |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e6c8` | — | — | DATA | No | Yes |
| `0x86ca60` | — | — | INDIRECTION | No | Yes |
| `0x89f980` | — | — | DATA | No | Yes |
| `0x40f9cc` | CalcNonAttnSourceParams | — | DATA | No | No |
| `0x40f53c` | CalcSourceParams | — | DATA | No | No |
