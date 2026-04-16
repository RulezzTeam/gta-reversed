# Function: `DeleteResource`

> **Qualified Name:** `ES2TextureContainer::DeleteResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366adc` |
| **Signature** | `void DeleteResource(ES2TextureContainer * this, GLuint id)` |
| **Return Type** | `void` |
| **Namespace** | `ES2TextureContainer` |
| **Class** | `ES2TextureContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x366adc` .. `0x366b03` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:118
DWARF DIE: b8815
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteResource(ES2TextureContainer * this, GLuint id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366adc
 * Qualified namespace: ES2TextureContainer
 * Class / struct (namespace): ES2TextureContainer
 * Signature: void DeleteResource(ES2TextureContainer * this, GLuint id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteTextures @ 0x329180 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: ES2TextureContainer * | ES2TextureContainer
 */

/* RQES2Texture.cpp:118
   DWARF DIE: b8815
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteResource(ES2TextureContainer * this, GLuint id) */

void __thiscall ES2TextureContainer::DeleteResource(ES2TextureContainer *this,GLuint id)

{
  GLuint local_14;
  
  local_14 = id;
  glDeleteTextures(1,&local_14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366af0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x366af4` | **CALL** | `` | `(ram, 0x329180, 8), (const, 0x1, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x366af4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000021, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x366af4` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 4 | `0x366b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000021, 4) | ? | — | 51 | 55 | 4 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| id | (register, 0x4008, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2TextureContainer * | 1 |
| id | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366adc | — |
| stmt_0 | StmtNode | assignment | 0x366af0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x366af4 | 1 |
| expr_3 | ExprNode | None (ram, 0x329180, 8), (const, 0x1, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x366af4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000021, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x366af4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | return | 0x366b00 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366af0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x366af4 | (ram, 0x329180, 8)((const, 0x1, 8), (register, 0x4008, 8)) |  | (ram, 0x329180, 8), (const, 0x1, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x366af4 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000021, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000021, 4), (const, 0x14, 4) | inferred |
| 3 | 0x366af4 | (unique, 0x10000021, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000021, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x366b00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x366adc\n0x366b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366adc | 0x366b00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x366adc\n0x366b03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366adc | 0x366b03 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2TextureContainer * |
| parameter | id | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329180, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteResource["DeleteResource"]
    glDeleteTextures_callee["glDeleteTextures"]
    DeleteResource -->|"call"| glDeleteTextures_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteTextures` | `<EXTERNAL>` | `0x329180` | `0x366af4` | No | Yes | glDeleteTextures |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868580` | — | — | INDIRECTION | No | Yes |
| `0x88e070` | — | — | DATA | No | Yes |
| `0x9221c0` | — | — | DATA | No | Yes |

## Class Context: `ES2TextureContainer`

```mermaid
classDiagram
    class ES2TextureContainer {
        ES2ResourceContainer super_ES2ResourceContainer
        virtual DeleteResource()
        virtual 0x0()
        virtual ~ES2Texture()
        virtual ~ES2Texture()
        virtual SetAniso()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9221b0`
