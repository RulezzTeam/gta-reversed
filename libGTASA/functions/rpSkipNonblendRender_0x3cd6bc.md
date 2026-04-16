# Function: `_rpSkipNonblendRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd6bc` |
| **Signature** | `void _rpSkipNonblendRender(bool doSkip)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3cd6bc` .. `0x3cd6cb` |

## Function Metadata

**Comment:**

openglpipe.cpp:321
DWARF DIE: 1e8960
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd6bc
 * Signature: void _rpSkipNonblendRender(bool doSkip)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* openglpipe.cpp:321
   DWARF DIE: 1e8960
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpSkipNonblendRender(bool doSkip)

{
  skipNonblendRender = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd6c4` | **COPY** | `(ram, 0x99b351, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x3cd6c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3cd6c8` | **COPY** | `(ram, 0x99b351, 1)` | `(ram, 0x99b351, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| doSkip | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| doSkip | bool | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd6bc | — |
| stmt_0 | StmtNode | assignment | 0x3cd6c4 | 0 |
| expr_1 | ExprNode | (ram, 0x99b351, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3cd6c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd6c8 | 2 |
| expr_5 | ExprNode | (ram, 0x99b351, 1) (ram, 0x99b351, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd6c4 | (ram, 0x99b351, 1) = copy((const, 0x0, 1)) | (ram, 0x99b351, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x3cd6c8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3cd6c8 | (ram, 0x99b351, 1) = copy((ram, 0x99b351, 1)) | (ram, 0x99b351, 1) | (ram, 0x99b351, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd6bc\n0x3cd6c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd6bc | 0x3cd6c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd6bc\n0x3cd6cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd6bc | 0x3cd6cb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | doSkip | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpSkipNonblendRender["_rpSkipNonblendRender"]
    _rpSkipNonblendRender_caller["_rpSkipNonblendRender"]
    _rpSkipNonblendRender_caller --> _rpSkipNonblendRender
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkipNonblendRender` | `—` | `0x32e940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948550` | — | — | DATA | No | Yes |
| `0x32e94c` | _rpSkipNonblendRender | — | COMPUTED_CALL | Yes | Yes |
| `0x86b7b8` | — | — | INDIRECTION | No | Yes |
| `0x89a960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _rpSkipNonblendRender | — | DATA | Yes | Yes |
