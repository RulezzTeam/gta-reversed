# Function: `glDisable`

> **Qualified Name:** `<EXTERNAL>::glDisable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8c0` |
| **Signature** | `undefined glDisable(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8c0` .. `0x31b8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDisable(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDisable @ 0xe3e0e0 | <EXTERNAL>
 */

void glDisable(void)

{
  glDisable();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8cc` | **CALL** | `` | `(ram, 0xe3e0e0, 8)` | Direct function call |
| 1 | `0x31b8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b8c0 | — |
| stmt_0 | StmtNode | call | 0x31b8cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e0e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8cc | (ram, 0xe3e0e0, 8)() |  | (ram, 0xe3e0e0, 8) | inferred |
| 1 | 0x31b8cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8c0\n0x31b8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8c0 | 0x31b8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8c0\n0x31b8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8c0 | 0x31b8cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDisable["glDisable"]
    RQ_Command_rqSetAlphaTest_caller["RQ_Command_rqSetAlphaTest"]
    RQ_Command_rqSetAlphaTest_caller --> glDisable
    es2SetCull_caller["es2SetCull"]
    es2SetCull_caller --> glDisable
    RQ_Command_rqTargetScissor_caller["RQ_Command_rqTargetScissor"]
    RQ_Command_rqTargetScissor_caller --> glDisable
    RQ_Command_rqEnableDepthRead_caller["RQ_Command_rqEnableDepthRead"]
    RQ_Command_rqEnableDepthRead_caller --> glDisable
    RQ_Command_rqEnableBlend_caller["RQ_Command_rqEnableBlend"]
    RQ_Command_rqEnableBlend_caller --> glDisable
    RQ_Command_rqSetZBias_caller["RQ_Command_rqSetZBias"]
    RQ_Command_rqSetZBias_caller --> glDisable
    glDisable_callee["glDisable"]
    glDisable -->|"call"| glDisable_callee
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
| `glDisable` | `<EXTERNAL>` | `0xe3e0e0` | `0x31b8cc` | No | Yes | glDisable |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364ec4` | es2SetCull | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365030` | RQ_Command_rqSetAlphaTest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d48` | RQ_Command_rqEnableBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d64` | RQ_Command_rqEnableDepthRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364da0` | RQ_Command_rqSetZBias | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366854` | RQ_Command_rqTargetScissor | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glDisable | <EXTERNAL> | DATA | Yes | Yes |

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

