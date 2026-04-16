# Function: `~CVehicle`

> **Qualified Name:** `CVehicle::~CVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3256c0` |
| **Signature** | `void ~CVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3256c0` .. `0x3256cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3256c0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ~CVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CVehicle @ 0x7a5420 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::~CVehicle(CVehicle *this)

{
  ~CVehicle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3256cc` | **CALL** | `` | `(ram, 0x7a5420, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3256cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3256c0 | — |
| stmt_0 | StmtNode | call | 0x3256cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5420, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3256cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3256cc | (ram, 0x7a5420, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5420, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3256cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256c0\n0x3256cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3256c0 | 0x3256cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256c0\n0x3256cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3256c0 | 0x3256cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CVehicle["~CVehicle"]
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> _CVehicle
    _CBike_caller["~CBike"]
    _CBike_caller --> _CVehicle
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> _CVehicle
    _CBike_caller["~CBike"]
    _CBike_caller --> _CVehicle
    _CTrain_caller["~CTrain"]
    _CTrain_caller --> _CVehicle
    _CTrain_caller["~CTrain"]
    _CTrain_caller --> _CVehicle
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> _CVehicle
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> _CVehicle
    _CVehicle_callee["~CVehicle"]
    _CVehicle -->|"call"| _CVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBoat` | `CBoat` | `0x78cec8` |
| `~CBike` | `CBike` | `0x78173c` |
| `~CAutomobile` | `CAutomobile` | `0x76ed78` |
| `~CBike` | `CBike` | `0x781784` |
| `~CTrain` | `CTrain` | `0x7a0098` |
| `~CTrain` | `CTrain` | `0x7a0060` |
| `~CAutomobile` | `CAutomobile` | `0x76ecd4` |
| `~CBoat` | `CBoat` | `0x78ce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x7a5420` | `0x3256cc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76edd4` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817c0` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf24` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00c4` | CTrain::~CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed38` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781780` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cec4` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0094` | CTrain::~CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::~CVehicle | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
