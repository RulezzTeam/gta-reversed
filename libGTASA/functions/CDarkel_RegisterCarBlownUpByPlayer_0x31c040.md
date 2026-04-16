# Function: `RegisterCarBlownUpByPlayer`

> **Qualified Name:** `CDarkel::RegisterCarBlownUpByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c040` |
| **Signature** | `void RegisterCarBlownUpByPlayer(CVehicle * pDestroyedAuto, Int32 Player)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c040` .. `0x31c04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c040
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterCarBlownUpByPlayer(CVehicle * pDestroyedAuto, Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x4c95c8 | CDarkel
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CDarkel::RegisterCarBlownUpByPlayer(CVehicle *pDestroyedAuto,Int32 Player)

{
  RegisterCarBlownUpByPlayer(pDestroyedAuto,Player);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c04c` | **CALL** | `` | `(ram, 0x4c95c8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDestroyedAuto | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Player | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDestroyedAuto | CVehicle * | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c040 | — |
| stmt_0 | StmtNode | call | 0x31c04c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c95c8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c04c | (ram, 0x4c95c8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4c95c8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31c04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c040\n0x31c04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c040 | 0x31c04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c040\n0x31c04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c040 | 0x31c04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDestroyedAuto | CVehicle * |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c95c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCarBlownUpByPlayer["RegisterCarBlownUpByPlayer"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RegisterCarBlownUpByPlayer
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RegisterCarBlownUpByPlayer
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> RegisterCarBlownUpByPlayer
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> RegisterCarBlownUpByPlayer
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RegisterCarBlownUpByPlayer
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RegisterCarBlownUpByPlayer
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RegisterCarBlownUpByPlayer
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer -->|"call"| RegisterCarBlownUpByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `BlowUpCar` | `CBike` | `0x787708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x4c95c8` | `0x31c04c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d6bc` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77da84` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e7f0` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796cc0` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d994` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5600` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787830` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

