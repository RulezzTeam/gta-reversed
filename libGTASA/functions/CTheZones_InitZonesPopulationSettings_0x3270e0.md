# Function: `InitZonesPopulationSettings`

> **Qualified Name:** `CTheZones::InitZonesPopulationSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3270e0` |
| **Signature** | `void InitZonesPopulationSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3270e0` .. `0x3270ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3270e0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void InitZonesPopulationSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitZonesPopulationSettings @ 0x6121ec | CTheZones
 */

void CTheZones::InitZonesPopulationSettings(void)

{
  InitZonesPopulationSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3270ec` | **CALL** | `` | `(ram, 0x6121ec, 8)` | Direct function call |
| 1 | `0x3270ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3270e0 | — |
| stmt_0 | StmtNode | call | 0x3270ec | 0 |
| expr_1 | ExprNode | None (ram, 0x6121ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3270ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3270ec | (ram, 0x6121ec, 8)() |  | (ram, 0x6121ec, 8) | inferred |
| 1 | 0x3270ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270e0\n0x3270ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3270e0 | 0x3270ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270e0\n0x3270ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3270e0 | 0x3270ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6121ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitZonesPopulationSettings["InitZonesPopulationSettings"]
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> InitZonesPopulationSettings
    InitZonesPopulationSettings_callee["InitZonesPopulationSettings"]
    InitZonesPopulationSettings -->|"call"| InitZonesPopulationSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitZonesPopulationSettings` | `CTheZones` | `0x6121ec` | `0x3270ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5054c0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheZones::InitZonesPopulationSettings | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

