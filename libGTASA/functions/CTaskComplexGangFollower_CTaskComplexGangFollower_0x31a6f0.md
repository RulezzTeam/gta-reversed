# Function: `CTaskComplexGangFollower`

> **Qualified Name:** `CTaskComplexGangFollower::CTaskComplexGangFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a6f0` |
| **Signature** | `void CTaskComplexGangFollower(CTaskComplexGangFollower * this, CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a6f0` .. `0x31a6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a6f0
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void CTaskComplexGangFollower(CTaskComplexGangFollower * this, CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGangFollower @ 0x729ab4 | CTaskComplexGangFollower
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGangFollower::CTaskComplexGangFollower
          (CTaskComplexGangFollower *this,CPedGroup *pPedGroup,CPed *pLeader,
          uint8 groupMembershipIndex,CVector offsetPos,float targetRadius)

{
  CTaskComplexGangFollower(this,pPedGroup,pLeader,groupMembershipIndex,offsetPos,targetRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a6fc` | **CALL** | `` | `(ram, 0x729ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLeader | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| groupMembershipIndex | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| targetRadius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pLeader | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| offsetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| groupMembershipIndex | typedef uint8 uchar | 1 |
| targetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a6f0 | — |
| stmt_0 | StmtNode | call | 0x31a6fc | 0 |
| expr_1 | ExprNode | None (ram, 0x729ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a6fc | (ram, 0x729ab4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x729ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a6fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6f0\n0x31a6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a6f0 | 0x31a6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6f0\n0x31a6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a6f0 | 0x31a6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pLeader | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | offsetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | groupMembershipIndex | typedef uint8 uchar |
| parameter | targetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x729ab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGangFollower["CTaskComplexGangFollower"]
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexGangFollower
    CTaskComplexGangFollower_callee["CTaskComplexGangFollower"]
    CTaskComplexGangFollower -->|"call"| CTaskComplexGangFollower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorRandom` | `0x6ac524` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729ab4` | `0x31a6fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ac5a0` | CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorRandom | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexGangFollower::CTaskComplexGangFollower | CTaskComplexGangFollower | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
