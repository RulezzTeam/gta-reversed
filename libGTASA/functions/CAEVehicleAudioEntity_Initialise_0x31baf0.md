# Function: `Initialise`

> **Qualified Name:** `CAEVehicleAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31baf0` |
| **Signature** | `void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31baf0` .. `0x31baff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31baf0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x58928c | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CAEVehicleAudioEntity::Initialise(CAEVehicleAudioEntity *this,CEntity *pVehicle)

{
  Initialise(this,pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bafc` | **CALL** | `` | `(ram, 0x58928c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| pVehicle | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31baf0 | — |
| stmt_0 | StmtNode | call | 0x31bafc | 0 |
| expr_1 | ExprNode | None (ram, 0x58928c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bafc | (ram, 0x58928c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58928c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bafc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31baf0\n0x31bafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31baf0 | 0x31bafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31baf0\n0x31baff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31baf0 | 0x31baff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | pVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58928c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    CBike_caller["CBike"]
    CBike_caller --> Initialise
    CBoat_caller["CBoat"]
    CBoat_caller --> Initialise
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> Initialise
    CTrain_caller["CTrain"]
    CTrain_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x781404` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `CTrain` | `CTrain` | `0x79fdf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEVehicleAudioEntity` | `0x58928c` | `0x31bafc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76eca8` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ce40` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781738` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a005c` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
