# Function: `glTexParameterf`

> **Qualified Name:** `<EXTERNAL>::glTexParameterf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320020` |
| **Signature** | `undefined glTexParameterf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320020` .. `0x32002f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320020
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glTexParameterf(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glTexParameterf @ 0xe3e2b8 | <EXTERNAL>
 */

void glTexParameterf(void)

{
  glTexParameterf();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32002c` | **CALL** | `` | `(ram, 0xe3e2b8, 8)` | Direct function call |
| 1 | `0x32002c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320020 | — |
| stmt_0 | StmtNode | call | 0x32002c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32002c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32002c | (ram, 0xe3e2b8, 8)() |  | (ram, 0xe3e2b8, 8) | inferred |
| 1 | 0x32002c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320020\n0x32002c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320020 | 0x32002c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320020\n0x32002f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320020 | 0x32002f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glTexParameterf["glTexParameterf"]
    LoadTextureFromDDSData_caller["LoadTextureFromDDSData"]
    LoadTextureFromDDSData_caller --> glTexParameterf
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> glTexParameterf
    RQ_Command_rqTextureAniso_caller["RQ_Command_rqTextureAniso"]
    RQ_Command_rqTextureAniso_caller --> glTexParameterf
    glTexParameterf_callee["glTexParameterf"]
    glTexParameterf -->|"call"| glTexParameterf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `RQ_Command_rqTextureAniso` | `—` | `0x36593c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glTexParameterf` | `<EXTERNAL>` | `0xe3e2b8` | `0x32002c` | No | Yes | glTexParameterf |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42becc` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bee0` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bef8` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3657fc` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3659d4` | RQ_Command_rqTextureAniso | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bf28` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::glTexParameterf | <EXTERNAL> | DATA | Yes | Yes |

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

