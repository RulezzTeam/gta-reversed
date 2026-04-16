# Function: `glFrontFace`

> **Qualified Name:** `<EXTERNAL>::glFrontFace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a4e0` |
| **Signature** | `undefined glFrontFace(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a4e0` .. `0x31a4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a4e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glFrontFace(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glFrontFace @ 0xe3e068 | <EXTERNAL>
 */

void glFrontFace(void)

{
  glFrontFace();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a4ec` | **CALL** | `` | `(ram, 0xe3e068, 8)` | Direct function call |
| 1 | `0x31a4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a4e0 | — |
| stmt_0 | StmtNode | call | 0x31a4ec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e068, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a4ec | (ram, 0xe3e068, 8)() |  | (ram, 0xe3e068, 8) | inferred |
| 1 | 0x31a4ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4e0\n0x31a4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a4e0 | 0x31a4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4e0\n0x31a4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a4e0 | 0x31a4ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glFrontFace["glFrontFace"]
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> glFrontFace
    RQ_Command_rqSetWindingOrder_caller["RQ_Command_rqSetWindingOrder"]
    RQ_Command_rqSetWindingOrder_caller --> glFrontFace
    glFrontFace_callee["glFrontFace"]
    glFrontFace -->|"call"| glFrontFace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `RQ_Command_rqSetWindingOrder` | `—` | `0x364d04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glFrontFace` | `<EXTERNAL>` | `0xe3e068` | `0x31a4ec` | No | Yes | glFrontFace |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36116c` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364d2c` | RQ_Command_rqSetWindingOrder | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::glFrontFace | <EXTERNAL> | DATA | Yes | Yes |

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

