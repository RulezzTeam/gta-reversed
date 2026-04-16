# Function: `BindActiveTextures`

> **Qualified Name:** `ES2Texture::BindActiveTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3195d0` |
| **Signature** | `void BindActiveTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3195d0` .. `0x3195df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3195d0
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void BindActiveTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BindActiveTextures @ 0x3669dc | ES2Texture
 */

void ES2Texture::BindActiveTextures(void)

{
  BindActiveTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3195dc` | **CALL** | `` | `(ram, 0x3669dc, 8)` | Direct function call |
| 1 | `0x3195dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3195d0 | — |
| stmt_0 | StmtNode | call | 0x3195dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3669dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3195dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3195dc | (ram, 0x3669dc, 8)() |  | (ram, 0x3669dc, 8) | inferred |
| 1 | 0x3195dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195d0\n0x3195dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3195d0 | 0x3195dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195d0\n0x3195df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3195d0 | 0x3195df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3669dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BindActiveTextures["BindActiveTextures"]
    BindActiveTextures_callee["BindActiveTextures"]
    BindActiveTextures -->|"call"| BindActiveTextures_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BindActiveTextures` | `ES2Texture` | `0x3669dc` | `0x3195dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365434` | ES2BindActiveTextures | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | ES2Texture::BindActiveTextures | ES2Texture | DATA | Yes | Yes |

## Class Context: `ES2Texture`

```mermaid
classDiagram
    class ES2Texture {
        RQTexture super_RQTexture
        GLuint texID
        undefined ?
        undefined ?
        undefined ?
        BindActiveTextures()
        ~ES2Texture()
        BindActiveTextures()
        virtual ~ES2Texture()
        virtual ~ES2Texture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9221c8`
