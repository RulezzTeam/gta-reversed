# Function: `RenderPickUpText`

> **Qualified Name:** `CPickups::RenderPickUpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f850` |
| **Signature** | `void RenderPickUpText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f850` .. `0x31f85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f850
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RenderPickUpText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderPickUpText @ 0x4e8764 | CPickups
 */

void CPickups::RenderPickUpText(void)

{
  RenderPickUpText();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f85c` | **CALL** | `` | `(ram, 0x4e8764, 8)` | Direct function call |
| 1 | `0x31f85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f850 | — |
| stmt_0 | StmtNode | call | 0x31f85c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e8764, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f85c | (ram, 0x4e8764, 8)() |  | (ram, 0x4e8764, 8) | inferred |
| 1 | 0x31f85c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f850\n0x31f85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f850 | 0x31f85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f850\n0x31f85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f850 | 0x31f85f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8764, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderPickUpText["RenderPickUpText"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> RenderPickUpText
    RenderPickUpText_callee["RenderPickUpText"]
    RenderPickUpText -->|"call"| RenderPickUpText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderPickUpText` | `CPickups` | `0x4e8764` | `0x31f85c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a00` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPickups::RenderPickUpText | CPickups | DATA | Yes | Yes |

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

