# Function: `nv_set_attrib_by_name`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431a70` |
| **Signature** | `void nv_set_attrib_by_name(GLuint prog, char * name, int size, GLenum type, GLboolean normalized, GLsizei stride, void * ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x431a70` .. `0x431acf` |

## Function Metadata

**Comment:**

nv_shader.cpp:143
DWARF DIE: 24d9ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431a70
 * Signature: void nv_set_attrib_by_name(GLuint prog, char * name, int size, GLenum type, GLboolean normalized, GLsizei stride, void * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetAttribLocation @ 0x3273b0 | <EXTERNAL>
 * CALLEE: glVertexAttribPointer @ 0x32e8f0 | <EXTERNAL>
 * CALLEE: glEnableVertexAttribArray @ 0x31b200 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: ulong | ulong
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: void * | void
 */

/* nv_shader.cpp:143
   DWARF DIE: 24d9ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void nv_set_attrib_by_name
               (GLuint prog,char *name,int size,GLenum type,GLboolean normalized,GLsizei stride,
               void *ptr)

{
  ulong uVar1;
  
                    /* Unresolved local var: int index@[???] */
  uVar1 = glGetAttribLocation(prog,name,size,type,normalized,stride);
  glVertexAttribPointer(uVar1,size,type,normalized,stride,ptr);
  glEnableVertexAttribArray(uVar1 & 0xffffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431a98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273b0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x431ab0` | **INT_AND** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2 | `0x431ab4` | **CALL** | `` | `(ram, 0x32e8f0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 3 | `0x431acc` | **CALL** | `` | `(ram, 0x31b200, 8), (register, 0x40c0, 8)` | Direct function call |
| 4 | `0x431acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prog | (register, 0x4000, 4) | ? | — | 37 | 37 | 0 |
| name | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| size | (register, 0x4010, 4) | ? | — | 37 | 45 | 8 |
| type | (register, 0x4018, 4) | ? | — | 37 | 45 | 8 |
| normalized | (register, 0x4020, 1) | ? | — | 37 | 45 | 8 |
| uVar1 | (register, 0x4000, 8) | ? | — | 37 | 45 | 8 |
| stride | (register, 0x4028, 4) | ? | — | 37 | 45 | 8 |
| ptr | (register, 0x4030, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prog | typedef GLuint uint | 1 |
| name | char * | 1 |
| size | int | 1 |
| type | typedef GLenum uint | 1 |
| normalized | typedef GLboolean uchar | 1 |
| stride | typedef GLsizei int | 1 |
| ptr | void * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431a70 | — |
| stmt_0 | StmtNode | call | 0x431a98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3273b0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x431ab0 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_4 | StmtNode | call | 0x431ab4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e8f0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_6 | StmtNode | call | 0x431acc | 3 |
| expr_7 | ExprNode | None (ram, 0x31b200, 8), (register, 0x40c0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x431acc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431a98 | (register, 0x4000, 8) = (ram, 0x3273b0, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4)) | (register, 0x4000, 8) | (ram, 0x3273b0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x431ab0 | (register, 0x40c0, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 2 | 0x431ab4 | (ram, 0x32e8f0, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 8)) |  | (ram, 0x32e8f0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 3 | 0x431acc | (ram, 0x31b200, 8)((register, 0x40c0, 8)) |  | (ram, 0x31b200, 8), (register, 0x40c0, 8) | inferred |
| 4 | 0x431acc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431a70\n0x431acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431a70 | 0x431acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431a70\n0x431acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431a70 | 0x431acf | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prog | typedef GLuint uint |
| parameter | name | char * |
| parameter | size | int |
| parameter | type | typedef GLenum uint |
| parameter | normalized | typedef GLboolean uchar |
| parameter | stride | typedef GLsizei int |
| parameter | ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273b0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x31b200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    nv_set_attrib_by_name["nv_set_attrib_by_name"]
    glGetAttribLocation_callee["glGetAttribLocation"]
    nv_set_attrib_by_name -->|"call"| glGetAttribLocation_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    nv_set_attrib_by_name -->|"call"| glVertexAttribPointer_callee
    glEnableVertexAttribArray_callee["glEnableVertexAttribArray"]
    nv_set_attrib_by_name -->|"call"| glEnableVertexAttribArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetAttribLocation` | `<EXTERNAL>` | `0x3273b0` | `0x431a98` | No | Yes | glGetAttribLocation |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x431ab4` | No | Yes | glVertexAttribPointer |
| `glEnableVertexAttribArray` | `<EXTERNAL>` | `0x31b200` | `0x431acc` | No | Yes | glEnableVertexAttribArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db38` | — | — | INDIRECTION | No | Yes |
| `0x8a3f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | nv_set_attrib_by_name | — | WRITE | Yes | Yes |
