# Function: `~ES2Texture`

> **Qualified Name:** `ES2Texture::~ES2Texture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366c24` |
| **Signature** | `void ~ES2Texture(ES2Texture * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x366c24` .. `0x366c47` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:193
DWARF DIE: b88df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ES2Texture(ES2Texture * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366c24
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void ~ES2Texture(ES2Texture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ES2Texture @ 0x31b9a0 | ES2Texture
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: ES2Texture * | ES2Texture
 */

/* RQES2Texture.cpp:193
   DWARF DIE: b88df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ES2Texture(ES2Texture * this) */

void __thiscall ES2Texture::~ES2Texture(ES2Texture *this)

{
  ~ES2Texture(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366c34` | **CALL** | `` | `(ram, 0x31b9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x366c44` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x366c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Texture * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366c24 | — |
| stmt_0 | StmtNode | call | 0x366c34 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x366c44 | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x366c44 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366c34 | (ram, 0x31b9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x31b9a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x366c44 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x366c44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x366c24\n0x366c44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366c24 | 0x366c44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x366c24\n0x366c47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366c24 | 0x366c47 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Texture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b9a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2Texture["~ES2Texture"]
    _ES2Texture_callee["~ES2Texture"]
    _ES2Texture -->|"call"| _ES2Texture_callee
    operator_delete_callee["operator.delete"]
    _ES2Texture -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x31b9a0` | `0x366c34` | No | Yes | ~ES2Texture |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x366c44` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868590` | — | — | INDIRECTION | No | Yes |
| `0x88e0b8` | — | — | DATA | No | Yes |
| `0x9221e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Texture::~ES2Texture | ES2Texture | WRITE | Yes | Yes |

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
