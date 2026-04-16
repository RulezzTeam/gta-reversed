# Function: `GetScriptIndexFromPointer`

> **Qualified Name:** `CTheScripts::GetScriptIndexFromPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a860` |
| **Signature** | `UInt16 GetScriptIndexFromPointer(CRunningScript * pScript)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a860` .. `0x31a86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a860
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: UInt16 GetScriptIndexFromPointer(CRunningScript * pScript)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetScriptIndexFromPointer @ 0x4f3ab8 | CTheScripts
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CRunningScript * | CRunningScript
 */

UInt16 CTheScripts::GetScriptIndexFromPointer(CRunningScript *pScript)

{
  UInt16 UVar1;
  
  UVar1 = GetScriptIndexFromPointer(pScript);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a86c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x4f3ab8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31a86c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| pScript | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScript | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a860 | — |
| stmt_0 | StmtNode | call | 0x31a86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x4f3ab8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a86c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a86c | (register, 0x4000, 2) = (ram, 0x4f3ab8, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x4f3ab8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a86c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31a86c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a860\n0x31a86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a860 | 0x31a86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a860\n0x31a86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a860 | 0x31a86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScript | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3ab8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScriptIndexFromPointer["GetScriptIndexFromPointer"]
    Save_caller["Save"]
    Save_caller --> GetScriptIndexFromPointer
    Save_caller["Save"]
    Save_caller --> GetScriptIndexFromPointer
    GetScriptIndexFromPointer_callee["GetScriptIndexFromPointer"]
    GetScriptIndexFromPointer -->|"call"| GetScriptIndexFromPointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CScriptResourceManager` | `0x67d4f0` |
| `Save` | `CTheScripts` | `0x67d88c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetScriptIndexFromPointer` | `CTheScripts` | `0x4f3ab8` | `0x31a86c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67d5dc` | CScriptResourceManager::Save | CScriptResourceManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e130` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::GetScriptIndexFromPointer | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

