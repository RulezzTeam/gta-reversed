# Function: `CalculateLeanMatrix`

> **Qualified Name:** `CBike::CalculateLeanMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb80` |
| **Signature** | `void CalculateLeanMatrix(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb80` .. `0x32bb8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb80
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void CalculateLeanMatrix(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateLeanMatrix @ 0x786c20 | CBike
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CBike::CalculateLeanMatrix(CBike *this)

{
  CalculateLeanMatrix(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb8c` | **CALL** | `` | `(ram, 0x786c20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bb8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb80 | — |
| stmt_0 | StmtNode | call | 0x32bb8c | 0 |
| expr_1 | ExprNode | None (ram, 0x786c20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb8c | (ram, 0x786c20, 8)((register, 0x4000, 8)) |  | (ram, 0x786c20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bb8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb80\n0x32bb8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb80 | 0x32bb8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb80\n0x32bb8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb80 | 0x32bb8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x786c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateLeanMatrix["CalculateLeanMatrix"]
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> CalculateLeanMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> CalculateLeanMatrix
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> CalculateLeanMatrix
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> CalculateLeanMatrix
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> CalculateLeanMatrix
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    CalculateLeanMatrix -->|"call"| CalculateLeanMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `PreRender` | `CBmx` | `0x78c254` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` | `0x32bb8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8304` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea0b4` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e14c` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c4c4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeb88` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CBike::CalculateLeanMatrix | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
