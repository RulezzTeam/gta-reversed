# Function: `_rwpathisabsolute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee00` |
| **Signature** | `int _rwpathisabsolute(RwChar * path)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee00` .. `0x32ee0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee00
 * Signature: int _rwpathisabsolute(RwChar * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwpathisabsolute @ 0x354a48 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

int _rwpathisabsolute(RwChar *path)

{
  int iVar1;
  
  iVar1 = _rwpathisabsolute(path);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x354a48, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ee0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ee0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee00 | — |
| stmt_0 | StmtNode | call | 0x32ee0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x354a48, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ee0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ee0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee0c | (register, 0x4000, 4) = (ram, 0x354a48, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x354a48, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ee0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ee0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee00\n0x32ee0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee00 | 0x32ee0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee00\n0x32ee0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee00 | 0x32ee0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x354a48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwpathisabsolute["_rwpathisabsolute"]
    ImagePathForAllFullNames_caller["ImagePathForAllFullNames"]
    ImagePathForAllFullNames_caller --> _rwpathisabsolute
    _rwpathisabsolute_callee["_rwpathisabsolute"]
    _rwpathisabsolute -->|"call"| _rwpathisabsolute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImagePathForAllFullNames` | `—` | `0x371758` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwpathisabsolute` | `—` | `0x354a48` | `0x32ee0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3717a0` | ImagePathForAllFullNames | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwpathisabsolute | — | DATA | Yes | Yes |
