# Function: `NVLogEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f070` |
| **Signature** | `void NVLogEnable(ENVLogLevel inLevel, NvBool inEnable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x42f070` .. `0x42f0b7` |

## Function Metadata

**Comment:**

nv_log.cpp:102
DWARF DIE: 24b636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f070
 * Signature: void NVLogEnable(ENVLogLevel inLevel, NvBool inEnable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ENVLogLevel | ENVLogLevel
 * TYPE: typedef NvBool NvU8 | typedef NvBool NvU8
 */

/* nv_log.cpp:102
   DWARF DIE: 24b636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NVLogEnable(ENVLogLevel inLevel,NvBool inEnable)

{
  if (inEnable == '\0') {
    g_NVLogMask = g_NVLogMask & (int)~inLevel;
  }
  else {
    g_NVLogMask = g_NVLogMask | (ulong)inLevel;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x42f074` | **CBRANCH** | `` | `(ram, 0x42f090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42f080` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x42f088` | **INT_OR** | `(register, 0x4040, 8)` | `(ram, 0x95dca8, 8), (register, 0x4048, 8)` | Bitwise OR |
| 4 | `0x42f08c` | **BRANCH** | `` | `(ram, 0x42f0a8, 1)` | Unconditional jump to target address |
| 5 | `0x42f098` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 6 | `0x42f09c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x42f09c` | **CAST** | `(unique, 0x10000000, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 8 | `0x42f0a4` | **INT_AND** | `(register, 0x4040, 8)` | `(ram, 0x95dca8, 8), (register, 0x4048, 8)` | Bitwise AND |
| 9 | `0x42f0a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x42f0b0` | **COPY** | `(ram, 0x95dca8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 11 | `0x42f0b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x42f0b4` | **COPY** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inLevel | (register, 0x4000, 4) | ? | — | 7 | 22 | 15 |
| inEnable | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inLevel | ENVLogLevel | 1 |
| inEnable | typedef NvBool NvU8 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f070 | — |
| block_1 | BlockNode | B1 | 0x42f090 | — |
| block_2 | BlockNode | B2 | 0x42f078 | — |
| block_3 | BlockNode | B3 | 0x42f0a8 | — |
| stmt_0 | StmtNode | assignment | 0x42f074 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x42f074 | 1 |
| expr_3 | ExprNode | None (ram, 0x42f090, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f080 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f088 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x95dca8, 8), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x42f08c | 4 |
| expr_9 | ExprNode | None (ram, 0x42f0a8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f098 | 5 |
| expr_11 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f09c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f09c | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 4) (unique, 0x56300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42f0a4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x95dca8, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f0a8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f0b0 | 10 |
| expr_21 | ExprNode | (ram, 0x95dca8, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x42f0b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42f0b4 | 12 |
| expr_25 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f074 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x42f074 | if ((unique, 0x31500, 1)) goto (ram, 0x42f090, 1) |  | (ram, 0x42f090, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x42f080 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x42f088 | (register, 0x4040, 8) = int_or((ram, 0x95dca8, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (ram, 0x95dca8, 8), (register, 0x4048, 8) | inferred |
| 4 | 0x42f08c | branch((ram, 0x42f0a8, 1)) |  | (ram, 0x42f0a8, 1) | inferred |
| 5 | 0x42f098 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x42f09c | (register, 0x4048, 8) = int_sext((unique, 0x10000000, 4)) | (register, 0x4048, 8) | (unique, 0x10000000, 4) | inferred |
| 7 | 0x42f09c | (unique, 0x10000000, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000000, 4) | (unique, 0x56300, 4) | inferred |
| 8 | 0x42f0a4 | (register, 0x4040, 8) = int_and((ram, 0x95dca8, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (ram, 0x95dca8, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x42f0a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x42f0b0 | (ram, 0x95dca8, 8) = copy((register, 0x4040, 8)) | (ram, 0x95dca8, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x42f0b4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x42f0b4 | (ram, 0x95dca8, 8) = copy((ram, 0x95dca8, 8)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x42f070\n0x42f074"]
    BB1["Block 1\n0x42f090\n0x42f0a4"]
    BB2["Block 2\n0x42f078\n0x42f08c"]
    BB3["Block 3\n0x42f0a8\n0x42f0b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f070 | 0x42f074 | 0 | 2 |
| 1 | 0x42f090 | 0x42f0a4 | 1 | 1 |
| 2 | 0x42f078 | 0x42f08c | 1 | 1 |
| 3 | 0x42f0a8 | 0x42f0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x42f070\n0x42f077"]
    BB1["Block 1\n0x42f078\n0x42f08f"]
    BB2["Block 2\n0x42f090\n0x42f0a7"]
    BB3["Block 3\n0x42f0a8\n0x42f0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f070 | 0x42f077 | 2 |
| 1 | 0x42f078 | 0x42f08f | 6 |
| 2 | 0x42f090 | 0x42f0a7 | 6 |
| 3 | 0x42f0a8 | 0x42f0b7 | 4 |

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
| parameter | inLevel | ENVLogLevel |
| parameter | inEnable | typedef NvBool NvU8 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d968` | — | — | INDIRECTION | No | Yes |
| `0x8a3850` | — | — | DATA | No | Yes |
