# Function: `GetFrameHierarchyId`

> **Qualified Name:** `CVisibilityPlugins::GetFrameHierarchyId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b80` |
| **Signature** | `u_native GetFrameHierarchyId(RwFrame * pFrame)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b80` .. `0x326b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b80
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: u_native GetFrameHierarchyId(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameHierarchyId @ 0x7fb770 | CVisibilityPlugins
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

u_native CVisibilityPlugins::GetFrameHierarchyId(RwFrame *pFrame)

{
  u_native uVar1;
  
  uVar1 = GetFrameHierarchyId(pFrame);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7fb770, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b80 | — |
| stmt_0 | StmtNode | call | 0x326b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7fb770, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b8c | (register, 0x4000, 8) = (ram, 0x7fb770, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7fb770, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326b8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b80\n0x326b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b80 | 0x326b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b80\n0x326b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b80 | 0x326b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb770, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameHierarchyId["GetFrameHierarchyId"]
    FindFrameFromIdCB_caller["FindFrameFromIdCB"]
    FindFrameFromIdCB_caller --> GetFrameHierarchyId
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> GetFrameHierarchyId
    FillFrameArrayCBnonskin_caller["FillFrameArrayCBnonskin"]
    FillFrameArrayCBnonskin_caller --> GetFrameHierarchyId
    FindFrameFromNameWithoutIdCB_caller["FindFrameFromNameWithoutIdCB"]
    FindFrameFromNameWithoutIdCB_caller --> GetFrameHierarchyId
    FillFrameArrayCB_caller["FillFrameArrayCB"]
    FillFrameArrayCB_caller --> GetFrameHierarchyId
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> GetFrameHierarchyId
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    GetFrameHierarchyId -->|"call"| GetFrameHierarchyId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindFrameFromIdCB` | `CClumpModelInfo` | `0x55bd90` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `FillFrameArrayCBnonskin` | `—` | `0x56a7a4` |
| `FindFrameFromNameWithoutIdCB` | `CClumpModelInfo` | `0x55bd18` |
| `FillFrameArrayCB` | `CClumpModelInfo` | `0x55bdf4` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x7fb770` | `0x326b8c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bd30` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bdac` | CClumpModelInfo::FindFrameFromIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55be08` | CClumpModelInfo::FillFrameArrayCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e55c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a7bc` | FillFrameArrayCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0e04` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVisibilityPlugins::GetFrameHierarchyId | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

