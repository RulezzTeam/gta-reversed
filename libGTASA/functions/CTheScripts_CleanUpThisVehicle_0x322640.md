# Function: `CleanUpThisVehicle`

> **Qualified Name:** `CTheScripts::CleanUpThisVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322640` |
| **Signature** | `void CleanUpThisVehicle(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322640` .. `0x32264f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322640
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void CleanUpThisVehicle(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpThisVehicle @ 0x51a2b0 | CTheScripts
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTheScripts::CleanUpThisVehicle(CVehicle *pVehicle)

{
  CleanUpThisVehicle(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32264c` | **CALL** | `` | `(ram, 0x51a2b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32264c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322640 | — |
| stmt_0 | StmtNode | call | 0x32264c | 0 |
| expr_1 | ExprNode | None (ram, 0x51a2b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32264c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32264c | (ram, 0x51a2b0, 8)((register, 0x4000, 8)) |  | (ram, 0x51a2b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32264c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322640\n0x32264c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322640 | 0x32264c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322640\n0x32264f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322640 | 0x32264f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a2b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpThisVehicle["CleanUpThisVehicle"]
    _CTaskSimpleCreateCarAndGetIn_caller["~CTaskSimpleCreateCarAndGetIn"]
    _CTaskSimpleCreateCarAndGetIn_caller --> CleanUpThisVehicle
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> CleanUpThisVehicle
    _CTaskSimpleCreateCarAndGetIn_caller["~CTaskSimpleCreateCarAndGetIn"]
    _CTaskSimpleCreateCarAndGetIn_caller --> CleanUpThisVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CleanUpThisVehicle
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> CleanUpThisVehicle
    CleanUpThisVehicle_callee["CleanUpThisVehicle"]
    CleanUpThisVehicle -->|"call"| CleanUpThisVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715be8` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `~CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715b64` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpThisVehicle` | `CTheScripts` | `0x51a2b0` | `0x32264c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x715b8c` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715c10` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715ecc` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f1dc` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0444` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTheScripts::CleanUpThisVehicle | CTheScripts | DATA | Yes | Yes |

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

