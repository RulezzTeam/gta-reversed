# Function: `CreateWaitingCoppers`

> **Qualified Name:** `CPopulation::CreateWaitingCoppers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322240` |
| **Signature** | `void CreateWaitingCoppers(CVector SpawnCoors, float SpawnOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322240` .. `0x32224f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322240
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void CreateWaitingCoppers(CVector SpawnCoors, float SpawnOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateWaitingCoppers @ 0x6cfb14 | CPopulation
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CPopulation::CreateWaitingCoppers(CVector SpawnCoors,float SpawnOrientation)

{
  CreateWaitingCoppers(SpawnCoors,SpawnOrientation);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32224c` | **CALL** | `` | `(ram, 0x6cfb14, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x32224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SpawnOrientation | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| SpawnCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpawnOrientation | float | 1 |
| SpawnCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322240 | — |
| stmt_0 | StmtNode | call | 0x32224c | 0 |
| expr_1 | ExprNode | None (ram, 0x6cfb14, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32224c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32224c | (ram, 0x6cfb14, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x6cfb14, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x32224c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322240\n0x32224c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322240 | 0x32224c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322240\n0x32224f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322240 | 0x32224f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpawnOrientation | float |
| parameter | SpawnCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cfb14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateWaitingCoppers["CreateWaitingCoppers"]
    GenerateAmbientPeds_caller["GenerateAmbientPeds"]
    GenerateAmbientPeds_caller --> CreateWaitingCoppers
    CreateWaitingCoppers_callee["CreateWaitingCoppers"]
    CreateWaitingCoppers -->|"call"| CreateWaitingCoppers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateAmbientPeds` | `CEntryExit` | `0x4cc58c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` | `0x32224c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc6e4` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPopulation::CreateWaitingCoppers | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

