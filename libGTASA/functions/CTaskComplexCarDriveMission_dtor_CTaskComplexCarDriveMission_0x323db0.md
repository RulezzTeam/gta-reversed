# Function: `~CTaskComplexCarDriveMission`

> **Qualified Name:** `CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323db0` |
| **Signature** | `void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323db0` .. `0x323dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323db0
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexCarDriveMission @ 0x7087d8 | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *this)

{
  ~CTaskComplexCarDriveMission(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323dbc` | **CALL** | `` | `(ram, 0x7087d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexCarDriveMission * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323db0 | — |
| stmt_0 | StmtNode | call | 0x323dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7087d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323dbc | (ram, 0x7087d8, 8)((register, 0x4000, 8)) |  | (ram, 0x7087d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323db0\n0x323dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323db0 | 0x323dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323db0\n0x323dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323db0 | 0x323dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7087d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarDriveMission["~CTaskComplexCarDriveMission"]
    _CTaskComplexCarDriveMissionFleeScene_caller["~CTaskComplexCarDriveMissionFleeScene"]
    _CTaskComplexCarDriveMissionFleeScene_caller --> _CTaskComplexCarDriveMission
    _CTaskComplexCarDriveMissionKillPed_caller["~CTaskComplexCarDriveMissionKillPed"]
    _CTaskComplexCarDriveMissionKillPed_caller --> _CTaskComplexCarDriveMission
    _CTaskComplexCarDriveMission_callee["~CTaskComplexCarDriveMission"]
    _CTaskComplexCarDriveMission -->|"call"| _CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexCarDriveMissionFleeScene` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a42c` |
| `~CTaskComplexCarDriveMissionKillPed` | `CTaskComplexCarDriveMissionKillPed` | `0x55a7f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7087d8` | `0x323dbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a43c` | CTaskComplexCarDriveMissionFleeScene::~CTaskComplexCarDriveMissionFleeScene | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a808` | CTaskComplexCarDriveMissionKillPed::~CTaskComplexCarDriveMissionKillPed | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | DATA | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
