# Function: `RemoveThisPed`

> **Qualified Name:** `CTheScripts::RemoveThisPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b5e0` |
| **Signature** | `void RemoveThisPed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b5e0` .. `0x32b5ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b5e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveThisPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveThisPed @ 0x519eb8 | CTheScripts
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTheScripts::RemoveThisPed(CPed *pPed)

{
  RemoveThisPed(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b5ec` | **CALL** | `` | `(ram, 0x519eb8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b5e0 | — |
| stmt_0 | StmtNode | call | 0x32b5ec | 0 |
| expr_1 | ExprNode | None (ram, 0x519eb8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b5ec | (ram, 0x519eb8, 8)((register, 0x4000, 8)) |  | (ram, 0x519eb8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b5ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5e0\n0x32b5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b5e0 | 0x32b5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5e0\n0x32b5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b5e0 | 0x32b5ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x519eb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveThisPed["RemoveThisPed"]
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RemoveThisPed
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> RemoveThisPed
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> RemoveThisPed
    RemoveThisPed_callee["RemoveThisPed"]
    RemoveThisPed -->|"call"| RemoveThisPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` | `0x32b5ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499274` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5c20` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512a80` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheScripts::RemoveThisPed | CTheScripts | DATA | Yes | Yes |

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

