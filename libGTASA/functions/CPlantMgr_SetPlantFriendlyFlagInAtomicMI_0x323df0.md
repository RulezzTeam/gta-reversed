# Function: `SetPlantFriendlyFlagInAtomicMI`

> **Qualified Name:** `CPlantMgr::SetPlantFriendlyFlagInAtomicMI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323df0` |
| **Signature** | `bool8 SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo * pModelInfo)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323df0` .. `0x323dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323df0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPlantFriendlyFlagInAtomicMI @ 0x490d00 | CPlantMgr
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CPlantMgr::SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo *pModelInfo)

{
  bool8 bVar1;
  
  bVar1 = SetPlantFriendlyFlagInAtomicMI(pModelInfo);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x490d00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x323dfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323df0 | — |
| stmt_0 | StmtNode | call | 0x323dfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x490d00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x323dfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323dfc | (register, 0x4000, 1) = (ram, 0x490d00, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x490d00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323dfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x323dfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323df0\n0x323dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323df0 | 0x323dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323df0\n0x323dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323df0 | 0x323dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x490d00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPlantFriendlyFlagInAtomicMI["SetPlantFriendlyFlagInAtomicMI"]
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> SetPlantFriendlyFlagInAtomicMI
    SetPlantFriendlyFlagInAtomicMI_callee["SetPlantFriendlyFlagInAtomicMI"]
    SetPlantFriendlyFlagInAtomicMI -->|"call"| SetPlantFriendlyFlagInAtomicMI_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPlantFriendlyFlagInAtomicMI` | `CPlantMgr` | `0x490d00` | `0x323dfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0a48` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPlantMgr::SetPlantFriendlyFlagInAtomicMI | CPlantMgr | DATA | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

