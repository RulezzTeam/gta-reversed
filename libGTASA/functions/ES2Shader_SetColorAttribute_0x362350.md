# Function: `SetColorAttribute`

> **Qualified Name:** `ES2Shader::SetColorAttribute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362350` |
| **Signature** | `void SetColorAttribute(ES2Shader * this, float * val)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x362350` .. `0x36236b` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:249
DWARF DIE: abac0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetColorAttribute(ES2Shader * this, float * val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362350
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void SetColorAttribute(ES2Shader * this, float * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: float * | float
 */

/* RQES2Shader.cpp:249
   DWARF DIE: abac0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetColorAttribute(ES2Shader * this, float * val) */

void __thiscall ES2Shader::SetColorAttribute(ES2Shader *this,float *val)

{
                    /* Begin: inline void Set(ES2AttributeVectorBinding * this, RQVector * val) */
  aBindings[0].value.field_0._8_8_ = *(undefined8 *)(val + 2);
  aBindings[0].value.field_0._0_8_ = *(undefined8 *)val;
  aBindings[0].isDirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362354` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 1 | `0x362354` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 2 | `0x362354` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x362354` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 4 | `0x362354` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x362360` | **COPY** | `(ram, 0x996164, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 6 | `0x362360` | **COPY** | `(ram, 0x99615c, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 7 | `0x362364` | **COPY** | `(ram, 0x996158, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x362368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x362368` | **COPY** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1)` | Direct copy/assignment of a value |
| 10 | `0x362368` | **COPY** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8)` | Direct copy/assignment of a value |
| 11 | `0x362368` | **COPY** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| val | (register, 0x4008, 8) | ? | — | 29 | 31 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |
| val | float * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362350 | — |
| stmt_0 | StmtNode | load | 0x362354 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | load | 0x362354 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x362354 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x362354 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x362354 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x362360 | 5 |
| expr_11 | ExprNode | (ram, 0x996164, 8) (register, 0x5008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x362360 | 6 |
| expr_13 | ExprNode | (ram, 0x99615c, 8) (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x362364 | 7 |
| expr_15 | ExprNode | (ram, 0x996158, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | return | 0x362368 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x362368 | 9 |
| expr_19 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x362368 | 10 |
| expr_21 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x362368 | 11 |
| expr_23 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362354 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 1 | 0x362354 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 2 | 0x362354 | (unique, 0x10000000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x362354 | (unique, 0x10000018, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8) | inferred |
| 4 | 0x362354 | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x362360 | (ram, 0x996164, 8) = copy((register, 0x5008, 8)) | (ram, 0x996164, 8) | (register, 0x5008, 8) | inferred |
| 6 | 0x362360 | (ram, 0x99615c, 8) = copy((register, 0x5000, 8)) | (ram, 0x99615c, 8) | (register, 0x5000, 8) | inferred |
| 7 | 0x362364 | (ram, 0x996158, 1) = copy((const, 0x1, 1)) | (ram, 0x996158, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x362368 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x362368 | (ram, 0x996158, 1) = copy((ram, 0x996158, 1)) | (ram, 0x996158, 1) | (ram, 0x996158, 1) | inferred |
| 10 | 0x362368 | (ram, 0x99615c, 8) = copy((ram, 0x99615c, 8)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8) | inferred |
| 11 | 0x362368 | (ram, 0x996164, 8) = copy((ram, 0x996164, 8)) | (ram, 0x996164, 8) | (ram, 0x996164, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x362350\n0x362368"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362350 | 0x362368 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x362350\n0x36236b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362350 | 0x36236b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |
| parameter | val | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683a8` | — | — | INDIRECTION | No | Yes |
| `0x88d918` | — | — | DATA | No | Yes |
| `0x922188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | ES2Shader::SetColorAttribute | ES2Shader | DATA | Yes | Yes |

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
