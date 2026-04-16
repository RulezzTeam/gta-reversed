# Function: `glActiveTexture`

> **Qualified Name:** `<EXTERNAL>::glActiveTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f6c0` |
| **Signature** | `undefined glActiveTexture(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f6c0` .. `0x31f6cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f6c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glActiveTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0xe3e270 | <EXTERNAL>
 */

void glActiveTexture(void)

{
  glActiveTexture();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f6cc` | **CALL** | `` | `(ram, 0xe3e270, 8)` | Direct function call |
| 1 | `0x31f6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f6c0 | — |
| stmt_0 | StmtNode | call | 0x31f6cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e270, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f6cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f6cc | (ram, 0xe3e270, 8)() |  | (ram, 0xe3e270, 8) | inferred |
| 1 | 0x31f6cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6c0\n0x31f6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f6c0 | 0x31f6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6c0\n0x31f6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f6c0 | 0x31f6cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e270, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glActiveTexture["glActiveTexture"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> glActiveTexture
    RQ_Command_rqTextureMipMode_caller["RQ_Command_rqTextureMipMode"]
    RQ_Command_rqTextureMipMode_caller --> glActiveTexture
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> glActiveTexture
    BindActiveTextures_caller["BindActiveTextures"]
    BindActiveTextures_caller --> glActiveTexture
    RQ_Command_rqTextureAniso_caller["RQ_Command_rqTextureAniso"]
    RQ_Command_rqTextureAniso_caller --> glActiveTexture
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> glActiveTexture
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glActiveTexture
    RQ_Command_rqTextureWrap_caller["RQ_Command_rqTextureWrap"]
    RQ_Command_rqTextureWrap_caller --> glActiveTexture
    glActiveTexture_callee["glActiveTexture"]
    glActiveTexture -->|"call"| glActiveTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` |
| `RQ_Command_rqTextureMipMode` | `—` | `0x365860` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `BindActiveTextures` | `ES2Texture` | `0x3669dc` |
| `RQ_Command_rqTextureAniso` | `—` | `0x36593c` |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |
| `RQ_Command_rqTextureWrap` | `—` | `0x3659e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0xe3e270` | `0x31f6cc` | No | Yes | glActiveTexture |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366a24` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366a68` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366ab0` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366b6c` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365774` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3658a8` | RQ_Command_rqTextureMipMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365984` | RQ_Command_rqTextureAniso | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365a3c` | RQ_Command_rqTextureWrap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365b78` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3665ac` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glActiveTexture | <EXTERNAL> | DATA | Yes | Yes |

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

