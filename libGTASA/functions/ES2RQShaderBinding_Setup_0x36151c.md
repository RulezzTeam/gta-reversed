# Function: `Setup`

> **Qualified Name:** `ES2RQShaderBinding::Setup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36151c` |
| **Signature** | `void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char * name)` |
| **Return Type** | `void` |
| **Namespace** | `ES2RQShaderBinding` |
| **Class** | `ES2RQShaderBinding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x36151c` .. `0x361547` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:13
DWARF DIE: aada4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char * name)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36151c
 * Qualified namespace: ES2RQShaderBinding
 * Class / struct (namespace): ES2RQShaderBinding
 * Signature: void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetUniformLocation @ 0x31e600 | <EXTERNAL>
 * TYPE: ES2RQShaderBinding * | ES2RQShaderBinding
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: char * | char
 * TYPE: typedef GLint int | typedef GLint int
 */

/* RQES2Shader.cpp:13
   DWARF DIE: aada4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char * name)
    */

void __thiscall ES2RQShaderBinding::Setup(ES2RQShaderBinding *this,GLuint forProgramID,char *name)

{
  GLint GVar1;
  
  GVar1 = glGetUniformLocation(forProgramID,name);
  this->uniformID = GVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (register, 0x4008, 4), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x361538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2 | `0x361538` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x361544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| forProgramID | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |
| name | (register, 0x4010, 8) | ? | — | 20 | 20 | 0 |
| GVar1 | (register, 0x4000, 4) | ? | — | 20 | 22 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2RQShaderBinding * | 1 |
| forProgramID | typedef GLuint uint | 1 |
| name | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36151c | — |
| stmt_0 | StmtNode | call | 0x361534 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (register, 0x4008, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | store | 0x361538 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361538 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x361544 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361534 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (register, 0x4008, 4), (register, 0x4010, 8) | inferred |
| 1 | 0x361538 | *((unique, 0x10000009, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 4) | exact |
| 2 | 0x361538 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x361544 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36151c\n0x361544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36151c | 0x361544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36151c\n0x361547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36151c | 0x361547 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2RQShaderBinding * |
| parameter | forProgramID | typedef GLuint uint |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Setup["Setup"]
    glGetUniformLocation_callee["glGetUniformLocation"]
    Setup -->|"call"| glGetUniformLocation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361534` | No | Yes | glGetUniformLocation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868358` | — | — | INDIRECTION | No | Yes |
| `0x88d790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2RQShaderBinding::Setup | ES2RQShaderBinding | WRITE | Yes | Yes |

## Class Context: `ES2RQShaderBinding`

```mermaid
classDiagram
    class ES2RQShaderBinding {
        GLint uniformID
        bool isDirty
        Setup()
    }
    note "No inheritance relations found"
```

