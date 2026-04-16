# Function: `GetUniqueScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetUniqueScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3248e0` |
| **Signature** | `int32 GetUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3248e0` .. `0x3248ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3248e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUniqueScriptThingIndex @ 0x51611c | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

int32 CTheScripts::GetUniqueScriptThingIndex(int32 ArrayIndex,UInt8 ArrayToUse)

{
  int32 iVar1;
  
  iVar1 = GetUniqueScriptThingIndex(ArrayIndex,ArrayToUse);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3248ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x51611c, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3248ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3248ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3248e0 | — |
| stmt_0 | StmtNode | call | 0x3248ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x51611c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3248ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3248ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3248ec | (register, 0x4000, 4) = (ram, 0x51611c, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x51611c, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x3248ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3248ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248e0\n0x3248ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3248e0 | 0x3248ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248e0\n0x3248ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3248e0 | 0x3248ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51611c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUniqueScriptThingIndex["GetUniqueScriptThingIndex"]
    Load_caller["Load"]
    Load_caller --> GetUniqueScriptThingIndex
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetUniqueScriptThingIndex
    GetUniqueScriptThingIndex_callee["GetUniqueScriptThingIndex"]
    GetUniqueScriptThingIndex -->|"call"| GetUniqueScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUniqueScriptThingIndex` | `CTheScripts` | `0x51611c` | `0x3248ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67c444` | CDecisionMakerTypes::Load | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcfb4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | DATA | Yes | Yes |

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

