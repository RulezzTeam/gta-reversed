# Function: `glCompressedTexImage2D`

> **Qualified Name:** `<EXTERNAL>::glCompressedTexImage2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330820` |
| **Signature** | `undefined glCompressedTexImage2D(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330820` .. `0x33082f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330820
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glCompressedTexImage2D(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glCompressedTexImage2D @ 0xe3e830 | <EXTERNAL>
 */

void glCompressedTexImage2D(void)

{
  glCompressedTexImage2D();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33082c` | **CALL** | `` | `(ram, 0xe3e830, 8)` | Direct function call |
| 1 | `0x33082c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330820 | — |
| stmt_0 | StmtNode | call | 0x33082c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e830, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33082c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33082c | (ram, 0xe3e830, 8)() |  | (ram, 0xe3e830, 8) | inferred |
| 1 | 0x33082c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330820\n0x33082c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330820 | 0x33082c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330820\n0x33082f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330820 | 0x33082f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glCompressedTexImage2D["glCompressedTexImage2D"]
    LoadTextureFromDDSData_caller["LoadTextureFromDDSData"]
    LoadTextureFromDDSData_caller --> glCompressedTexImage2D
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> glCompressedTexImage2D
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> glCompressedTexImage2D
    glCompressedTexImage2D_callee["glCompressedTexImage2D"]
    glCompressedTexImage2D -->|"call"| glCompressedTexImage2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTextureFromDDSData` | `—` | `0x42bd6c` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glCompressedTexImage2D` | `<EXTERNAL>` | `0xe3e830` | `0x33082c` | No | Yes | glCompressedTexImage2D |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x345594` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365d60` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42be00` | LoadTextureFromDDSData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x345508` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::glCompressedTexImage2D | <EXTERNAL> | DATA | Yes | Yes |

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

