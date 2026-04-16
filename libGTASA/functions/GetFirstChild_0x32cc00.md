# Function: `GetFirstChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc00` |
| **Signature** | `RwFrame * GetFirstChild(RwFrame * pFrame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc00` .. `0x32cc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc00
 * Signature: RwFrame * GetFirstChild(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstChild @ 0x7f518c | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * GetFirstChild(RwFrame *pFrame)

{
  RwFrame *pRVar1;
  
  pRVar1 = GetFirstChild(pFrame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f518c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc00 | — |
| stmt_0 | StmtNode | call | 0x32cc0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f518c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc0c | (register, 0x4000, 8) = (ram, 0x7f518c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f518c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc00\n0x32cc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc00 | 0x32cc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc00\n0x32cc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc00 | 0x32cc0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f518c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstChild["GetFirstChild"]
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> GetFirstChild
    GetFirstChild_callee["GetFirstChild"]
    GetFirstChild -->|"call"| GetFirstChild_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstChild` | `—` | `0x7f518c` | `0x32cc0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e670` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | GetFirstChild | — | DATA | Yes | Yes |
