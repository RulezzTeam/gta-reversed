# Function: `glBindTexture`

> **Qualified Name:** `<EXTERNAL>::glBindTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327be0` |
| **Signature** | `undefined glBindTexture(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327be0` .. `0x327bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327be0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBindTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindTexture @ 0xe3e518 | <EXTERNAL>
 */

void glBindTexture(void)

{
  glBindTexture();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327bec` | **CALL** | `` | `(ram, 0xe3e518, 8)` | Direct function call |
| 1 | `0x327bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327be0 | — |
| stmt_0 | StmtNode | call | 0x327bec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e518, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327bec | (ram, 0xe3e518, 8)() |  | (ram, 0xe3e518, 8) | inferred |
| 1 | 0x327bec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327be0\n0x327bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327be0 | 0x327bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327be0\n0x327bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327be0 | 0x327bef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBindTexture["glBindTexture"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> glBindTexture
    NvCreateTextureFromHHDDSImage_caller["NvCreateTextureFromHHDDSImage"]
    NvCreateTextureFromHHDDSImage_caller --> glBindTexture
    RQ_Command_rqTextureMipMode_caller["RQ_Command_rqTextureMipMode"]
    RQ_Command_rqTextureMipMode_caller --> glBindTexture
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> glBindTexture
    BindActiveTextures_caller["BindActiveTextures"]
    BindActiveTextures_caller --> glBindTexture
    RQ_Command_rqTextureAniso_caller["RQ_Command_rqTextureAniso"]
    RQ_Command_rqTextureAniso_caller --> glBindTexture
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> glBindTexture
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glBindTexture
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> glBindTexture
    RQ_Command_rqTextureWrap_caller["RQ_Command_rqTextureWrap"]
    RQ_Command_rqTextureWrap_caller --> glBindTexture
    glBindTexture_callee["glBindTexture"]
    glBindTexture -->|"call"| glBindTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` |
| `NvCreateTextureFromHHDDSImage` | `—` | `0x42bf68` |
| `RQ_Command_rqTextureMipMode` | `—` | `0x365860` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `BindActiveTextures` | `ES2Texture` | `0x3669dc` |
| `RQ_Command_rqTextureAniso` | `—` | `0x36593c` |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |
| `RQ_Command_rqTextureWrap` | `—` | `0x3659e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindTexture` | `<EXTERNAL>` | `0xe3e518` | `0x327bec` | No | Yes | glBindTexture |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366a34` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366a7c` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366ac4` | ES2Texture::BindActiveTextures | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366b7c` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365788` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3658bc` | RQ_Command_rqTextureMipMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365998` | RQ_Command_rqTextureAniso | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365a50` | RQ_Command_rqTextureWrap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365b8c` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3665c0` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b1d8` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b298` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bffc` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c0bc` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::glBindTexture | <EXTERNAL> | DATA | Yes | Yes |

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

