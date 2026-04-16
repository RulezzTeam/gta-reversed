# Function: `glGenTextures`

> **Qualified Name:** `<EXTERNAL>::glGenTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329820` |
| **Signature** | `undefined glGenTextures(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329820` .. `0x32982f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329820
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGenTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGenTextures @ 0xe3e5e0 | <EXTERNAL>
 */

void glGenTextures(void)

{
  glGenTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32982c` | **CALL** | `` | `(ram, 0xe3e5e0, 8)` | Direct function call |
| 1 | `0x32982c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329820 | — |
| stmt_0 | StmtNode | call | 0x32982c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e5e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32982c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32982c | (ram, 0xe3e5e0, 8)() |  | (ram, 0xe3e5e0, 8) | inferred |
| 1 | 0x32982c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329820\n0x32982c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329820 | 0x32982c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329820\n0x32982f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329820 | 0x32982f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGenTextures["glGenTextures"]
    NvCreateTextureFromHHDDSImage_caller["NvCreateTextureFromHHDDSImage"]
    NvCreateTextureFromHHDDSImage_caller --> glGenTextures
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> glGenTextures
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glGenTextures
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> glGenTextures
    glGenTextures_callee["glGenTextures"]
    glGenTextures -->|"call"| glGenTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvCreateTextureFromHHDDSImage` | `—` | `0x42bf68` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGenTextures` | `<EXTERNAL>` | `0xe3e5e0` | `0x32982c` | No | Yes | glGenTextures |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365754` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36658c` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b1c4` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bfe8` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::glGenTextures | <EXTERNAL> | DATA | Yes | Yes |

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

