# Function: `ClearRespawnPointForDurationOfMission`

> **Qualified Name:** `CRestart::ClearRespawnPointForDurationOfMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3296b0` |
| **Signature** | `void ClearRespawnPointForDurationOfMission(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3296b0` .. `0x3296bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3296b0
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void ClearRespawnPointForDurationOfMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearRespawnPointForDurationOfMission @ 0x4ed344 | CRestart
 */

void CRestart::ClearRespawnPointForDurationOfMission(void)

{
  ClearRespawnPointForDurationOfMission();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3296bc` | **CALL** | `` | `(ram, 0x4ed344, 8)` | Direct function call |
| 1 | `0x3296bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3296b0 | — |
| stmt_0 | StmtNode | call | 0x3296bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed344, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3296bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3296bc | (ram, 0x4ed344, 8)() |  | (ram, 0x4ed344, 8) | inferred |
| 1 | 0x3296bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296b0\n0x3296bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3296b0 | 0x3296bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296b0\n0x3296bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3296b0 | 0x3296bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed344, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearRespawnPointForDurationOfMission["ClearRespawnPointForDurationOfMission"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ClearRespawnPointForDurationOfMission
    ClearRespawnPointForDurationOfMission_callee["ClearRespawnPointForDurationOfMission"]
    ClearRespawnPointForDurationOfMission -->|"call"| ClearRespawnPointForDurationOfMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearRespawnPointForDurationOfMission` | `CRestart` | `0x4ed344` | `0x3296bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0268` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CRestart::ClearRespawnPointForDurationOfMission | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

