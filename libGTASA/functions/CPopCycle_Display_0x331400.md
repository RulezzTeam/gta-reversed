# Function: `Display`

> **Qualified Name:** `CPopCycle::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331400` |
| **Signature** | `void Display(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331400` .. `0x33140f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331400
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void Display(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Display @ 0x6ca524 | CPopCycle
 */

void CPopCycle::Display(void)

{
  Display();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33140c` | **CALL** | `` | `(ram, 0x6ca524, 8)` | Direct function call |
| 1 | `0x33140c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331400 | — |
| stmt_0 | StmtNode | call | 0x33140c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ca524, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33140c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33140c | (ram, 0x6ca524, 8)() |  | (ram, 0x6ca524, 8) | inferred |
| 1 | 0x33140c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331400\n0x33140c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331400 | 0x33140c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331400\n0x33140f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331400 | 0x33140f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ca524, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> Display
    Display_callee["Display"]
    Display -->|"call"| Display_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Display` | `CPopCycle` | `0x6ca524` | `0x33140c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d89fc` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPopCycle::Display | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

