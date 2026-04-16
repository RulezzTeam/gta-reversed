# Function: `CTaskComplexKillPedFromBoat`

> **Qualified Name:** `CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320280` |
| **Signature** | `void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedFromBoat` |
| **Class** | `CTaskComplexKillPedFromBoat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320280` .. `0x32028f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320280
 * Qualified namespace: CTaskComplexKillPedFromBoat
 * Class / struct (namespace): CTaskComplexKillPedFromBoat
 * Signature: void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexKillPedFromBoat @ 0x6ed0bc | CTaskComplexKillPedFromBoat
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat
          (CTaskComplexKillPedFromBoat *this,CPed *pTargetPed)

{
  CTaskComplexKillPedFromBoat(this,pTargetPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32028c` | **CALL** | `` | `(ram, 0x6ed0bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32028c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexKillPedFromBoat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320280 | — |
| stmt_0 | StmtNode | call | 0x32028c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ed0bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32028c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32028c | (ram, 0x6ed0bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6ed0bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32028c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320280\n0x32028c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320280 | 0x32028c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320280\n0x32028f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320280 | 0x32028f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexKillPedFromBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ed0bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedFromBoat["CTaskComplexKillPedFromBoat"]
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> CTaskComplexKillPedFromBoat
    CTaskComplexKillPedFromBoat_callee["CTaskComplexKillPedFromBoat"]
    CTaskComplexKillPedFromBoat -->|"call"| CTaskComplexKillPedFromBoat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed0bc` | `0x32028c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa034` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | DATA | Yes | Yes |

## Class Context: `CTaskComplexKillPedFromBoat`

```mermaid
classDiagram
    class CTaskComplexKillPedFromBoat {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexKillPedFromBoat()
        CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934200`
