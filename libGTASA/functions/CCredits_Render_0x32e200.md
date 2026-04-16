# Function: `Render`

> **Qualified Name:** `CCredits::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e200` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e200` .. `0x32e20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e200
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x64796c | CCredits
 */

void CCredits::Render(void)

{
  Render();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e20c` | **CALL** | `` | `(ram, 0x64796c, 8)` | Direct function call |
| 1 | `0x32e20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e200 | — |
| stmt_0 | StmtNode | call | 0x32e20c | 0 |
| expr_1 | ExprNode | None (ram, 0x64796c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e20c | (ram, 0x64796c, 8)() |  | (ram, 0x64796c, 8) | inferred |
| 1 | 0x32e20c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e200\n0x32e20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e200 | 0x32e20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e200\n0x32e20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e200 | 0x32e20f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64796c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Idle_caller["Idle"]
    Idle_caller --> Render
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> Render
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CCredits` | `0x64796c` | `0x32e20c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8b24` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91ec` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91f8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9220` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93c4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCredits::Render | CCredits | DATA | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

