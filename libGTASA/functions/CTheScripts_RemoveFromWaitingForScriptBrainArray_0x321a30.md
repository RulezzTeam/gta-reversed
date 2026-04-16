# Function: `RemoveFromWaitingForScriptBrainArray`

> **Qualified Name:** `CTheScripts::RemoveFromWaitingForScriptBrainArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a30` |
| **Signature** | `void RemoveFromWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a30` .. `0x321a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a30
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveFromWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromWaitingForScriptBrainArray @ 0x4f98b8 | CTheScripts
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CEntity * | CEntity
 */

void CTheScripts::RemoveFromWaitingForScriptBrainArray(CEntity *pEntity,Int16 ScriptBrainToLoad)

{
  RemoveFromWaitingForScriptBrainArray(pEntity,ScriptBrainToLoad);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a3c` | **CALL** | `` | `(ram, 0x4f98b8, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x321a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptBrainToLoad | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptBrainToLoad | typedef Int16 sword | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a30 | — |
| stmt_0 | StmtNode | call | 0x321a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f98b8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x321a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a3c | (ram, 0x4f98b8, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x4f98b8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x321a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a30\n0x321a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a30 | 0x321a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a30\n0x321a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a30 | 0x321a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptBrainToLoad | typedef Int16 sword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f98b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromWaitingForScriptBrainArray["RemoveFromWaitingForScriptBrainArray"]
    _CObject_caller["~CObject"]
    _CObject_caller --> RemoveFromWaitingForScriptBrainArray
    _CPed_caller["~CPed"]
    _CPed_caller --> RemoveFromWaitingForScriptBrainArray
    RemoveFromWaitingForScriptBrainArray_callee["RemoveFromWaitingForScriptBrainArray"]
    RemoveFromWaitingForScriptBrainArray -->|"call"| RemoveFromWaitingForScriptBrainArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromWaitingForScriptBrainArray` | `CTheScripts` | `0x4f98b8` | `0x321a3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63bdfc` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695480` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | DATA | Yes | Yes |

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

