# Function: `~CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::~CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326190` |
| **Signature** | `void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326190` .. `0x32619f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326190
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexLeaveCar @ 0x7086d4 | CTaskComplexLeaveCar
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskComplexLeaveCar::~CTaskComplexLeaveCar(CTaskComplexLeaveCar *this)

{
  ~CTaskComplexLeaveCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32619c` | **CALL** | `` | `(ram, 0x7086d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32619c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326190 | — |
| stmt_0 | StmtNode | call | 0x32619c | 0 |
| expr_1 | ExprNode | None (ram, 0x7086d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32619c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32619c | (ram, 0x7086d4, 8)((register, 0x4000, 8)) |  | (ram, 0x7086d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32619c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326190\n0x32619c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326190 | 0x32619c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326190\n0x32619f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326190 | 0x32619f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7086d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveCar["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCarAndDie_caller["~CTaskComplexLeaveCarAndDie"]
    _CTaskComplexLeaveCarAndDie_caller --> _CTaskComplexLeaveCar
    _CTaskComplexLeaveCar_callee["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar -->|"call"| _CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexLeaveCarAndDie` | `CTaskComplexLeaveCarAndDie` | `0x709870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` | `0x32619c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x709880` | CTaskComplexLeaveCarAndDie::~CTaskComplexLeaveCarAndDie | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
