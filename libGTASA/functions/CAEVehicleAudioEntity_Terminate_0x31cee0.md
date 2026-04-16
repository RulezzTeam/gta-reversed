# Function: `Terminate`

> **Qualified Name:** `CAEVehicleAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cee0` |
| **Signature** | `void Terminate(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cee0` .. `0x31ceef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cee0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void Terminate(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x5895dc | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

void __thiscall CAEVehicleAudioEntity::Terminate(CAEVehicleAudioEntity *this)

{
  Terminate(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ceec` | **CALL** | `` | `(ram, 0x5895dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ceec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cee0 | — |
| stmt_0 | StmtNode | call | 0x31ceec | 0 |
| expr_1 | ExprNode | None (ram, 0x5895dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ceec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ceec | (ram, 0x5895dc, 8)((register, 0x4000, 8)) |  | (ram, 0x5895dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ceec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cee0\n0x31ceec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cee0 | 0x31ceec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cee0\n0x31ceef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cee0 | 0x31ceef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5895dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> Terminate
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> Terminate
    _CBike_caller["~CBike"]
    _CBike_caller --> Terminate
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> Terminate
    _CBmx_caller["~CBmx"]
    _CBmx_caller --> Terminate
    _CTrain_caller["~CTrain"]
    _CTrain_caller --> Terminate
    _CBmx_caller["~CBmx"]
    _CBmx_caller --> Terminate
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> Terminate
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> Terminate
    _CBike_caller["~CBike"]
    _CBike_caller --> Terminate
    _CTrain_caller["~CTrain"]
    _CTrain_caller --> Terminate
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> Terminate
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> Terminate
    Terminate_callee["Terminate"]
    Terminate -->|"call"| Terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` |
| `~CBoat` | `CBoat` | `0x78cec8` |
| `~CBike` | `CBike` | `0x78173c` |
| `~CHeli` | `CHeli` | `0x7938a8` |
| `~CBmx` | `CBmx` | `0x78a934` |
| `~CTrain` | `CTrain` | `0x7a0060` |
| `~CBmx` | `CBmx` | `0x78a96c` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `~CAutomobile` | `CAutomobile` | `0x76ed78` |
| `~CBike` | `CBike` | `0x781784` |
| `~CTrain` | `CTrain` | `0x7a0098` |
| `~CAutomobile` | `CAutomobile` | `0x76ecd4` |
| `~CBoat` | `CBoat` | `0x78ce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` | `0x31ceec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ed28` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76edcc` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781760` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817a8` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a958` | CBmx::~CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a990` | CBmx::~CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ceb4` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf1c` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79393c` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79937c` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0084` | CTrain::~CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00bc` | CTrain::~CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5620` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
