# Function: `CheckForInputChange`

> **Qualified Name:** `CHID::CheckForInputChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dad0` |
| **Signature** | `void CheckForInputChange(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dad0` .. `0x32dadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dad0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void CheckForInputChange(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForInputChange @ 0x446b8c | CHID
 */

void CHID::CheckForInputChange(void)

{
  CheckForInputChange();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dadc` | **CALL** | `` | `(ram, 0x446b8c, 8)` | Direct function call |
| 1 | `0x32dadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32dad0 | — |
| stmt_0 | StmtNode | call | 0x32dadc | 0 |
| expr_1 | ExprNode | None (ram, 0x446b8c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dadc | (ram, 0x446b8c, 8)() |  | (ram, 0x446b8c, 8) | inferred |
| 1 | 0x32dadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dad0\n0x32dadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dad0 | 0x32dadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dad0\n0x32dadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dad0 | 0x32dadf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446b8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForInputChange["CheckForInputChange"]
    Idle_caller["Idle"]
    Idle_caller --> CheckForInputChange
    Update_caller["Update"]
    Update_caller --> CheckForInputChange
    CheckForInputChange_callee["CheckForInputChange"]
    CheckForInputChange -->|"call"| CheckForInputChange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Update` | `MobileMenu` | `0x456a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` | `0x32dadc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457048` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9268` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CHID::CheckForInputChange | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
