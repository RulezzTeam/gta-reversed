# Function: `DoesCoverPointStillProvideCover`

> **Qualified Name:** `CCover::DoesCoverPointStillProvideCover`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c60` |
| **Signature** | `bool DoesCoverPointStillProvideCover(CCoverPoint * pPoint, CVector TargetCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c60` .. `0x328c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c60
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: bool DoesCoverPointStillProvideCover(CCoverPoint * pPoint, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesCoverPointStillProvideCover @ 0x6d6a5c | CCover
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCover::DoesCoverPointStillProvideCover(CCoverPoint *pPoint,CVector TargetCoors)

{
  bool bVar1;
  
  bVar1 = DoesCoverPointStillProvideCover(pPoint,TargetCoors);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d6a5c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x328c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x328c6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPoint | CCoverPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c60 | — |
| stmt_0 | StmtNode | call | 0x328c6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d6a5c, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x328c6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c6c | (register, 0x4000, 1) = (ram, 0x6d6a5c, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (register, 0x4000, 1) | (ram, 0x6d6a5c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x328c6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x328c6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c60\n0x328c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c60 | 0x328c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c60\n0x328c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c60 | 0x328c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPoint | CCoverPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6a5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesCoverPointStillProvideCover["DoesCoverPointStillProvideCover"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> DoesCoverPointStillProvideCover
    DoesCoverPointStillProvideCover_callee["DoesCoverPointStillProvideCover"]
    DoesCoverPointStillProvideCover -->|"call"| DoesCoverPointStillProvideCover_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoesCoverPointStillProvideCover` | `CCover` | `0x6d6a5c` | `0x328c6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e6d20` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCover::DoesCoverPointStillProvideCover | CCover | DATA | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

