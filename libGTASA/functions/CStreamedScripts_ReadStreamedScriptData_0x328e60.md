# Function: `ReadStreamedScriptData`

> **Qualified Name:** `CStreamedScripts::ReadStreamedScriptData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e60` |
| **Signature** | `void ReadStreamedScriptData(CStreamedScripts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e60` .. `0x328e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e60
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void ReadStreamedScriptData(CStreamedScripts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadStreamedScriptData @ 0x4ff83c | CStreamedScripts
 * TYPE: CStreamedScripts * | CStreamedScripts
 */

void __thiscall CStreamedScripts::ReadStreamedScriptData(CStreamedScripts *this)

{
  ReadStreamedScriptData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e6c` | **CALL** | `` | `(ram, 0x4ff83c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328e60 | — |
| stmt_0 | StmtNode | call | 0x328e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ff83c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e6c | (ram, 0x4ff83c, 8)((register, 0x4000, 8)) |  | (ram, 0x4ff83c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e60\n0x328e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e60 | 0x328e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e60\n0x328e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e60 | 0x328e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ff83c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadStreamedScriptData["ReadStreamedScriptData"]
    Init_caller["Init"]
    Init_caller --> ReadStreamedScriptData
    ReadStreamedScriptData_callee["ReadStreamedScriptData"]
    ReadStreamedScriptData -->|"call"| ReadStreamedScriptData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadStreamedScriptData` | `CStreamedScripts` | `0x4ff83c` | `0x328e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2e70` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | DATA | Yes | Yes |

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

