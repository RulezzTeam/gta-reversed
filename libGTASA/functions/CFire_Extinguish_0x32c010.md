# Function: `Extinguish`

> **Qualified Name:** `CFire::Extinguish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c010` |
| **Signature** | `void Extinguish(CFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c010` .. `0x32c01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c010
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void Extinguish(CFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Extinguish @ 0x5d31fc | CFire
 * TYPE: CFire * | CFire
 */

void __thiscall CFire::Extinguish(CFire *this)

{
  Extinguish(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c01c` | **CALL** | `` | `(ram, 0x5d31fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CFire * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c010 | — |
| stmt_0 | StmtNode | call | 0x32c01c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d31fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c01c | (ram, 0x5d31fc, 8)((register, 0x4000, 8)) |  | (ram, 0x5d31fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c010\n0x32c01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c010 | 0x32c01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c010\n0x32c01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c010 | 0x32c01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d31fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extinguish["Extinguish"]
    ExtinguishCarFire_caller["ExtinguishCarFire"]
    ExtinguishCarFire_caller --> Extinguish
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Extinguish
    _CObject_caller["~CObject"]
    _CObject_caller --> Extinguish
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Extinguish
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> Extinguish
    _CPed_caller["~CPed"]
    _CPed_caller --> Extinguish
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> Extinguish
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> Extinguish
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Extinguish
    Extinguish_callee["Extinguish"]
    Extinguish -->|"call"| Extinguish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtinguishCarFire` | `CVehicle` | `0x7a9468` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFires` | `0x7665b0` |
| `~CObject` | `CObject` | `0x63bda0` |
| `ProcessPed` | `CTaskSimplePlayerOnFire` | `0x6f6844` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `~CPed` | `CPed` | `0x69541c` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ControlSubTask` | `CTaskComplexOnFire` | `0x6f6570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Extinguish` | `CFire` | `0x5d31fc` | `0x32c01c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0dc0` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd34c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bf70` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6954f4` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f65ac` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f68e8` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7666f8` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5528` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a94b8` | CVehicle::ExtinguishCarFire | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFire::Extinguish | CFire | DATA | Yes | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

