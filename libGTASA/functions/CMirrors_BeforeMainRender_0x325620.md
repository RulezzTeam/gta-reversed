# Function: `BeforeMainRender`

> **Qualified Name:** `CMirrors::BeforeMainRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325620` |
| **Signature** | `void BeforeMainRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325620` .. `0x32562f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325620
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BeforeMainRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BeforeMainRender @ 0x7e9244 | CMirrors
 */

void CMirrors::BeforeMainRender(void)

{
  BeforeMainRender();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32562c` | **CALL** | `` | `(ram, 0x7e9244, 8)` | Direct function call |
| 1 | `0x32562c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325620 | — |
| stmt_0 | StmtNode | call | 0x32562c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e9244, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32562c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32562c | (ram, 0x7e9244, 8)() |  | (ram, 0x7e9244, 8) | inferred |
| 1 | 0x32562c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325620\n0x32562c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325620 | 0x32562c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325620\n0x32562f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325620 | 0x32562f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e9244, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeforeMainRender["BeforeMainRender"]
    Idle_caller["Idle"]
    Idle_caller --> BeforeMainRender
    BeforeMainRender_callee["BeforeMainRender"]
    BeforeMainRender -->|"call"| BeforeMainRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` | `0x32562c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9000` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMirrors::BeforeMainRender | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

