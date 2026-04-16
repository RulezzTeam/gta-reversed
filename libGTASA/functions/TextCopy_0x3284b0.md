# Function: `TextCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3284b0` |
| **Signature** | `void TextCopy(GxtChar * pOutStr, GxtChar * pInStr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3284b0` .. `0x3284bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3284b0
 * Signature: void TextCopy(GxtChar * pOutStr, GxtChar * pInStr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TextCopy @ 0x76d598 | (global)
 * TYPE: GxtChar * | GxtChar
 */

void TextCopy(GxtChar *pOutStr,GxtChar *pInStr)

{
  TextCopy(pOutStr,pInStr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3284bc` | **CALL** | `` | `(ram, 0x76d598, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3284bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInStr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pOutStr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInStr | GxtChar * | 1 |
| pOutStr | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3284b0 | — |
| stmt_0 | StmtNode | call | 0x3284bc | 0 |
| expr_1 | ExprNode | None (ram, 0x76d598, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3284bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3284bc | (ram, 0x76d598, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x76d598, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3284bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284b0\n0x3284bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3284b0 | 0x3284bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284b0\n0x3284bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3284b0 | 0x3284bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInStr | GxtChar * |
| parameter | pOutStr | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76d598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TextCopy["TextCopy"]
    Construct_caller["Construct"]
    Construct_caller --> TextCopy
    TextCopy_callee["TextCopy"]
    TextCopy -->|"call"| TextCopy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x675d44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TextCopy` | `—` | `0x76d598` | `0x3284bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675db0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675dd0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | TextCopy | — | DATA | Yes | Yes |
