# Function: `GetVectorsInterior`

> **Qualified Name:** `InteriorManager_c::GetVectorsInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323be0` |
| **Signature** | `Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector * pVector)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323be0` .. `0x323bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323be0
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector * pVector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVectorsInterior @ 0x634834 | InteriorManager_c
 * TYPE: CVector * | CVector
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Interior_c * __thiscall
InteriorManager_c::GetVectorsInterior(InteriorManager_c *this,CVector *pVector)

{
  Interior_c *pIVar1;
  
  pIVar1 = GetVectorsInterior(this,pVector);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x634834, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVector | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVector | CVector * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | InteriorManager_c * | (register, 0x4000, 8) |
| pIVar1 | Interior_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323be0 | — |
| stmt_0 | StmtNode | call | 0x323bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x634834, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323bec | (register, 0x4000, 8) = (ram, 0x634834, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x634834, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323bec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323be0\n0x323bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323be0 | 0x323bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323be0\n0x323bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323be0 | 0x323bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVector | CVector * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x634834, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVectorsInterior["GetVectorsInterior"]
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> GetVectorsInterior
    GetVectorsInterior_callee["GetVectorsInterior"]
    GetVectorsInterior -->|"call"| GetVectorsInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVectorsInterior` | `InteriorManager_c` | `0x634834` | `0x323bec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7354e8` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | InteriorManager_c::GetVectorsInterior | InteriorManager_c | DATA | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

