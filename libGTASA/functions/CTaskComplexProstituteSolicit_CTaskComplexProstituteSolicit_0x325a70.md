# Function: `CTaskComplexProstituteSolicit`

> **Qualified Name:** `CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a70` |
| **Signature** | `void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed * pPunterPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a70` .. `0x325a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a70
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed * pPunterPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexProstituteSolicit @ 0x72fa90 | CTaskComplexProstituteSolicit
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit
          (CTaskComplexProstituteSolicit *this,CPed *pPunterPed)

{
  CTaskComplexProstituteSolicit(this,pPunterPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a7c` | **CALL** | `` | `(ram, 0x72fa90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPunterPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPunterPed | CPed * | 1 |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325a70 | — |
| stmt_0 | StmtNode | call | 0x325a7c | 0 |
| expr_1 | ExprNode | None (ram, 0x72fa90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a7c | (ram, 0x72fa90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x72fa90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a70\n0x325a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a70 | 0x325a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a70\n0x325a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a70 | 0x325a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPunterPed | CPed * |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fa90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexProstituteSolicit["CTaskComplexProstituteSolicit"]
    ComputePedFriendResponse_caller["ComputePedFriendResponse"]
    ComputePedFriendResponse_caller --> CTaskComplexProstituteSolicit
    CTaskComplexProstituteSolicit_callee["CTaskComplexProstituteSolicit"]
    CTaskComplexProstituteSolicit -->|"call"| CTaskComplexProstituteSolicit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedFriendResponse` | `CEventHandler` | `0x557708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fa90` | `0x325a7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x557778` | CEventHandler::ComputePedFriendResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679188` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | DATA | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
