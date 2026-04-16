# Function: `glTexImage2D`

> **Qualified Name:** `<EXTERNAL>::glTexImage2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d010` |
| **Signature** | `undefined glTexImage2D(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d010` .. `0x31d01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d010
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glTexImage2D(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glTexImage2D @ 0xe3e188 | <EXTERNAL>
 */

void glTexImage2D(void)

{
  glTexImage2D();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d01c` | **CALL** | `` | `(ram, 0xe3e188, 8)` | Direct function call |
| 1 | `0x31d01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d010 | — |
| stmt_0 | StmtNode | call | 0x31d01c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e188, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d01c | (ram, 0xe3e188, 8)() |  | (ram, 0xe3e188, 8) | inferred |
| 1 | 0x31d01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d010\n0x31d01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d010 | 0x31d01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d010\n0x31d01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d010 | 0x31d01f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e188, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glTexImage2D["glTexImage2D"]
    LoadTextureFromDDSData_caller["LoadTextureFromDDSData"]
    LoadTextureFromDDSData_caller --> glTexImage2D
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> glTexImage2D
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> glTexImage2D
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glTexImage2D
    glTexImage2D_callee["glTexImage2D"]
    glTexImage2D -->|"call"| glTexImage2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glTexImage2D` | `<EXTERNAL>` | `0xe3e188` | `0x31d01c` | No | Yes | glTexImage2D |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3455bc` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365bf8` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36664c` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42be34` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::glTexImage2D | <EXTERNAL> | DATA | Yes | Yes |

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

