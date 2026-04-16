# Function: `RemovePickupObjects`

> **Qualified Name:** `CPickups::RemovePickupObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330fe0` |
| **Signature** | `void RemovePickupObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330fe0` .. `0x330fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330fe0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickupObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePickupObjects @ 0x4e9660 | CPickups
 */

void CPickups::RemovePickupObjects(void)

{
  RemovePickupObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330fec` | **CALL** | `` | `(ram, 0x4e9660, 8)` | Direct function call |
| 1 | `0x330fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330fe0 | — |
| stmt_0 | StmtNode | call | 0x330fec | 0 |
| expr_1 | ExprNode | None (ram, 0x4e9660, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330fec | (ram, 0x4e9660, 8)() |  | (ram, 0x4e9660, 8) | inferred |
| 1 | 0x330fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fe0\n0x330fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330fe0 | 0x330fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fe0\n0x330fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330fe0 | 0x330fef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e9660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickupObjects["RemovePickupObjects"]
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> RemovePickupObjects
    RemovePickupObjects_callee["RemovePickupObjects"]
    RemovePickupObjects -->|"call"| RemovePickupObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePickupObjects` | `CPickups` | `0x4e9660` | `0x330fec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4248` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPickups::RemovePickupObjects | CPickups | DATA | Yes | Yes |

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

