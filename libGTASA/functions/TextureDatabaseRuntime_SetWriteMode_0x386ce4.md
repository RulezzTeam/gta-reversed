# Function: `SetWriteMode`

> **Qualified Name:** `TextureDatabaseRuntime::SetWriteMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386ce4` |
| **Signature** | `void SetWriteMode(bool withValue)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x386ce4` .. `0x386cf7` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1210
DWARF DIE: 155b9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386ce4
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void SetWriteMode(bool withValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* batexdb_runtime.cpp:1210
   DWARF DIE: 155b9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void TextureDatabaseRuntime::SetWriteMode(bool withValue)

{
  isWriteMode = withValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386cf0` | **COPY** | `(ram, 0x99aa80, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x386cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x386cf4` | **COPY** | `(ram, 0x99aa80, 1)` | `(ram, 0x99aa80, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withValue | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withValue | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386ce4 | — |
| stmt_0 | StmtNode | assignment | 0x386cf0 | 0 |
| expr_1 | ExprNode | (ram, 0x99aa80, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x386cf4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x386cf4 | 2 |
| expr_5 | ExprNode | (ram, 0x99aa80, 1) (ram, 0x99aa80, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386cf0 | (ram, 0x99aa80, 1) = copy((register, 0x4000, 1)) | (ram, 0x99aa80, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x386cf4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x386cf4 | (ram, 0x99aa80, 1) = copy((ram, 0x99aa80, 1)) | (ram, 0x99aa80, 1) | (ram, 0x99aa80, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x386ce4\n0x386cf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386ce4 | 0x386cf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x386ce4\n0x386cf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386ce4 | 0x386cf7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withValue | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869908` | — | — | INDIRECTION | No | Yes |
| `0x892d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | TextureDatabaseRuntime::SetWriteMode | TextureDatabaseRuntime | DATA | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
