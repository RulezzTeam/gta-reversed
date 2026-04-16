# Function: `~CTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad50` |
| **Signature** | `void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad50` .. `0x32ad5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad50
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x719b60 | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

void __thiscall
CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar *this)

{
  ~CTaskUtilityLineUpPedWithCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad5c` | **CALL** | `` | `(ram, 0x719b60, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ad5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ad50 | — |
| stmt_0 | StmtNode | call | 0x32ad5c | 0 |
| expr_1 | ExprNode | None (ram, 0x719b60, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ad5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad5c | (ram, 0x719b60, 8)((register, 0x4000, 8)) |  | (ram, 0x719b60, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ad5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad50\n0x32ad5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad50 | 0x32ad5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad50\n0x32ad5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad50 | 0x32ad5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719b60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskUtilityLineUpPedWithCar["~CTaskUtilityLineUpPedWithCar"]
    _CTaskComplexShuffleSeats_caller["~CTaskComplexShuffleSeats"]
    _CTaskComplexShuffleSeats_caller --> _CTaskUtilityLineUpPedWithCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskSimpleCarDrive_caller["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarDrive_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskComplexCarSlowBeDraggedOut_caller["~CTaskComplexCarSlowBeDraggedOut"]
    _CTaskComplexCarSlowBeDraggedOut_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskComplexEnterCar_caller["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCar_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskComplexShuffleSeats_caller["~CTaskComplexShuffleSeats"]
    _CTaskComplexShuffleSeats_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskSimpleBikeJacked_caller["~CTaskSimpleBikeJacked"]
    _CTaskSimpleBikeJacked_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskComplexCarSlowBeDraggedOut_caller["~CTaskComplexCarSlowBeDraggedOut"]
    _CTaskComplexCarSlowBeDraggedOut_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskComplexLeaveCar_caller["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller --> _CTaskUtilityLineUpPedWithCar
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskUtilityLineUpPedWithCar -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x708004` |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713cac` |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x707fac` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d04` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x719b60` | `0x32ad5c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd8a4` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708734` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70878c` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c44` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707fe8` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708040` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713ce8` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d40` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714928` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

