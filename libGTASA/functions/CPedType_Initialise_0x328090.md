# Function: `Initialise`

> **Qualified Name:** `CPedType::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328090` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328090` .. `0x32809f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328090
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x6c0294 | CPedType
 */

void CPedType::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32809c` | **CALL** | `` | `(ram, 0x6c0294, 8)` | Direct function call |
| 1 | `0x32809c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328090 | — |
| stmt_0 | StmtNode | call | 0x32809c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0294, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32809c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32809c | (ram, 0x6c0294, 8)() |  | (ram, 0x6c0294, 8) | inferred |
| 1 | 0x32809c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328090\n0x32809c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328090 | 0x32809c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328090\n0x32809f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328090 | 0x32809f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0294, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPed` | `0x695898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CPedType` | `0x6c0294` | `0x32809c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6958a0` | CPed::Initialise | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedType::Initialise | CPedType | DATA | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

