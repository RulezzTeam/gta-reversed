# Function: `SetActive`

> **Qualified Name:** `ES2Shader::SetActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361b24` |
| **Signature** | `void SetActive(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x361b24` .. `0x361b6b` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:285
DWARF DIE: ab53d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetActive(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361b24
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void SetActive(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQ_CheckThread @ 0x31cc10 | (global)
 * CALLEE: glUseProgram @ 0x328b40 | <EXTERNAL>
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:285
   DWARF DIE: ab53d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetActive(ES2Shader * this) */

void __thiscall ES2Shader::SetActive(ES2Shader *this)

{
  RQ_CheckThread();
  if (activeShader != this) {
    activeShader = this;
    glUseProgram(this->fullProgram);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361b34` | **CALL** | `` | `(ram, 0x31cc10, 8)` | Direct function call |
| 1 | `0x361b34` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x996190, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3 | `0x361b48` | **CBRANCH** | `` | `(ram, 0x361b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x361b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x361b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x361b5c` | **CALL** | `` | `(ram, 0x328b40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x361b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x361b5c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(unique, 0x10000023, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x361b5c` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |
| 10 | `0x361b5c` | **COPY** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x361b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x361b68` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 103 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361b24 | — |
| block_1 | BlockNode | B1 | 0x361b60 | — |
| block_2 | BlockNode | B2 | 0x361b4c | — |
| stmt_0 | StmtNode | call | 0x361b34 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cc10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361b34 | 1 |
| expr_3 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361b44 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x996190, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x361b48 | 3 |
| expr_7 | ExprNode | None (ram, 0x361b60, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x361b50 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361b50 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_12 | StmtNode | call | 0x361b5c | 6 |
| expr_13 | ExprNode | None (ram, 0x328b40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x361b5c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x361b5c | 8 |
| expr_17 | ExprNode | (ram, 0x996190, 8) (unique, 0x10000023, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x361b5c | 9 |
| expr_19 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x361b5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x361b68 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x361b68 | 12 |
| expr_25 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361b34 | (ram, 0x31cc10, 8)() |  | (ram, 0x31cc10, 8) | inferred |
| 1 | 0x361b34 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x12, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x12, 4) | inferred |
| 2 | 0x361b44 | (register, 0x108, 1) = int_notequal((ram, 0x996190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x996190, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x361b48 | if ((register, 0x108, 1)) goto (ram, 0x361b60, 1) |  | (ram, 0x361b60, 1), (register, 0x108, 1) | inferred |
| 4 | 0x361b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x361b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 6 | 0x361b5c | (ram, 0x328b40, 8)((unique, 0x48f00, 4)) |  | (ram, 0x328b40, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x361b5c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x361b5c | (ram, 0x996190, 8) = indirect((unique, 0x10000023, 8), (const, 0x30, 4)) | (ram, 0x996190, 8) | (unique, 0x10000023, 8), (const, 0x30, 4) | inferred |
| 9 | 0x361b5c | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |
| 10 | 0x361b5c | (unique, 0x10000023, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x361b68 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x361b68 | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x361b24\n0x361b48"]
    BB1["Block 1\n0x361b60\n0x361b68"]
    BB2["Block 2\n0x361b4c\n0x361b5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361b24 | 0x361b48 | 0 | 2 |
| 1 | 0x361b60 | 0x361b68 | 1 | 0 |
| 2 | 0x361b4c | 0x361b5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x361b24\n0x361b4b"]
    BB1["Block 1\n0x361b4c\n0x361b5f"]
    BB2["Block 2\n0x361b60\n0x361b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361b24 | 0x361b4b | 10 |
| 1 | 0x361b4c | 0x361b5f | 5 |
| 2 | 0x361b60 | 0x361b6b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cc10, 8) |
| call_arg | callee: (ram, 0x328b40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetActive["SetActive"]
    RQ_CheckThread_callee["RQ_CheckThread"]
    SetActive -->|"call"| RQ_CheckThread_callee
    glUseProgram_callee["glUseProgram"]
    SetActive -->|"call"| glUseProgram_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQ_CheckThread` | `—` | `0x31cc10` | `0x361b34` | No | Yes | RQ_CheckThread |
| `glUseProgram` | `<EXTERNAL>` | `0x328b40` | `0x361b5c` | No | Yes | glUseProgram |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868380` | — | — | INDIRECTION | No | Yes |
| `0x88d870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Shader::SetActive | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
