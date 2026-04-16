# Function: `AllocateData`

> **Qualified Name:** `CPlayerPedData::AllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3225a0` |
| **Signature** | `void AllocateData(CPlayerPedData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPedData` |
| **Class** | `CPlayerPedData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3225a0` .. `0x3225af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3225a0
 * Qualified namespace: CPlayerPedData
 * Class / struct (namespace): CPlayerPedData
 * Signature: void AllocateData(CPlayerPedData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateData @ 0x5f12a4 | CPlayerPedData
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPedData::AllocateData(CPlayerPedData *this)

{
  AllocateData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3225ac` | **CALL** | `` | `(ram, 0x5f12a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3225ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerPedData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3225a0 | — |
| stmt_0 | StmtNode | call | 0x3225ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5f12a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3225ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3225ac | (ram, 0x5f12a4, 8)((register, 0x4000, 8)) |  | (ram, 0x5f12a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3225ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225a0\n0x3225ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3225a0 | 0x3225ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225a0\n0x3225af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3225a0 | 0x3225af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPedData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f12a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateData["AllocateData"]
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> AllocateData
    AllocateData_callee["AllocateData"]
    AllocateData -->|"call"| AllocateData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateData` | `CPlayerPedData` | `0x5f12a4` | `0x3225ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0bf8` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPlayerPedData::AllocateData | CPlayerPedData | DATA | Yes | Yes |

## Class Context: `CPlayerPedData`

```mermaid
classDiagram
    class CPlayerPedData {
        CWanted * m_Wanted
        CPedClothesDesc * m_pClothes
        CCopPed * m_ArrestingOfficer
        CVector2D m_vecFightMovement
        float m_moveBlendRatio
        AllocateData()
        SetInitialState()
        DeAllocateData()
        ~CPlayerPedData()
        CPlayerPedData()
    }
    note "No inheritance relations found"
```

