# Function: `Resample_point32_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4147d0` |
| **Signature** | `void Resample_point32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4147d0` .. `0x4147ff` |

## Function Metadata

**Comment:**

mixer_c.c:43
DWARF DIE: 224717
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4147d0
 * Signature: void Resample_point32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat * | ALfloat
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* mixer_c.c:43
   DWARF DIE: 224717
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Resample_point32_C(ALfloat *data,ALuint frac,ALuint increment,ALfloat *OutBuffer,
                       ALuint BufferSize)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  
                    /* Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint pos@[???] */
  if (BufferSize + 1 != 0) {
    uVar2 = 0;
    uVar3 = (ulong)(BufferSize + 1);
    do {
      uVar1 = (ulong)uVar2;
      uVar3 = uVar3 - 1;
      uVar2 = uVar2 + (frac + increment >> 0xe);
      *OutBuffer = data[uVar1];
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
| 0 | `0x4147d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x4147d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4147d4` | **CBRANCH** | `` | `(ram, 0x4147fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4147d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4147dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4147dc` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 6 | `0x4147e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4147e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4147e0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4147e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4147e0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4147e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4147e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4147e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer addition |
| 14 | `0x4147e8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 15 | `0x4147ec` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x4147ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 17 | `0x4147f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 18 | `0x4147f0` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4147f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 20 | `0x4147f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4147f8` | **CBRANCH** | `` | `(ram, 0x4147e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4147f8` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 23 | `0x4147fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BufferSize | (register, 0x4020, 4) | ? | — | 3 | 3 | 0 |
| data | (register, 0x4000, 8) | ? | — | 122 | 122 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 25 | 101 | 76 |
| uVar3 | (register, 0x4048, 8) | ? | — | 11 | 101 | 90 |
| uVar3 | (register, 0x4048, 8) | ? | — | 25 | 101 | 76 |
| frac | (unique, 0x24300, 4) | ? | — | 38 | 111 | 73 |
| frac | (register, 0x4008, 4) | ? | — | 21 | 111 | 90 |
| frac | (register, 0x4008, 4) | ? | — | 111 | 111 | 0 |
| increment | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 12 | 122 | 110 |
| OutBuffer | (unique, 0x10000019, 8) | ? | — | 87 | 124 | 37 |
| OutBuffer | (unique, 0x10000021, 8) | ? | — | 87 | 125 | 38 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 37 | 123 | 86 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 124 | 124 | 0 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 30 | 116 | 86 |
| uVar2 | (register, 0x4040, 4) | ? | — | 12 | 116 | 104 |
| uVar2 | (register, 0x4040, 4) | ? | — | 115 | 116 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BufferSize | typedef ALuint uint | 1 |
| data | ALfloat * | 1 |
| frac | typedef ALuint uint | 3 |
| increment | typedef ALuint uint | 1 |
| OutBuffer | ALfloat * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | 0x4147e0 | INT_SUB@0x4147e8 |
| frac | (register, 0x4008, 4) | 0x4147e0 | INT_ADD@0x4147e4 |
| OutBuffer | (register, 0x4018, 8) | 0x4147e0 | PTRADD@0x4147f0, STORE@0x4147f0 |
| uVar2 | (register, 0x4040, 4) | 0x4147e0 | INT_ZEXT@0x4147e0, INT_ADD@0x4147ec |

### SSA Def-Use Graph

Nodes: 17 | Edges: 32

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4147d0 | — |
| block_1 | BlockNode | B1 | 0x4147d8 | — |
| block_2 | BlockNode | B2 | 0x4147e0 | — |
| block_3 | BlockNode | B3 | 0x4147fc | — |
| stmt_0 | StmtNode | assignment | 0x4147d0 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4147d4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4147d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4147fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4147d8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4147dc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4147dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4147e0 | 6 |
| expr_13 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4147e0 | 7 |
| expr_15 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4147e0 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4147e0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4147e0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4147e0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4147e0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4147e4 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4147e8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4147ec | 15 |
| expr_31 | ExprNode | (unique, 0x7f00, 4) (unique, 0x23d00, 4), (const, 0xe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4147ec | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4147f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4147f0 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4147f4 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3fff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4147f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4147f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4147e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4147f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000021, 8) (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4147fc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4147d0 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 1 | 0x4147d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4147d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4147fc, 1) |  | (ram, 0x4147fc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4147d8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4147dc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x4147dc | (unique, 0x10000019, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000019, 8) | (register, 0x4018, 8) | inferred |
| 6 | 0x4147e0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 7 | 0x4147e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4147e0 | (register, 0x4018, 8) = phi((unique, 0x10000019, 8), (unique, 0x10000021, 8)) | (register, 0x4018, 8) | (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 9 | 0x4147e0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x4147e0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x24300, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x24300, 4) | inferred |
| 11 | 0x4147e0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x4147e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4147e4 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | exact |
| 14 | 0x4147e8 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x4147ec | (unique, 0x7f00, 4) = int_right((unique, 0x23d00, 4), (const, 0xe, 4)) | (unique, 0x7f00, 4) | (unique, 0x23d00, 4), (const, 0xe, 4) | inferred |
| 16 | 0x4147ec | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 17 | 0x4147f0 | *((register, 0x4018, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | exact |
| 18 | 0x4147f0 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4147f4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3fff, 4) | inferred |
| 20 | 0x4147f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4147f8 | if ((unique, 0x31400, 1)) goto (ram, 0x4147e0, 1) |  | (ram, 0x4147e0, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x4147f8 | (unique, 0x10000021, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000021, 8) | (register, 0x4018, 8) | inferred |
| 23 | 0x4147fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4147d0\n0x4147d4"]
    BB1["Block 1\n0x4147d8\n0x4147dc"]
    BB2["Block 2\n0x4147e0\n0x4147f8"]
    BB3["Block 3\n0x4147fc\n0x4147fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4147d0 | 0x4147d4 | 0 | 2 |
| 1 | 0x4147d8 | 0x4147dc | 1 | 1 |
| 2 | 0x4147e0 | 0x4147f8 | 2 | 2 |
| 3 | 0x4147fc | 0x4147fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4147d0\n0x4147d7"]
    BB1["Block 1\n0x4147d8\n0x4147df"]
    BB2["Block 2\n0x4147e0\n0x4147fb"]
    BB3["Block 3\n0x4147fc\n0x4147ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4147d0 | 0x4147d7 | 2 |
| 1 | 0x4147d8 | 0x4147df | 2 |
| 2 | 0x4147e0 | 0x4147fb | 7 |
| 3 | 0x4147fc | 0x4147ff | 1 |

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
| parameter | BufferSize | typedef ALuint uint |
| parameter | data | ALfloat * |
| parameter | frac | typedef ALuint uint |
| parameter | increment | typedef ALuint uint |
| parameter | OutBuffer | ALfloat * |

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
| `0x9507e0` | — | — | DATA | No | Yes |
| `0x86ca58` | — | — | INDIRECTION | No | Yes |
| `0x89f968` | — | — | DATA | No | Yes |
| `0x40f9cc` | CalcNonAttnSourceParams | — | DATA | No | Yes |
| `0x40f53c` | CalcSourceParams | — | DATA | No | Yes |
