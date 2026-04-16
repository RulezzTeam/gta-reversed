# Function: `glGetError`

> **Qualified Name:** `<EXTERNAL>::glGetError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f080` |
| **Signature** | `undefined glGetError(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f080` .. `0x31f08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f080
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetError(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetError @ 0xe3e248 | <EXTERNAL>
 */

void glGetError(void)

{
  glGetError();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f08c` | **CALL** | `` | `(ram, 0xe3e248, 8)` | Direct function call |
| 1 | `0x31f08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f080 | — |
| stmt_0 | StmtNode | call | 0x31f08c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e248, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f08c | (ram, 0xe3e248, 8)() |  | (ram, 0xe3e248, 8) | inferred |
| 1 | 0x31f08c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f080\n0x31f08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f080 | 0x31f08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f080\n0x31f08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f080 | 0x31f08f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e248, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetError["glGetError"]
    NvCreateTextureFromHHDDSImage_caller["NvCreateTextureFromHHDDSImage"]
    NvCreateTextureFromHHDDSImage_caller --> glGetError
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> glGetError
    RQ_CheckError_caller["RQ_CheckError"]
    RQ_CheckError_caller --> glGetError
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> glGetError
    glGetError_callee["glGetError"]
    glGetError -->|"call"| glGetError_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvCreateTextureFromHHDDSImage` | `—` | `0x42bf68` |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `RQ_CheckError` | `—` | `0x361134` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetError` | `<EXTERNAL>` | `0xe3e248` | `0x31f08c` | No | Yes | glGetError |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361164` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36113c` | RQ_CheckError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b15c` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b2b0` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bf98` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c0d4` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glGetError | <EXTERNAL> | DATA | Yes | Yes |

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

