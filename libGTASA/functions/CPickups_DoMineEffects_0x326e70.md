# Function: `DoMineEffects`

> **Qualified Name:** `CPickups::DoMineEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e70` |
| **Signature** | `void DoMineEffects(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e70` .. `0x326e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e70
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void DoMineEffects(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoMineEffects @ 0x4e843c | CPickups
 * TYPE: CEntity * | CEntity
 */

void CPickups::DoMineEffects(CEntity *pEntity)

{
  DoMineEffects(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e7c` | **CALL** | `` | `(ram, 0x4e843c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e70 | — |
| stmt_0 | StmtNode | call | 0x326e7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e843c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e7c | (ram, 0x4e843c, 8)((register, 0x4000, 8)) |  | (ram, 0x4e843c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326e7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e70\n0x326e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e70 | 0x326e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e70\n0x326e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e70 | 0x326e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e843c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoMineEffects["DoMineEffects"]
    PreRender_caller["PreRender"]
    PreRender_caller --> DoMineEffects
    DoMineEffects_callee["DoMineEffects"]
    DoMineEffects -->|"call"| DoMineEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoMineEffects` | `CPickups` | `0x4e843c` | `0x326e7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc014` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPickups::DoMineEffects | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

