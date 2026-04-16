# Function: `MakeAngleLessThan180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b05b0` |
| **Signature** | `void MakeAngleLessThan180(float * AngleToChange)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5b05b0` .. `0x5b0607` |

## Function Metadata

**Comment:**

Camera.cpp:1185
DWARF DIE: 97bf30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b05b0
 * Signature: void MakeAngleLessThan180(float * AngleToChange)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Camera.cpp:1185
   DWARF DIE: 97bf30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MakeAngleLessThan180(float *AngleToChange)

{
  float fVar1;
  
  fVar1 = *AngleToChange;
  if (3.1415927 <= fVar1) {
    do {
      fVar1 = fVar1 + -6.2831855;
    } while (3.1415927 <= fVar1);
    *AngleToChange = fVar1;
  }
  if (fVar1 < -3.1415927) {
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < -3.1415927);
    *AngleToChange = fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b05b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5b05bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2 | `0x5b05c0` | **CBRANCH** | `` | `(ram, 0x5b05dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b05cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 4 | `0x5b05cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5b05d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x5b05d4` | **CBRANCH** | `` | `(ram, 0x5b05cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5b05d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x5b05dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b05e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 10 | `0x5b05e8` | **CBRANCH** | `` | `(ram, 0x5b0604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b05f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 12 | `0x5b05f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5b05f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 14 | `0x5b05fc` | **CBRANCH** | `` | `(ram, 0x5b05f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5b0600` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x5b0604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 163 | 129 |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 161 | 78 |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 203 | 120 |
| fVar1 | (register, 0x5000, 4) | ? | — | 161 | 199 | 38 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2 | 191 | 189 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 195 | 161 |
| AngleToChange | (register, 0x4000, 8) | ? | — | 2 | 103 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AngleToChange | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5b05cc | FLOAT_ADD@0x5b05cc |
| fVar1 | (register, 0x5000, 4) | 0x5b05f4 | FLOAT_ADD@0x5b05f4 |
| fVar1 | (register, 0x5000, 4) | 0x5b05dc | FLOAT_LESS@0x5b05e4, MULTIEQUAL@0x5b05f4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b05b0 | — |
| block_1 | BlockNode | B1 | 0x5b05cc | — |
| block_2 | BlockNode | B2 | 0x5b05d8 | — |
| block_3 | BlockNode | B3 | 0x5b05dc | — |
| block_4 | BlockNode | B4 | 0x5b05f4 | — |
| block_5 | BlockNode | B5 | 0x5b0600 | — |
| block_6 | BlockNode | B6 | 0x5b0604 | — |
| stmt_0 | StmtNode | load | 0x5b05b4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b05bc | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5b05c0 | 2 |
| expr_5 | ExprNode | None (ram, 0x5b05dc, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b05cc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b05cc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b05d0 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5b05d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b05cc, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5b05d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b05dc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b05e4 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5b05e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b0604, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b05f4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b05f4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b05f8 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5b05fc | 14 |
| expr_29 | ExprNode | None (ram, 0x5b05f4, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5b0600 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5b0604 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b05b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5b05bc | (register, 0x100, 1) = float_lessequal((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x5b05c0 | if ((register, 0x100, 1)) goto (ram, 0x5b05dc, 1) |  | (ram, 0x5b05dc, 1), (register, 0x100, 1) | inferred |
| 3 | 0x5b05cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 4 | 0x5b05cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5b05d0 | (register, 0x100, 1) = float_lessequal((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x5b05d4 | if ((register, 0x100, 1)) goto (ram, 0x5b05cc, 1) |  | (ram, 0x5b05cc, 1), (register, 0x100, 1) | inferred |
| 7 | 0x5b05d8 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 8 | 0x5b05dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5b05e4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 10 | 0x5b05e8 | if ((register, 0x100, 1)) goto (ram, 0x5b0604, 1) |  | (ram, 0x5b0604, 1), (register, 0x100, 1) | inferred |
| 11 | 0x5b05f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 12 | 0x5b05f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5b05f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 14 | 0x5b05fc | if ((register, 0x100, 1)) goto (ram, 0x5b05f4, 1) |  | (ram, 0x5b05f4, 1), (register, 0x100, 1) | inferred |
| 15 | 0x5b0600 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x5b0604 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b05b0\n0x5b05c0"]
    BB1["Block 1\n0x5b05cc\n0x5b05d4"]
    BB2["Block 2\n0x5b05d8\n0x5b05d8"]
    BB3["Block 3\n0x5b05dc\n0x5b05e8"]
    BB4["Block 4\n0x5b05f4\n0x5b05fc"]
    BB5["Block 5\n0x5b0600\n0x5b0600"]
    BB6["Block 6\n0x5b0604\n0x5b0604"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b05b0 | 0x5b05c0 | 0 | 2 |
| 1 | 0x5b05cc | 0x5b05d4 | 2 | 2 |
| 2 | 0x5b05d8 | 0x5b05d8 | 1 | 1 |
| 3 | 0x5b05dc | 0x5b05e8 | 2 | 2 |
| 4 | 0x5b05f4 | 0x5b05fc | 2 | 2 |
| 5 | 0x5b0600 | 0x5b0600 | 1 | 1 |
| 6 | 0x5b0604 | 0x5b0604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5b05b0\n0x5b05c3"]
    BB1["Block 1\n0x5b05c4\n0x5b05cb"]
    BB2["Block 2\n0x5b05cc\n0x5b05d7"]
    BB3["Block 3\n0x5b05d8\n0x5b05db"]
    BB4["Block 4\n0x5b05dc\n0x5b05eb"]
    BB5["Block 5\n0x5b05ec\n0x5b05f3"]
    BB6["Block 6\n0x5b05f4\n0x5b05ff"]
    BB7["Block 7\n0x5b0600\n0x5b0603"]
    BB8["Block 8\n0x5b0604\n0x5b0607"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b05b0 | 0x5b05c3 | 5 |
| 1 | 0x5b05c4 | 0x5b05cb | 2 |
| 2 | 0x5b05cc | 0x5b05d7 | 3 |
| 3 | 0x5b05d8 | 0x5b05db | 1 |
| 4 | 0x5b05dc | 0x5b05eb | 4 |
| 5 | 0x5b05ec | 0x5b05f3 | 2 |
| 6 | 0x5b05f4 | 0x5b05ff | 3 |
| 7 | 0x5b0600 | 0x5b0603 | 1 |
| 8 | 0x5b0604 | 0x5b0607 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AngleToChange | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a20` | — | — | INDIRECTION | No | Yes |
| `0x8cc8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x80c000` | — | MakeAngleLessThan180 | — | DATA | Yes | Yes |
