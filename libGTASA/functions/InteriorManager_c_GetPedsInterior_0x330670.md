# Function: `GetPedsInterior`

> **Qualified Name:** `InteriorManager_c::GetPedsInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330670` |
| **Signature** | `Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330670` .. `0x33067f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330670
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsInterior @ 0x634624 | InteriorManager_c
 * TYPE: CPed * | CPed
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Interior_c * __thiscall InteriorManager_c::GetPedsInterior(InteriorManager_c *this,CPed *pPed)

{
  Interior_c *pIVar1;
  
  pIVar1 = GetPedsInterior(this,pPed);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33067c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x634624, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33067c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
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
| block_0 | BlockNode | B0 | 0x330670 | — |
| stmt_0 | StmtNode | call | 0x33067c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x634624, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33067c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33067c | (register, 0x4000, 8) = (ram, 0x634624, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x634624, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33067c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330670\n0x33067c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330670 | 0x33067c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330670\n0x33067f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330670 | 0x33067f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x634624, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedsInterior["GetPedsInterior"]
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> GetPedsInterior
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedsInterior
    GetPedsInterior_callee["GetPedsInterior"]
    GetPedsInterior -->|"call"| GetPedsInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsInterior` | `InteriorManager_c` | `0x634624` | `0x33067c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x735484` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741888` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | InteriorManager_c::GetPedsInterior | InteriorManager_c | DATA | Yes | Yes |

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

