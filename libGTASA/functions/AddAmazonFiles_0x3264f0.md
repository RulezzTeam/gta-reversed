# Function: `AddAmazonFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3264f0` |
| **Signature** | `void AddAmazonFiles(bool loadTexdb)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3264f0` .. `0x3264ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3264f0
 * Signature: void AddAmazonFiles(bool loadTexdb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAmazonFiles @ 0x452a18 | (global)
 * TYPE: bool | bool
 */

void AddAmazonFiles(bool loadTexdb)

{
  AddAmazonFiles(loadTexdb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3264fc` | **CALL** | `` | `(ram, 0x452a18, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3264fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| loadTexdb | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| loadTexdb | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3264f0 | — |
| stmt_0 | StmtNode | call | 0x3264fc | 0 |
| expr_1 | ExprNode | None (ram, 0x452a18, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3264fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3264fc | (ram, 0x452a18, 8)((register, 0x4000, 1)) |  | (ram, 0x452a18, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3264fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264f0\n0x3264fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3264f0 | 0x3264fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264f0\n0x3264ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3264f0 | 0x3264ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | loadTexdb | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452a18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAmazonFiles["AddAmazonFiles"]
    Initialise_caller["Initialise"]
    Initialise_caller --> AddAmazonFiles
    AddAmazonFiles_callee["AddAmazonFiles"]
    AddAmazonFiles -->|"call"| AddAmazonFiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFileMgr` | `0x5d282c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAmazonFiles` | `—` | `0x452a18` | `0x3264fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2894` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | AddAmazonFiles | — | DATA | Yes | Yes |
