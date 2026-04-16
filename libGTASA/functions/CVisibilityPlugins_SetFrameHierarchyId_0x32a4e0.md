# Function: `SetFrameHierarchyId`

> **Qualified Name:** `CVisibilityPlugins::SetFrameHierarchyId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a4e0` |
| **Signature** | `void SetFrameHierarchyId(RwFrame * pFrame, u_native value)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a4e0` .. `0x32a4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a4e0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetFrameHierarchyId(RwFrame * pFrame, u_native value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrameHierarchyId @ 0x7fb75c | CVisibilityPlugins
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwFrame * | RwFrame
 */

void CVisibilityPlugins::SetFrameHierarchyId(RwFrame *pFrame,u_native value)

{
  SetFrameHierarchyId(pFrame,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a4ec` | **CALL** | `` | `(ram, 0x7fb75c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef u_native ulong | 1 |
| pFrame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a4e0 | — |
| stmt_0 | StmtNode | call | 0x32a4ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7fb75c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a4ec | (ram, 0x7fb75c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7fb75c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a4ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4e0\n0x32a4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a4e0 | 0x32a4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4e0\n0x32a4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a4e0 | 0x32a4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef u_native ulong |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb75c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameHierarchyId["SetFrameHierarchyId"]
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> SetFrameHierarchyId
    SetFrameIds_caller["SetFrameIds"]
    SetFrameIds_caller --> SetFrameHierarchyId
    SetFrameHierarchyId_callee["SetFrameHierarchyId"]
    SetFrameHierarchyId -->|"call"| SetFrameHierarchyId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `SetFrameIds` | `CClumpModelInfo` | `0x55bec8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrameHierarchyId` | `CVisibilityPlugins` | `0x7fb75c` | `0x32a4ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bf28` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1194` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVisibilityPlugins::SetFrameHierarchyId | CVisibilityPlugins | DATA | Yes | Yes |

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

