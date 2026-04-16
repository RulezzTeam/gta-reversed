# Function: `nv_set_attrib_by_index`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431ad0` |
| **Signature** | `void nv_set_attrib_by_index(GLint index, int size, GLenum type, GLboolean normalized, GLsizei stride, void * ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x431ad0` .. `0x431af3` |

## Function Metadata

**Comment:**

nv_shader.cpp:152
DWARF DIE: 24da81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431ad0
 * Signature: void nv_set_attrib_by_index(GLint index, int size, GLenum type, GLboolean normalized, GLsizei stride, void * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glVertexAttribPointer @ 0x32e8f0 | <EXTERNAL>
 * CALLEE: glEnableVertexAttribArray @ 0x31b200 | <EXTERNAL>
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: void * | void
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: int | int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* nv_shader.cpp:152
   DWARF DIE: 24da81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void nv_set_attrib_by_index
               (GLint index,int size,GLenum type,GLboolean normalized,GLsizei stride,void *ptr)

{
  glVertexAttribPointer(index,size,type,normalized,stride);
  glEnableVertexAttribArray(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431ae0` | **CALL** | `` | `(ram, 0x32e8f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x431af0` | **CALL** | `` | `(ram, 0x31b200, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x431af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stride | (register, 0x4020, 4) | ? | — | 18 | 18 | 0 |
| ptr | (register, 0x4028, 8) | ? | — | — | — | — |
| index | (register, 0x4000, 4) | ? | — | 18 | 29 | 11 |
| size | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| type | (register, 0x4010, 4) | ? | — | 18 | 18 | 0 |
| normalized | (register, 0x4018, 1) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stride | typedef GLsizei int | 1 |
| ptr | void * | 1 |
| index | typedef GLint int | 1 |
| size | int | 1 |
| type | typedef GLenum uint | 1 |
| normalized | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431ad0 | — |
| stmt_0 | StmtNode | call | 0x431ae0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e8f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | call | 0x431af0 | 1 |
| expr_3 | ExprNode | None (ram, 0x31b200, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x431af0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431ae0 | (ram, 0x32e8f0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x32e8f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x431af0 | (ram, 0x31b200, 8)((register, 0x4000, 4)) |  | (ram, 0x31b200, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x431af0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431ad0\n0x431af0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431ad0 | 0x431af0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431ad0\n0x431af3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431ad0 | 0x431af3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stride | typedef GLsizei int |
| parameter | ptr | void * |
| parameter | index | typedef GLint int |
| parameter | size | int |
| parameter | type | typedef GLenum uint |
| parameter | normalized | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x31b200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    nv_set_attrib_by_index["nv_set_attrib_by_index"]
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    nv_set_attrib_by_index -->|"call"| glVertexAttribPointer_callee
    glEnableVertexAttribArray_callee["glEnableVertexAttribArray"]
    nv_set_attrib_by_index -->|"call"| glEnableVertexAttribArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x431ae0` | No | Yes | glVertexAttribPointer |
| `glEnableVertexAttribArray` | `<EXTERNAL>` | `0x31b200` | `0x431af0` | No | Yes | glEnableVertexAttribArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db40` | — | — | INDIRECTION | No | Yes |
| `0x8a3fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | nv_set_attrib_by_index | — | WRITE | Yes | Yes |
