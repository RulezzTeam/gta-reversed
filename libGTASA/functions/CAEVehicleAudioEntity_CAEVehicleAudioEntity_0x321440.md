# Function: `CAEVehicleAudioEntity`

> **Qualified Name:** `CAEVehicleAudioEntity::CAEVehicleAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321440` |
| **Signature** | `void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321440` .. `0x32144f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321440
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void CAEVehicleAudioEntity(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEVehicleAudioEntity @ 0x5876f8 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

void __thiscall CAEVehicleAudioEntity::CAEVehicleAudioEntity(CAEVehicleAudioEntity *this)

{
  CAEVehicleAudioEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32144c` | **CALL** | `` | `(ram, 0x5876f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32144c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321440 | — |
| stmt_0 | StmtNode | call | 0x32144c | 0 |
| expr_1 | ExprNode | None (ram, 0x5876f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32144c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32144c | (ram, 0x5876f8, 8)((register, 0x4000, 8)) |  | (ram, 0x5876f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32144c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321440\n0x32144c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321440 | 0x32144c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321440\n0x32144f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321440 | 0x32144f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5876f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEVehicleAudioEntity["CAEVehicleAudioEntity"]
    CVehicle_caller["CVehicle"]
    CVehicle_caller --> CAEVehicleAudioEntity
    CAEVehicleAudioEntity_callee["CAEVehicleAudioEntity"]
    CAEVehicleAudioEntity -->|"call"| CAEVehicleAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x7a509c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEVehicleAudioEntity` | `CAEVehicleAudioEntity` | `0x5876f8` | `0x32144c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a50cc` | CVehicle::CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEVehicleAudioEntity::CAEVehicleAudioEntity | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
