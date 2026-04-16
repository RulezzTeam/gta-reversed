# Function: `glEnable`

> **Qualified Name:** `<EXTERNAL>::glEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324300` |
| **Signature** | `undefined glEnable(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324300` .. `0x32430f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324300
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glEnable(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glEnable @ 0xe3e3c0 | <EXTERNAL>
 */

void glEnable(void)

{
  glEnable();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32430c` | **CALL** | `` | `(ram, 0xe3e3c0, 8)` | Direct function call |
| 1 | `0x32430c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324300 | — |
| stmt_0 | StmtNode | call | 0x32430c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e3c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32430c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32430c | (ram, 0xe3e3c0, 8)() |  | (ram, 0xe3e3c0, 8) | inferred |
| 1 | 0x32430c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324300\n0x32430c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324300 | 0x32430c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324300\n0x32430f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324300 | 0x32430f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glEnable["glEnable"]
    RQ_Command_rqSetAlphaTest_caller["RQ_Command_rqSetAlphaTest"]
    RQ_Command_rqSetAlphaTest_caller --> glEnable
    es2SetCull_caller["es2SetCull"]
    es2SetCull_caller --> glEnable
    RQ_Command_rqTargetScissor_caller["RQ_Command_rqTargetScissor"]
    RQ_Command_rqTargetScissor_caller --> glEnable
    RQ_Command_rqEnableDepthRead_caller["RQ_Command_rqEnableDepthRead"]
    RQ_Command_rqEnableDepthRead_caller --> glEnable
    RQ_Command_rqEnableBlend_caller["RQ_Command_rqEnableBlend"]
    RQ_Command_rqEnableBlend_caller --> glEnable
    RQ_Command_rqSetZBias_caller["RQ_Command_rqSetZBias"]
    RQ_Command_rqSetZBias_caller --> glEnable
    glEnable_callee["glEnable"]
    glEnable -->|"call"| glEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSetAlphaTest` | `—` | `0x364f9c` |
| `es2SetCull` | `—` | `0x364e80` |
| `RQ_Command_rqTargetScissor` | `—` | `0x3667f0` |
| `RQ_Command_rqEnableDepthRead` | `—` | `0x364d4c` |
| `RQ_Command_rqEnableBlend` | `—` | `0x364d30` |
| `RQ_Command_rqSetZBias` | `—` | `0x364d88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glEnable` | `<EXTERNAL>` | `0xe3e3c0` | `0x32430c` | No | Yes | glEnable |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364ee4` | es2SetCull | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365040` | RQ_Command_rqSetAlphaTest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d44` | RQ_Command_rqEnableBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d60` | RQ_Command_rqEnableDepthRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d9c` | RQ_Command_rqSetZBias | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36689c` | RQ_Command_rqTargetScissor | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::glEnable | <EXTERNAL> | DATA | Yes | Yes |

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

