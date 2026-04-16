# Function: `CBuilding`

> **Qualified Name:** `CBuilding::CBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326c10` |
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
| **Body Range** | `0x326c10` .. `0x326c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326c10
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
| 0 | `0x326c1c` | **CALL** | `` | `(ram, 0x43aab4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326c10 | — |
| stmt_0 | StmtNode | call | 0x326c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x43aab4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326c1c | (ram, 0x43aab4, 8)((register, 0x4000, 8)) |  | (ram, 0x43aab4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c10\n0x326c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326c10 | 0x326c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c10\n0x326c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326c10 | 0x326c1f | 4 |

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
    CBuilding_callee["CBuilding"]
    CBuilding -->|"call"| CBuilding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBuilding` | `CBuilding` | `0x43aab4` | `0x326c1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d22c8` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CBuilding::CBuilding | CBuilding | DATA | Yes | Yes |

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
