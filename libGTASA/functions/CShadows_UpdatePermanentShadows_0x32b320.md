# Function: `UpdatePermanentShadows`

> **Qualified Name:** `CShadows::UpdatePermanentShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b320` |
| **Signature** | `void UpdatePermanentShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b320` .. `0x32b32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b320
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void UpdatePermanentShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePermanentShadows @ 0x7e1bc4 | CShadows
 */

void CShadows::UpdatePermanentShadows(void)

{
  UpdatePermanentShadows();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b32c` | **CALL** | `` | `(ram, 0x7e1bc4, 8)` | Direct function call |
| 1 | `0x32b32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b320 | — |
| stmt_0 | StmtNode | call | 0x32b32c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e1bc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b32c | (ram, 0x7e1bc4, 8)() |  | (ram, 0x7e1bc4, 8) | inferred |
| 1 | 0x32b32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b320\n0x32b32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b320 | 0x32b32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b320\n0x32b32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b320 | 0x32b32f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e1bc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePermanentShadows["UpdatePermanentShadows"]
    Process_caller["Process"]
    Process_caller --> UpdatePermanentShadows
    UpdatePermanentShadows_callee["UpdatePermanentShadows"]
    UpdatePermanentShadows -->|"call"| UpdatePermanentShadows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` | `0x32b32c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6644` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CShadows::UpdatePermanentShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

