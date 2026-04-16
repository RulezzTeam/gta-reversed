# Function: `RemoveStreamedScriptFromMemory`

> **Qualified Name:** `CStreamedScripts::RemoveStreamedScriptFromMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aca0` |
| **Signature** | `void RemoveStreamedScriptFromMemory(CStreamedScripts * this, int32 StreamedScriptIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aca0` .. `0x32acaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aca0
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void RemoveStreamedScriptFromMemory(CStreamedScripts * this, int32 StreamedScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveStreamedScriptFromMemory @ 0x4ffacc | CStreamedScripts
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CStreamedScripts::RemoveStreamedScriptFromMemory(CStreamedScripts *this,int32 StreamedScriptIndex)

{
  RemoveStreamedScriptFromMemory(this,StreamedScriptIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32acac` | **CALL** | `` | `(ram, 0x4ffacc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32acac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| StreamedScriptIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| StreamedScriptIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aca0 | — |
| stmt_0 | StmtNode | call | 0x32acac | 0 |
| expr_1 | ExprNode | None (ram, 0x4ffacc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32acac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32acac | (ram, 0x4ffacc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4ffacc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32acac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aca0\n0x32acac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aca0 | 0x32acac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aca0\n0x32acaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aca0 | 0x32acaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | StreamedScriptIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ffacc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveStreamedScriptFromMemory["RemoveStreamedScriptFromMemory"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveStreamedScriptFromMemory
    RemoveStreamedScriptFromMemory_callee["RemoveStreamedScriptFromMemory"]
    RemoveStreamedScriptFromMemory -->|"call"| RemoveStreamedScriptFromMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveStreamedScriptFromMemory` | `CStreamedScripts` | `0x4ffacc` | `0x32acac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492290` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492458` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreamedScripts::RemoveStreamedScriptFromMemory | CStreamedScripts | DATA | Yes | Yes |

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

