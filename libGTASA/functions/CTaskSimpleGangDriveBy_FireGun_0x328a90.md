# Function: `FireGun`

> **Qualified Name:** `CTaskSimpleGangDriveBy::FireGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a90` |
| **Signature** | `void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a90` .. `0x328a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a90
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void FireGun(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireGun @ 0x6e9174 | CTaskSimpleGangDriveBy
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleGangDriveBy::FireGun(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  FireGun(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a9c` | **CALL** | `` | `(ram, 0x6e9174, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a90 | — |
| stmt_0 | StmtNode | call | 0x328a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e9174, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a9c | (ram, 0x6e9174, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e9174, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a90\n0x328a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a90 | 0x328a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a90\n0x328a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a90 | 0x328a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e9174, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireGun["FireGun"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> FireGun
    FireGun_callee["FireGun"]
    FireGun -->|"call"| FireGun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` | `0x328a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a9d40` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
