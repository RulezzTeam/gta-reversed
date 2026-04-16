# Function: `IsEntityOccluded`

> **Qualified Name:** `CEntity::IsEntityOccluded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc90` |
| **Signature** | `bool IsEntityOccluded(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc90` .. `0x31bc9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc90
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool IsEntityOccluded(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityOccluded @ 0x7d4b80 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

bool __thiscall CEntity::IsEntityOccluded(CEntity *this)

{
  bool bVar1;
  
  bVar1 = IsEntityOccluded(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4b80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bc9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31bc9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc90 | — |
| stmt_0 | StmtNode | call | 0x31bc9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7d4b80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bc9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bc9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc9c | (register, 0x4000, 1) = (ram, 0x7d4b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7d4b80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bc9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31bc9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc90\n0x31bc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc90 | 0x31bc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc90\n0x31bc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc90 | 0x31bc9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d4b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityOccluded["IsEntityOccluded"]
    SetupMapEntityVisibility_caller["SetupMapEntityVisibility"]
    SetupMapEntityVisibility_caller --> IsEntityOccluded
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> IsEntityOccluded
    SetupBigBuildingVisibility_caller["SetupBigBuildingVisibility"]
    SetupBigBuildingVisibility_caller --> IsEntityOccluded
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> IsEntityOccluded
    IsEntityOccluded_callee["IsEntityOccluded"]
    IsEntityOccluded -->|"call"| IsEntityOccluded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupMapEntityVisibility` | `CRenderer` | `0x5f78c8` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `SetupBigBuildingVisibility` | `CRenderer` | `0x5f6948` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityOccluded` | `CEntity` | `0x7d4b80` | `0x31bc9c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7ad4` | CRenderer::SetupMapEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7b2c` | CRenderer::SetupMapEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6798` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f68b8` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6a38` | CRenderer::SetupBigBuildingVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6188` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEntity::IsEntityOccluded | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
