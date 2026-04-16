# Function: `emu_CustomShaderSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34807c` |
| **Signature** | `void emu_CustomShaderSet(GLvoid * withShader)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x34807c` .. `0x3480ab` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:28
DWARF DIE: 380d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34807c
 * Signature: void emu_CustomShaderSet(GLvoid * withShader)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLvoid * | GLvoid
 */

/* EmuCustomShader.cpp:28
   DWARF DIE: 380d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_CustomShaderSet(GLvoid *withShader)

{
                    /* Begin: inline void SetCustomShader(EmuShader * with) */
  EmuShader::curCustomShader = withShader;
  curAssignedShader = (EmuShader *)0x0;
  if (withShader != (GLvoid *)0x0) {
    EmuShader::curSelectedShader = *(RQShader **)withShader;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34808c` | **COPY** | `(ram, 0x9901c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x348090` | **COPY** | `(ram, 0x991988, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x348094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x348094` | **CBRANCH** | `` | `(ram, 0x3480a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34809c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 5 | `0x34809c` | **CAST** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x3480a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x3480a8` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 8 | `0x3480a8` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 9 | `0x3480a8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3480a8` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withShader | (register, 0x4000, 8) | ? | — | 7 | 31 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withShader | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34807c | — |
| block_1 | BlockNode | B1 | 0x348098 | — |
| block_2 | BlockNode | B2 | 0x3480a8 | — |
| stmt_0 | StmtNode | assignment | 0x34808c | 0 |
| expr_1 | ExprNode | (ram, 0x9901c8, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x348090 | 1 |
| expr_3 | ExprNode | (ram, 0x991988, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x348094 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x348094 | 3 |
| expr_7 | ExprNode | None (ram, 0x3480a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x34809c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34809c | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3480a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3480a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3480a8 | 8 |
| expr_17 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3480a8 | 9 |
| expr_19 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3480a8 | 10 |
| expr_21 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34808c | (ram, 0x9901c8, 8) = copy((register, 0x4000, 8)) | (ram, 0x9901c8, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x348090 | (ram, 0x991988, 8) = copy((const, 0x0, 8)) | (ram, 0x991988, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x348094 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x348094 | if ((unique, 0x31600, 1)) goto (ram, 0x3480a8, 1) |  | (ram, 0x3480a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x34809c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 5 | 0x34809c | (unique, 0x10000001, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3480a8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x3480a8 | (ram, 0x9901c8, 8) = copy((ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8) | inferred |
| 8 | 0x3480a8 | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 9 | 0x3480a8 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (register, 0x4040, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3480a8 | (ram, 0x991988, 8) = copy((ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34807c\n0x348094"]
    BB1["Block 1\n0x348098\n0x3480a4"]
    BB2["Block 2\n0x3480a8\n0x3480a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34807c | 0x348094 | 0 | 2 |
| 1 | 0x348098 | 0x3480a4 | 1 | 1 |
| 2 | 0x3480a8 | 0x3480a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34807c\n0x348097"]
    BB1["Block 1\n0x348098\n0x3480a7"]
    BB2["Block 2\n0x3480a8\n0x3480ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34807c | 0x348097 | 7 |
| 1 | 0x348098 | 0x3480a7 | 4 |
| 2 | 0x3480a8 | 0x3480ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withShader | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderSet["emu_CustomShaderSet"]
    emu_CustomShaderSet_caller["emu_CustomShaderSet"]
    emu_CustomShaderSet_caller --> emu_CustomShaderSet
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CustomShaderSet` | `—` | `0x327d00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f30` | — | — | DATA | No | Yes |
| `0x327d0c` | emu_CustomShaderSet | — | COMPUTED_CALL | Yes | Yes |
| `0x8671f8` | — | — | INDIRECTION | No | Yes |
| `0x889148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | emu_CustomShaderSet | — | DATA | Yes | Yes |
