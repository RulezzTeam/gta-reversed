# Function: `emu_TexturingSetEnhancedDetail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fef0` |
| **Signature** | `void emu_TexturingSetEnhancedDetail(GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x34fef0` .. `0x34ff13` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:21
DWARF DIE: 539f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fef0
 * Signature: void emu_TexturingSetEnhancedDetail(GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: uint | uint
 */

/* EmuTextureUsage.cpp:21
   DWARF DIE: 539f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_TexturingSetEnhancedDetail(GLboolean with)

{
  uint uVar1;
  
  uVar1 = curShaderStateFlags | 0x800;
  if (with == '\0') {
    uVar1 = curShaderStateFlags & 0xfffff7ff;
  }
  curShaderStateFlags = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x34ff00` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 2 | `0x34ff04` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x800, 4)` | Bitwise OR |
| 3 | `0x34ff08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34ff08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x34ff08` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 6 | `0x34ff08` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 7 | `0x34ff0c` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 8 | `0x34ff10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x34ff10` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| with | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 23 | 27 | 4 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 27 | 41 | 14 |
| uVar1 | (unique, 0x10000005, 4) | ? | — | 27 | 42 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| with | typedef GLboolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x34ff08 | COPY@0x34ff0c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fef0 | — |
| block_1 | BlockNode | B1 | 0x34ff08 | — |
| block_2 | BlockNode | B2 | 0x34ff08 | — |
| stmt_0 | StmtNode | assignment | 0x34fef8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ff00 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffff7ff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ff04 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x800, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34ff08 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ff08 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ff08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 4) (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ff08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ff0c | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | return | 0x34ff10 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ff10 | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fef8 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x34ff00 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffff7ff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffff7ff, 4) | inferred |
| 2 | 0x34ff04 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x800, 4) | inferred |
| 3 | 0x34ff08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x34ff08 | (unique, 0x3b200, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 5 | 0x34ff08 | (unique, 0x10000001, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000001, 4) | (unique, 0x59b00, 4) | inferred |
| 6 | 0x34ff08 | (unique, 0x10000005, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000005, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x34ff0c | (ram, 0x9944a8, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9944a8, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x34ff10 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x34ff10 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34fef0\n0x34ff08"]
    BB1["Block 1\n0x34ff08\n0x34ff08"]
    BB2["Block 2\n0x34ff08\n0x34ff10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fef0 | 0x34ff08 | 0 | 2 |
| 1 | 0x34ff08 | 0x34ff08 | 1 | 1 |
| 2 | 0x34ff08 | 0x34ff10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fef0\n0x34ff13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fef0 | 0x34ff13 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_TexturingSetEnhancedDetail["emu_TexturingSetEnhancedDetail"]
    emu_TexturingSetEnhancedDetail_caller["emu_TexturingSetEnhancedDetail"]
    emu_TexturingSetEnhancedDetail_caller --> emu_TexturingSetEnhancedDetail
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_TexturingSetEnhancedDetail` | `—` | `0x32f840` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cd0` | — | — | DATA | No | Yes |
| `0x32f84c` | emu_TexturingSetEnhancedDetail | — | COMPUTED_CALL | Yes | Yes |
| `0x867758` | — | — | INDIRECTION | No | Yes |
| `0x88a9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_TexturingSetEnhancedDetail | — | DATA | Yes | Yes |
