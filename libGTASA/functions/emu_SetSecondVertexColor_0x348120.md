# Function: `emu_SetSecondVertexColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348120` |
| **Signature** | `void emu_SetSecondVertexColor(GLboolean enabled, GLfloat interpAmt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x348120` .. `0x348157` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:69
DWARF DIE: 381eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348120
 * Signature: void emu_SetSecondVertexColor(GLboolean enabled, GLfloat interpAmt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuCustomShader.cpp:69
   DWARF DIE: 381eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetSecondVertexColor(GLboolean enabled,GLfloat interpAmt)

{
  if (enabled != '\0') {
    curShaderStateFlags = curShaderStateFlags | 0x100000;
    colorInterp = interpAmt;
    return;
  }
  curShaderStateFlags = curShaderStateFlags & 0xffefffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x348130` | **CBRANCH** | `` | `(ram, 0x34814c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34813c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x100000, 4)` | Bitwise OR |
| 3 | `0x348140` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 4 | `0x348144` | **COPY** | `(ram, 0x9901d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x348148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x348148` | **COPY** | `(ram, 0x9901d0, 4)` | `(ram, 0x9901d0, 4)` | Direct copy/assignment of a value |
| 7 | `0x348148` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 8 | `0x34814c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 9 | `0x348150` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 10 | `0x348154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x348154` | **COPY** | `(ram, 0x9901d0, 4)` | `(ram, 0x9901d0, 4)` | Direct copy/assignment of a value |
| 12 | `0x348154` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 8 | 8 | 0 |
| interpAmt | (register, 0x5000, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |
| interpAmt | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348120 | — |
| block_1 | BlockNode | B1 | 0x34814c | — |
| block_2 | BlockNode | B2 | 0x348134 | — |
| stmt_0 | StmtNode | assignment | 0x348130 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x348130 | 1 |
| expr_3 | ExprNode | None (ram, 0x34814c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34813c | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x100000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x348140 | 3 |
| expr_7 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x348144 | 4 |
| expr_9 | ExprNode | (ram, 0x9901d0, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x348148 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x348148 | 6 |
| expr_13 | ExprNode | (ram, 0x9901d0, 4) (ram, 0x9901d0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x348148 | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34814c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffefffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x348150 | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | return | 0x348154 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x348154 | 11 |
| expr_23 | ExprNode | (ram, 0x9901d0, 4) (ram, 0x9901d0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x348154 | 12 |
| expr_25 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348130 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x348130 | if ((unique, 0x31500, 1)) goto (ram, 0x34814c, 1) |  | (ram, 0x34814c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x34813c | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x100000, 4) | inferred |
| 3 | 0x348140 | (ram, 0x9944a8, 4) = copy((unique, 0x59b00, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4) | inferred |
| 4 | 0x348144 | (ram, 0x9901d0, 4) = copy((register, 0x5000, 4)) | (ram, 0x9901d0, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x348148 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x348148 | (ram, 0x9901d0, 4) = copy((ram, 0x9901d0, 4)) | (ram, 0x9901d0, 4) | (ram, 0x9901d0, 4) | inferred |
| 7 | 0x348148 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 8 | 0x34814c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffefffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffefffff, 4) | inferred |
| 9 | 0x348150 | (ram, 0x9944a8, 4) = copy((unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24300, 4) | inferred |
| 10 | 0x348154 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x348154 | (ram, 0x9901d0, 4) = copy((ram, 0x9901d0, 4)) | (ram, 0x9901d0, 4) | (ram, 0x9901d0, 4) | inferred |
| 12 | 0x348154 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x348120\n0x348130"]
    BB1["Block 1\n0x34814c\n0x348154"]
    BB2["Block 2\n0x348134\n0x348148"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348120 | 0x348130 | 0 | 2 |
| 1 | 0x34814c | 0x348154 | 1 | 0 |
| 2 | 0x348134 | 0x348148 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x348120\n0x348133"]
    BB1["Block 1\n0x348134\n0x34814b"]
    BB2["Block 2\n0x34814c\n0x348157"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348120 | 0x348133 | 5 |
| 1 | 0x348134 | 0x34814b | 6 |
| 2 | 0x34814c | 0x348157 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |
| parameter | interpAmt | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetSecondVertexColor["emu_SetSecondVertexColor"]
    emu_SetSecondVertexColor_caller["emu_SetSecondVertexColor"]
    emu_SetSecondVertexColor_caller --> emu_SetSecondVertexColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetSecondVertexColor` | `—` | `0x329ec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946010` | — | — | DATA | No | Yes |
| `0x329ecc` | emu_SetSecondVertexColor | — | COMPUTED_CALL | Yes | Yes |
| `0x867220` | — | — | INDIRECTION | No | Yes |
| `0x8891c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_SetSecondVertexColor | — | DATA | Yes | Yes |
