# Function: `FindTrafficLightTypeFromOrientation`

> **Qualified Name:** `CTrafficLights::FindTrafficLightTypeFromOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533910` |
| **Signature** | `Int32 FindTrafficLightTypeFromOrientation(float Orientation)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x533910` .. `0x53395b` |

## Function Metadata

**Comment:**

trafficlights.cpp:1119
DWARF DIE: 7624bf
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533910
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: Int32 FindTrafficLightTypeFromOrientation(float Orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Unknown calling convention */
/* trafficlights.cpp:1119
   DWARF DIE: 7624bf
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CTrafficLights::FindTrafficLightTypeFromOrientation(float Orientation)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  Int32 IVar4;
  float fVar5;
  
  fVar5 = SUB164((float16)Orientation,0);
  if ((60.0 < fVar5) && (fVar5 < 150.0)) {
    return 1;
  }
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (fVar5 < 330.0) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar5)) {
      bVar1 = fVar5 < 240.0;
      bVar2 = fVar5 == 240.0;
      bVar3 = false;
    }
  }
  IVar4 = 1;
  if (bVar2 || bVar1 != bVar3) {
    IVar4 = 2;
  }
  return IVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533910` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x533918` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x53391c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3 | `0x53391c` | **CBRANCH** | `` | `(ram, 0x533938, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x533928` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 5 | `0x53392c` | **CBRANCH** | `` | `(ram, 0x533938, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x533934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x533934` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x53394c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43a50000, 4)` | Floating-point less-than |
| 9 | `0x533950` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x533950` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x533950` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x533950` | **CBRANCH** | `` | `(ram, 0x533954, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x533950` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x533950` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x533950` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x533950` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 17 | `0x533950` | **CBRANCH** | `` | `(ram, 0x533954, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 18 | `0x533950` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point less-than |
| 19 | `0x533950` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point equality comparison |
| 20 | `0x533950` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x533950` | **BOOL_NEGATE** | `(unique, 0x1000001b, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 22 | `0x533954` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 23 | `0x533954` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 24 | `0x533954` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 25 | `0x533954` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x533954` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x533954` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x533954` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x533954` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x533954` | **BOOL_OR** | `(unique, 0x1000001d, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 31 | `0x533958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x533958` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | ? | — | 96 | 115 | 19 |
| bVar1 | (register, 0x100, 1) | ? | — | 76 | 115 | 39 |
| bVar1 | (register, 0x100, 1) | ? | — | 84 | 115 | 31 |
| bVar1 | (register, 0x100, 1) | ? | — | 92 | 115 | 23 |
| bVar2 | (register, 0x101, 1) | ? | — | 120 | 198 | 78 |
| bVar2 | (register, 0x101, 1) | ? | — | 78 | 120 | 42 |
| bVar2 | (register, 0x101, 1) | ? | — | 85 | 120 | 35 |
| bVar2 | (register, 0x101, 1) | ? | — | 93 | 120 | 27 |
| Orientation | (VARIABLE, 0x0, 4) | ? | — | 105 | 105 | 0 |
| bVar3 | (register, 0x103, 1) | ? | — | 96 | 130 | 34 |
| bVar3 | (register, 0x103, 1) | ? | — | 82 | 130 | 48 |
| bVar3 | (register, 0x103, 1) | ? | — | 87 | 130 | 43 |
| bVar3 | (register, 0x103, 1) | ? | — | 95 | 130 | 35 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 114 | 136 | 22 |
| IVar4 | (unique, 0x34700, 4) | ? | — | 101 | 114 | 13 |
| IVar4 | (register, 0x4040, 4) | ? | — | 114 | 137 | 23 |
| fVar5 | (register, 0x5000, 4) | ? | — | 20 | 177 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Orientation | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | 0x533954 | INT_NOTEQUAL@0x533954 |
| bVar2 | (register, 0x101, 1) | 0x533954 | BOOL_OR@0x533954 |
| bVar3 | (register, 0x103, 1) | 0x533954 | INT_NOTEQUAL@0x533954 |
| IVar4 | (unique, 0x34700, 4) | 0x533954 | COPY@0x533958 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 38

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533910 | — |
| block_1 | BlockNode | B1 | 0x533920 | — |
| block_2 | BlockNode | B2 | 0x533930 | — |
| block_3 | BlockNode | B3 | 0x533938 | — |
| block_4 | BlockNode | B4 | 0x533950 | — |
| block_5 | BlockNode | B5 | 0x533950 | — |
| block_6 | BlockNode | B6 | 0x533954 | — |
| block_7 | BlockNode | B7 | 0x533954 | — |
| block_8 | BlockNode | B8 | 0x533954 | — |
| stmt_0 | StmtNode | assignment | 0x533910 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x533918 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53391c | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (const, 0x42700000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x53391c | 3 |
| expr_7 | ExprNode | None (ram, 0x533938, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x533928 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x53392c | 5 |
| expr_11 | ExprNode | None (ram, 0x533938, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | return | 0x533934 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x533934 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53394c | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43a50000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x533950 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x533950 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x533950 | 11 |
| expr_23 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x533950 | 12 |
| expr_25 | ExprNode | None (ram, 0x533954, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x533950 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x533950 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x533950 | 15 |
| expr_31 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x533950 | 16 |
| expr_33 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x533950 | 17 |
| expr_35 | ExprNode | None (ram, 0x533954, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x533950 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x533950 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x533950 | 20 |
| expr_41 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x533950 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1b500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x533954 | 22 |
| expr_45 | ExprNode | (unique, 0x5b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x533954 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x533954 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x533954 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x533954 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x533954 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x533954 | 28 |
| expr_57 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x533954 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x533954 | 30 |
| expr_61 | ExprNode | (unique, 0x1000001d, 1) (register, 0x101, 1), (unique, 0x5b00, 1) | — | — |
| stmt_62 | StmtNode | return | 0x533958 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x533958 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533910 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x533918 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 2 | 0x53391c | (unique, 0x2b00, 1) = float_less((const, 0x42700000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42700000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x53391c | if ((unique, 0x2b00, 1)) goto (ram, 0x533938, 1) |  | (ram, 0x533938, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x533928 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 5 | 0x53392c | if ((register, 0x100, 1)) goto (ram, 0x533938, 1) |  | (ram, 0x533938, 1), (register, 0x100, 1) | inferred |
| 6 | 0x533934 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x533934 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x53394c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43a50000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43a50000, 4) | inferred |
| 9 | 0x533950 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x533950 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x533950 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x533950 | if ((register, 0x100, 1)) goto (ram, 0x533954, 1) |  | (ram, 0x533954, 1), (register, 0x100, 1) | inferred |
| 13 | 0x533950 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x533950 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x533950 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x533950 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 17 | 0x533950 | if ((unique, 0x1000001b, 1)) goto (ram, 0x533954, 1) |  | (ram, 0x533954, 1), (unique, 0x1000001b, 1) | inferred |
| 18 | 0x533950 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 19 | 0x533950 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x43700000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 20 | 0x533950 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x533950 | (unique, 0x1000001b, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000001b, 1) | (unique, 0x1b500, 1) | inferred |
| 22 | 0x533954 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 23 | 0x533954 | if ((unique, 0x1000001d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000001d, 1) | inferred |
| 24 | 0x533954 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 25 | 0x533954 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x533954 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 27 | 0x533954 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 28 | 0x533954 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 29 | 0x533954 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x533954 | (unique, 0x1000001d, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x1000001d, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 31 | 0x533958 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x533958 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x533910\n0x53391c"]
    BB1["Block 1\n0x533920\n0x53392c"]
    BB2["Block 2\n0x533930\n0x533934"]
    BB3["Block 3\n0x533938\n0x533950"]
    BB4["Block 4\n0x533950\n0x533950"]
    BB5["Block 5\n0x533950\n0x533950"]
    BB6["Block 6\n0x533954\n0x533954"]
    BB7["Block 7\n0x533954\n0x533954"]
    BB8["Block 8\n0x533954\n0x533958"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533910 | 0x53391c | 0 | 2 |
| 1 | 0x533920 | 0x53392c | 1 | 2 |
| 2 | 0x533930 | 0x533934 | 1 | 0 |
| 3 | 0x533938 | 0x533950 | 2 | 2 |
| 4 | 0x533950 | 0x533950 | 1 | 2 |
| 5 | 0x533950 | 0x533950 | 1 | 1 |
| 6 | 0x533954 | 0x533954 | 3 | 2 |
| 7 | 0x533954 | 0x533954 | 1 | 1 |
| 8 | 0x533954 | 0x533958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x533910\n0x53391f"]
    BB1["Block 1\n0x533920\n0x53392f"]
    BB2["Block 2\n0x533930\n0x533937"]
    BB3["Block 3\n0x533938\n0x53395b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533910 | 0x53391f | 4 |
| 1 | 0x533920 | 0x53392f | 4 |
| 2 | 0x533930 | 0x533937 | 2 |
| 3 | 0x533938 | 0x53395b | 9 |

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
| parameter | Orientation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873418` | — | — | INDIRECTION | No | Yes |
| `0x8bb738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CTrafficLights::FindTrafficLightTypeFromOrientation | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

