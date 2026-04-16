# Function: `~ES2Texture`

> **Qualified Name:** `ES2Texture::~ES2Texture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b9a0` |
| **Signature** | `void ~ES2Texture(ES2Texture * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b9a0` .. `0x31b9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b9a0
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void ~ES2Texture(ES2Texture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ES2Texture @ 0x366b04 | ES2Texture
 * TYPE: ES2Texture * | ES2Texture
 */

void __thiscall ES2Texture::~ES2Texture(ES2Texture *this)

{
  ~ES2Texture(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b9ac` | **CALL** | `` | `(ram, 0x366b04, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Texture * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b9a0 | — |
| stmt_0 | StmtNode | call | 0x31b9ac | 0 |
| expr_1 | ExprNode | None (ram, 0x366b04, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b9ac | (ram, 0x366b04, 8)((register, 0x4000, 8)) |  | (ram, 0x366b04, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b9ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9a0\n0x31b9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b9a0 | 0x31b9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9a0\n0x31b9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b9a0 | 0x31b9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Texture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x366b04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2Texture["~ES2Texture"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> _ES2Texture
    _ES2Texture_callee["~ES2Texture"]
    _ES2Texture -->|"call"| _ES2Texture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` | `0x31b9ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366c34` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | ES2Texture::~ES2Texture | ES2Texture | DATA | Yes | Yes |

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
