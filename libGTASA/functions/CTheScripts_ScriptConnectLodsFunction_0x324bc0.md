# Function: `ScriptConnectLodsFunction`

> **Qualified Name:** `CTheScripts::ScriptConnectLodsFunction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324bc0` |
| **Signature** | `bool ScriptConnectLodsFunction(Int32 ObjectId1, Int32 ObjectId2)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324bc0` .. `0x324bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324bc0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: bool ScriptConnectLodsFunction(Int32 ObjectId1, Int32 ObjectId2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptConnectLodsFunction @ 0x4ffd40 | CTheScripts
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

bool CTheScripts::ScriptConnectLodsFunction(Int32 ObjectId1,Int32 ObjectId2)

{
  bool bVar1;
  
  bVar1 = ScriptConnectLodsFunction(ObjectId1,ObjectId2);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ffd40, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x324bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324bcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ObjectId2 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ObjectId1 | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ObjectId2 | typedef Int32 sdword | 1 |
| ObjectId1 | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324bc0 | — |
| stmt_0 | StmtNode | call | 0x324bcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4ffd40, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324bcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324bcc | (register, 0x4000, 1) = (ram, 0x4ffd40, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x4ffd40, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x324bcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324bcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bc0\n0x324bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324bc0 | 0x324bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324bc0\n0x324bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324bc0 | 0x324bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ObjectId2 | typedef Int32 sdword |
| parameter | ObjectId1 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ffd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptConnectLodsFunction["ScriptConnectLodsFunction"]
    DoScriptSetupAfterPoolsHaveLoaded_caller["DoScriptSetupAfterPoolsHaveLoaded"]
    DoScriptSetupAfterPoolsHaveLoaded_caller --> ScriptConnectLodsFunction
    ScriptConnectLodsFunction_callee["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction -->|"call"| ScriptConnectLodsFunction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoScriptSetupAfterPoolsHaveLoaded` | `CTheScripts` | `0x67ef94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x4ffd40` | `0x324bcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67efd0` | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::ScriptConnectLodsFunction | CTheScripts | DATA | Yes | Yes |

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

