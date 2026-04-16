# Function: `PictureTaken`

> **Qualified Name:** `CPickups::PictureTaken`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bcd0` |
| **Signature** | `void PictureTaken(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bcd0` .. `0x32bcdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bcd0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PictureTaken(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PictureTaken @ 0x4e93bc | CPickups
 */

void CPickups::PictureTaken(void)

{
  PictureTaken();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bcdc` | **CALL** | `` | `(ram, 0x4e93bc, 8)` | Direct function call |
| 1 | `0x32bcdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bcd0 | — |
| stmt_0 | StmtNode | call | 0x32bcdc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e93bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bcdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bcdc | (ram, 0x4e93bc, 8)() |  | (ram, 0x4e93bc, 8) | inferred |
| 1 | 0x32bcdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcd0\n0x32bcdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bcd0 | 0x32bcdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcd0\n0x32bcdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bcd0 | 0x32bcdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e93bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PictureTaken["PictureTaken"]
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> PictureTaken
    PictureTaken_callee["PictureTaken"]
    PictureTaken -->|"call"| PictureTaken_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakePhotograph` | `CWeapon` | `0x803d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PictureTaken` | `CPickups` | `0x4e93bc` | `0x32bcdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x803df8` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPickups::PictureTaken | CPickups | DATA | Yes | Yes |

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

