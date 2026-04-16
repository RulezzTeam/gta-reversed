# Function: `ReInitialise`

> **Qualified Name:** `CStreamedScripts::ReInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3270a0` |
| **Signature** | `void ReInitialise(CStreamedScripts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3270a0` .. `0x3270af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3270a0
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void ReInitialise(CStreamedScripts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReInitialise @ 0x4ff728 | CStreamedScripts
 * TYPE: CStreamedScripts * | CStreamedScripts
 */

void __thiscall CStreamedScripts::ReInitialise(CStreamedScripts *this)

{
  ReInitialise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3270ac` | **CALL** | `` | `(ram, 0x4ff728, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3270ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3270a0 | — |
| stmt_0 | StmtNode | call | 0x3270ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4ff728, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3270ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3270ac | (ram, 0x4ff728, 8)((register, 0x4000, 8)) |  | (ram, 0x4ff728, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3270ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270a0\n0x3270ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3270a0 | 0x3270ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270a0\n0x3270af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3270a0 | 0x3270af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ff728, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInitialise["ReInitialise"]
    ReInit_caller["ReInit"]
    ReInit_caller --> ReInitialise
    ReInitialise_callee["ReInitialise"]
    ReInitialise -->|"call"| ReInitialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CStreaming` | `0x4916dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReInitialise` | `CStreamedScripts` | `0x4ff728` | `0x3270ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491700` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStreamedScripts::ReInitialise | CStreamedScripts | DATA | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

