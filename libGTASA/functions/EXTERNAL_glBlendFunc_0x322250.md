# Function: `glBlendFunc`

> **Qualified Name:** `<EXTERNAL>::glBlendFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322250` |
| **Signature** | `undefined glBlendFunc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322250` .. `0x32225f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322250
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBlendFunc(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBlendFunc @ 0xe3e348 | <EXTERNAL>
 */

void glBlendFunc(void)

{
  glBlendFunc();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32225c` | **CALL** | `` | `(ram, 0xe3e348, 8)` | Direct function call |
| 1 | `0x32225c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322250 | — |
| stmt_0 | StmtNode | call | 0x32225c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e348, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32225c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32225c | (ram, 0xe3e348, 8)() |  | (ram, 0xe3e348, 8) | inferred |
| 1 | 0x32225c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322250\n0x32225c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322250 | 0x32225c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322250\n0x32225f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322250 | 0x32225f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBlendFunc["glBlendFunc"]
    RQ_Command_rqBlendFunc_caller["RQ_Command_rqBlendFunc"]
    RQ_Command_rqBlendFunc_caller --> glBlendFunc
    glBlendFunc_callee["glBlendFunc"]
    glBlendFunc -->|"call"| glBlendFunc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqBlendFunc` | `—` | `0x364da4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBlendFunc` | `<EXTERNAL>` | `0xe3e348` | `0x32225c` | No | Yes | glBlendFunc |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364e04` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364dfc` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e0c` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e18` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e20` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e28` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e30` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e38` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e40` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364e48` | RQ_Command_rqBlendFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::glBlendFunc | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

