# Function: `CBuilding`

> **Qualified Name:** `CBuilding::CBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a140` |
| **Signature** | `void CBuilding(CBuilding * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBuilding` |
| **Class** | `CBuilding` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a140` .. `0x32a14f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a140
 * Qualified namespace: CBuilding
 * Class / struct (namespace): CBuilding
 * Signature: void CBuilding(CBuilding * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBuilding @ 0x43aab4 | CBuilding
 * TYPE: CBuilding * | CBuilding
 */

void __thiscall CBuilding::CBuilding(CBuilding *this)

{
  CBuilding(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a14c` | **CALL** | `` | `(ram, 0x43aab4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a14c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a140 | — |
| stmt_0 | StmtNode | call | 0x32a14c | 0 |
| expr_1 | ExprNode | None (ram, 0x43aab4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a14c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a14c | (ram, 0x43aab4, 8)((register, 0x4000, 8)) |  | (ram, 0x43aab4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a14c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a140\n0x32a14c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a140 | 0x32a14c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a140\n0x32a14f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a140 | 0x32a14f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43aab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBuilding["CBuilding"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> CBuilding
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> CBuilding
    AddObject_caller["AddObject"]
    AddObject_caller --> CBuilding
    CBuilding_callee["CBuilding"]
    CBuilding -->|"call"| CBuilding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBuilding` | `CBuilding` | `0x43aab4` | `0x32a14c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d22b4` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d420` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f9d0` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CBuilding::CBuilding | CBuilding | DATA | Yes | Yes |

## Class Context: `CBuilding`

```mermaid
classDiagram
    class CBuilding {
        CEntity super_CEntity
        ReplaceWithNewModel()
        CBuilding()
        CBuilding()
        operator_new()
        CBuilding()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924ea0`
