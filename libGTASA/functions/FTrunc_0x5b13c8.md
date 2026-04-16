# Function: `FTrunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b13c8` |
| **Signature** | `float FTrunc(float n, int digits)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5b13c8` .. `0x5b1437` |

## Function Metadata

**Comment:**

Camera.cpp:1749
DWARF DIE: 97c31a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b13c8
 * Signature: float FTrunc(float n, int digits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: modff @ 0x320bd0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: float | float
 */

/* Camera.cpp:1749
   DWARF DIE: 97c31a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float FTrunc(float n,int digits)

{
  float fVar1;
  float fVar2;
  float local_14;
  
                    /* Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar1 = powf(10.0,(float)(digits + 1));
  fVar2 = -5.0;
  if (0.0 <= n) {
    fVar2 = 5.0;
  }
  modff((fVar2 + n * fVar1) / 10.0,&local_14);
  fVar1 = powf(10.0,(float)digits);
  return local_14 / fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b13dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x5b13e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 2 | `0x5b13f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 3 | `0x5b13f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b13f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x5b1400` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5b1400` | **CBRANCH** | `` | `(ram, 0x5b1404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5b1400` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b1404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x5b1404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x5b1404` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b1408` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 12 | `0x5b140c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b1410` | **CALL** | `` | `(ram, 0x320bd0, 8), (register, 0x5000, 4), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5b1410` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5b1418` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 16 | `0x5b1420` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 17 | `0x5b142c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x5000, 4)` | Floating-point division |
| 18 | `0x5b1434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 19 | `0x5b1434` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| digits | (register, 0x4000, 4) | ? | — | 23 | 97 | 74 |
| n | (register, 0x5000, 4) | ? | — | 81 | 301 | 220 |
| fVar2 | (register, 0x5020, 4) | ? | — | 82 | 229 | 147 |
| fVar2 | (register, 0x5020, 4) | ? | — | 70 | 229 | 159 |
| fVar2 | (register, 0x5020, 4) | ? | — | 76 | 229 | 153 |
| fVar1 | (register, 0x5000, 4) | ? | — | 44 | 81 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 106 | 115 | 9 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 322 | 322 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 322 | 323 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 115 | 323 | 208 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| digits | int | 1 |
| n | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| n | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5b1404 | FLOAT_ADD@0x5b1404 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b13c8 | — |
| block_1 | BlockNode | B1 | 0x5b1400 | — |
| block_2 | BlockNode | B2 | 0x5b1404 | — |
| stmt_0 | StmtNode | assignment | 0x5b13dc | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b13e8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5b13f0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x5b13f0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b13f4 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1400 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5b1400 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b1404, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1400 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x40a00000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b1404 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1404 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b1404 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1408 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b140c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5b1410 | 13 |
| expr_27 | ExprNode | None (ram, 0x320bd0, 8), (register, 0x5000, 4), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1410 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x5a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b1418 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5b1420 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x5b142c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffec, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5b1434 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1434 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b13dc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 1 | 0x5b13e8 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 2 | 0x5b13f0 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x5b13f0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2c, 4) | inferred |
| 4 | 0x5b13f4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5b1400 | (register, 0x5020, 4) = copy((const, 0xc0a00000, 4)) | (register, 0x5020, 4) | (const, 0xc0a00000, 4) | inferred |
| 6 | 0x5b1400 | if ((register, 0x100, 1)) goto (ram, 0x5b1404, 1) |  | (ram, 0x5b1404, 1), (register, 0x100, 1) | inferred |
| 7 | 0x5b1400 | (register, 0x5020, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5020, 4) | (const, 0x40a00000, 4) | inferred |
| 8 | 0x5b1404 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5b1404 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x5b1404 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5b1408 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 12 | 0x5b140c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 13 | 0x5b1410 | (ram, 0x320bd0, 8)((register, 0x5000, 4), (register, 0x4000, 8)) |  | (ram, 0x320bd0, 8), (register, 0x5000, 4), (register, 0x4000, 8) | inferred |
| 14 | 0x5b1410 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x5a, 4) | inferred |
| 15 | 0x5b1418 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x5b1420 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x5b142c | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffec, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffec, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5b1434 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x5b1434 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b13c8\n0x5b1400"]
    BB1["Block 1\n0x5b1400\n0x5b1400"]
    BB2["Block 2\n0x5b1404\n0x5b1434"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b13c8 | 0x5b1400 | 0 | 2 |
| 1 | 0x5b1400 | 0x5b1400 | 1 | 1 |
| 2 | 0x5b1404 | 0x5b1434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b13c8\n0x5b1437"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b13c8 | 0x5b1437 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | digits | int |
| parameter | n | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x320bd0, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FTrunc["FTrunc"]
    powf_callee["powf"]
    FTrunc -->|"call"| powf_callee
    modff_callee["modff"]
    FTrunc -->|"call"| modff_callee
    powf_callee["powf"]
    FTrunc -->|"call"| powf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5b13f0` | No | Yes | powf |
| `modff` | `<EXTERNAL>` | `0x320bd0` | `0x5b1410` | No | Yes | modff |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5b1420` | No | Yes | powf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a80` | — | — | INDIRECTION | No | Yes |
| `0x8cca68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FTrunc | — | WRITE | Yes | Yes |
