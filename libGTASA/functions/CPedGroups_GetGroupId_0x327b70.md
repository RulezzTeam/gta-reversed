# Function: `GetGroupId`

> **Qualified Name:** `CPedGroups::GetGroupId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b70` |
| **Signature** | `int32 GetGroupId(CPedGroup * pPedGroup)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b70` .. `0x327b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b70
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: int32 GetGroupId(CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroupId @ 0x6b17d8 | CPedGroups
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 CPedGroups::GetGroupId(CPedGroup *pPedGroup)

{
  int32 iVar1;
  
  iVar1 = GetGroupId(pPedGroup);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6b17d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327b7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b70 | — |
| stmt_0 | StmtNode | call | 0x327b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6b17d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327b7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b7c | (register, 0x4000, 4) = (ram, 0x6b17d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6b17d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327b7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327b7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b70\n0x327b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b70 | 0x327b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b70\n0x327b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b70 | 0x327b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b17d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroupId["GetGroupId"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> GetGroupId
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetGroupId
    Process_caller["Process"]
    Process_caller --> GetGroupId
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetGroupId
    GetGroupId_callee["GetGroupId"]
    GetGroupId -->|"call"| GetGroupId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `Process` | `CInformGroupEvent` | `0x541be8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroupId` | `CPedGroups` | `0x6b17d8` | `0x327b7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541c38` | CInformGroupEvent::Process | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729678` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c40` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a3f4` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedGroups::GetGroupId | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

