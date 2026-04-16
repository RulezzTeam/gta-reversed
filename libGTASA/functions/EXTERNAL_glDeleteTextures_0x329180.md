# Function: `glDeleteTextures`

> **Qualified Name:** `<EXTERNAL>::glDeleteTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329180` |
| **Signature** | `undefined glDeleteTextures(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329180` .. `0x32918f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329180
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDeleteTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteTextures @ 0xe3e5a8 | <EXTERNAL>
 */

void glDeleteTextures(void)

{
  glDeleteTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32918c` | **CALL** | `` | `(ram, 0xe3e5a8, 8)` | Direct function call |
| 1 | `0x32918c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329180 | — |
| stmt_0 | StmtNode | call | 0x32918c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e5a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32918c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32918c | (ram, 0xe3e5a8, 8)() |  | (ram, 0xe3e5a8, 8) | inferred |
| 1 | 0x32918c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329180\n0x32918c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329180 | 0x32918c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329180\n0x32918f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329180 | 0x32918f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDeleteTextures["glDeleteTextures"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> glDeleteTextures
    DeleteResource_caller["DeleteResource"]
    DeleteResource_caller --> glDeleteTextures
    glDeleteTextures_callee["glDeleteTextures"]
    glDeleteTextures -->|"call"| glDeleteTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` |
| `DeleteResource` | `ES2TextureContainer` | `0x366adc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteTextures` | `<EXTERNAL>` | `0xe3e5a8` | `0x32918c` | No | Yes | glDeleteTextures |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366af4` | ES2TextureContainer::DeleteResource | ES2TextureContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366bec` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::glDeleteTextures | <EXTERNAL> | DATA | Yes | Yes |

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

