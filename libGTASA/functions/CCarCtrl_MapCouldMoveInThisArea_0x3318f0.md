# Function: `MapCouldMoveInThisArea`

> **Qualified Name:** `CCarCtrl::MapCouldMoveInThisArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3318f0` |
| **Signature** | `bool MapCouldMoveInThisArea(float TestX, float TestY)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3318f0` .. `0x3318ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3318f0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool MapCouldMoveInThisArea(float TestX, float TestY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MapCouldMoveInThisArea @ 0x4bf9bc | CCarCtrl
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention */

bool CCarCtrl::MapCouldMoveInThisArea(float TestX,float TestY)

{
  bool bVar1;
  
  bVar1 = MapCouldMoveInThisArea(TestX,TestY);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3318fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bf9bc, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)` | Direct function call |
| 1 | `0x3318fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3318fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TestY | (VARIABLE, 0x10, 4) | ? | — | 11 | 11 | 0 |
| TestX | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 27 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestY | float | 1 |
| TestX | float | 1 |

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
| block_0 | BlockNode | B0 | 0x3318f0 | — |
| stmt_0 | StmtNode | call | 0x3318fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4bf9bc, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10... | — | — |
| stmt_2 | StmtNode | return | 0x3318fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3318fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3318fc | (register, 0x4000, 1) = (ram, 0x4bf9bc, 8)((VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x4bf9bc, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4) | inferred |
| 1 | 0x3318fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3318fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318f0\n0x3318fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3318f0 | 0x3318fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318f0\n0x3318ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3318f0 | 0x3318ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestY | float |
| parameter | TestX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bf9bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MapCouldMoveInThisArea["MapCouldMoveInThisArea"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MapCouldMoveInThisArea
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MapCouldMoveInThisArea
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MapCouldMoveInThisArea
    MapCouldMoveInThisArea_callee["MapCouldMoveInThisArea"]
    MapCouldMoveInThisArea -->|"call"| MapCouldMoveInThisArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MapCouldMoveInThisArea` | `CCarCtrl` | `0x4bf9bc` | `0x3318fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x774a44` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830b8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0fe8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarCtrl::MapCouldMoveInThisArea | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

