# Function: `BuildSource`

> **Qualified Name:** `RQShader::BuildSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364c4c` |
| **Signature** | `bool BuildSource(uint flags, char * * pixelSource, char * * vertexSource)` |
| **Return Type** | `bool` |
| **Namespace** | `RQShader` |
| **Class** | `RQShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x364c4c` .. `0x364caf` |

## Function Metadata

**Comment:**

RQES2ShaderBuilder.cpp:593
DWARF DIE: b1589
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364c4c
 * Qualified namespace: RQShader
 * Class / struct (namespace): RQShader
 * Signature: bool BuildSource(uint flags, char * * pixelSource, char * * vertexSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildPixelSource @ 0x363618 | (global)
 * CALLEE: BuildVertexSource @ 0x363dbc | (global)
 * TYPE: uint | uint
 * TYPE: char * * | char
 */

/* RQES2ShaderBuilder.cpp:593
   DWARF DIE: b1589
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool RQShader::BuildSource(uint flags,char **pixelSource,char **vertexSource)

{
                    /* Begin: inline void Reset(ShaderCreator * this) */
                    /* Begin: inline void Reset(ShaderCreator * this) */
  pixelSrc.shaderSrc[0] = '\0';
  vertexSrc.shaderSrc[0] = '\0';
  BuildPixelSource(flags);
  BuildVertexSource(flags);
  *pixelSource = pixelSrc.shaderSrc;
  *vertexSource = vertexSrc.shaderSrc;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364c7c` | **COPY** | `(ram, 0x996198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x364c80` | **COPY** | `(ram, 0x99819c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x364c84` | **CALL** | `` | `(ram, 0x363618, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x364c84` | **INDIRECT** | `(ram, 0x996198, 1)` | `(ram, 0x996198, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x364c84` | **INDIRECT** | `(ram, 0x99819c, 1)` | `(ram, 0x99819c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x364c8c` | **CALL** | `` | `(ram, 0x363dbc, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x364c8c` | **INDIRECT** | `(ram, 0x996198, 1)` | `(ram, 0x996198, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x364c8c` | **INDIRECT** | `(ram, 0x99819c, 1)` | `(ram, 0x99819c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x364c90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 9 | `0x364c90` | **INDIRECT** | `(ram, 0x996198, 1)` | `(ram, 0x996198, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x364c90` | **INDIRECT** | `(ram, 0x99819c, 1)` | `(ram, 0x99819c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x364c90` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x364c90` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x364c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 14 | `0x364c94` | **INDIRECT** | `(ram, 0x996198, 1)` | `(ram, 0x996198, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x364c94` | **INDIRECT** | `(ram, 0x99819c, 1)` | `(ram, 0x99819c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x364c94` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x364c94` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x364cac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x364cac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x364cac` | **COPY** | `(ram, 0x996198, 1)` | `(ram, 0x996198, 1)` | Direct copy/assignment of a value |
| 21 | `0x364cac` | **COPY** | `(ram, 0x99819c, 1)` | `(ram, 0x99819c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 56 | 59 | 3 |
| pixelSource | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |
| vertexSource | (register, 0x4010, 8) | ? | — | 63 | 63 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |
| pixelSource | char * * | 1 |
| vertexSource | char * * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364c4c | — |
| stmt_0 | StmtNode | assignment | 0x364c7c | 0 |
| expr_1 | ExprNode | (ram, 0x996198, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x364c80 | 1 |
| expr_3 | ExprNode | (ram, 0x99819c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | call | 0x364c84 | 2 |
| expr_5 | ExprNode | None (ram, 0x363618, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x364c84 | 3 |
| expr_7 | ExprNode | (ram, 0x996198, 1) (ram, 0x996198, 1), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x364c84 | 4 |
| expr_9 | ExprNode | (ram, 0x99819c, 1) (ram, 0x99819c, 1), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | call | 0x364c8c | 5 |
| expr_11 | ExprNode | None (ram, 0x363dbc, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x364c8c | 6 |
| expr_13 | ExprNode | (ram, 0x996198, 1) (ram, 0x996198, 1), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x364c8c | 7 |
| expr_15 | ExprNode | (ram, 0x99819c, 1) (ram, 0x99819c, 1), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | store | 0x364c90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000022, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x364c90 | 9 |
| expr_19 | ExprNode | (ram, 0x996198, 1) (ram, 0x996198, 1), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364c90 | 10 |
| expr_21 | ExprNode | (ram, 0x99819c, 1) (ram, 0x99819c, 1), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x364c90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x364c90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x364c94 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x364c94 | 14 |
| expr_29 | ExprNode | (ram, 0x996198, 1) (ram, 0x996198, 1), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x364c94 | 15 |
| expr_31 | ExprNode | (ram, 0x99819c, 1) (ram, 0x99819c, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x364c94 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x364c94 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x364cac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x364cac | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x364cac | 20 |
| expr_41 | ExprNode | (ram, 0x996198, 1) (ram, 0x996198, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x364cac | 21 |
| expr_43 | ExprNode | (ram, 0x99819c, 1) (ram, 0x99819c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364c7c | (ram, 0x996198, 1) = copy((const, 0x0, 1)) | (ram, 0x996198, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x364c80 | (ram, 0x99819c, 1) = copy((const, 0x0, 1)) | (ram, 0x99819c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x364c84 | (ram, 0x363618, 8)((register, 0x4000, 4)) |  | (ram, 0x363618, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x364c84 | (ram, 0x996198, 1) = indirect((ram, 0x996198, 1), (const, 0x38, 4)) | (ram, 0x996198, 1) | (ram, 0x996198, 1), (const, 0x38, 4) | inferred |
| 4 | 0x364c84 | (ram, 0x99819c, 1) = indirect((ram, 0x99819c, 1), (const, 0x38, 4)) | (ram, 0x99819c, 1) | (ram, 0x99819c, 1), (const, 0x38, 4) | inferred |
| 5 | 0x364c8c | (ram, 0x363dbc, 8)((register, 0x4000, 4)) |  | (ram, 0x363dbc, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x364c8c | (ram, 0x996198, 1) = indirect((ram, 0x996198, 1), (const, 0x3b, 4)) | (ram, 0x996198, 1) | (ram, 0x996198, 1), (const, 0x3b, 4) | inferred |
| 7 | 0x364c8c | (ram, 0x99819c, 1) = indirect((ram, 0x99819c, 1), (const, 0x3b, 4)) | (ram, 0x99819c, 1) | (ram, 0x99819c, 1), (const, 0x3b, 4) | inferred |
| 8 | 0x364c90 | *((register, 0x4008, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000022, 8) | exact |
| 9 | 0x364c90 | (ram, 0x996198, 1) = indirect((ram, 0x996198, 1), (const, 0x3d, 4)) | (ram, 0x996198, 1) | (ram, 0x996198, 1), (const, 0x3d, 4) | inferred |
| 10 | 0x364c90 | (ram, 0x99819c, 1) = indirect((ram, 0x99819c, 1), (const, 0x3d, 4)) | (ram, 0x99819c, 1) | (ram, 0x99819c, 1), (const, 0x3d, 4) | inferred |
| 11 | 0x364c90 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 12 | 0x364c90 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 4)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 4) | inferred |
| 13 | 0x364c94 | *((register, 0x4010, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000002a, 8) | exact |
| 14 | 0x364c94 | (ram, 0x996198, 1) = indirect((ram, 0x996198, 1), (const, 0x3f, 4)) | (ram, 0x996198, 1) | (ram, 0x996198, 1), (const, 0x3f, 4) | inferred |
| 15 | 0x364c94 | (ram, 0x99819c, 1) = indirect((ram, 0x99819c, 1), (const, 0x3f, 4)) | (ram, 0x99819c, 1) | (ram, 0x99819c, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x364c94 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 17 | 0x364c94 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 4)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 4) | inferred |
| 18 | 0x364cac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x364cac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x364cac | (ram, 0x996198, 1) = copy((ram, 0x996198, 1)) | (ram, 0x996198, 1) | (ram, 0x996198, 1) | inferred |
| 21 | 0x364cac | (ram, 0x99819c, 1) = copy((ram, 0x99819c, 1)) | (ram, 0x99819c, 1) | (ram, 0x99819c, 1) | inferred |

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
    BB0["Block 0\n0x364c4c\n0x364cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364c4c | 0x364cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364c4c\n0x364caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364c4c | 0x364caf | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |
| parameter | pixelSource | char * * |
| parameter | vertexSource | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x363618, 8) |
| call_arg | callee: (ram, 0x363dbc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BuildSource["BuildSource"]
    BuildSource_caller["BuildSource"]
    BuildSource_caller --> BuildSource
    BuildPixelSource_callee["BuildPixelSource"]
    BuildSource -->|"call"| BuildPixelSource_callee
    BuildVertexSource_callee["BuildVertexSource"]
    BuildSource -->|"call"| BuildVertexSource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildSource` | `RQShader` | `0x3251e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildPixelSource` | `—` | `0x363618` | `0x364c84` | No | No |  |
| `BuildVertexSource` | `—` | `0x363dbc` | `0x364c8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439a0` | — | — | DATA | No | Yes |
| `0x3251ec` | RQShader::BuildSource | RQShader | COMPUTED_CALL | Yes | Yes |
| `0x868420` | — | — | INDIRECTION | No | Yes |
| `0x88db28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQShader::BuildSource | RQShader | WRITE | Yes | Yes |

## Class Context: `RQShader`

```mermaid
classDiagram
    class RQShader {
        _func_int * * _vptr$RQShader
        BuildSource()
        BuildSource()
    }
    note "No inheritance relations found"
```

