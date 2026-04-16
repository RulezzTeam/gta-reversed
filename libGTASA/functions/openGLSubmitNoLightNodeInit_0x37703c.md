# Function: `openGLSubmitNoLightNodeInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37703c` |
| **Signature** | `RwBool openGLSubmitNoLightNodeInit(RxNodeDefinition * self)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x37703c` .. `0x377067` |

## Function Metadata

**Comment:**

nodeOpenGLSubmitNoLight.cpp:212
DWARF DIE: fe9c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37703c
 * Signature: RwBool openGLSubmitNoLightNodeInit(RxNodeDefinition * self)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* nodeOpenGLSubmitNoLight.cpp:212
   DWARF DIE: fe9c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool openGLSubmitNoLightNodeInit(RxNodeDefinition *self)

{
  openGLPrimConvTbl[5] = 6;
  openGLPrimConvTbl[6] = 0;
  openGLPrimConvTbl[0] = 0;
  openGLPrimConvTbl[3] = 4;
  openGLPrimConvTbl[4] = 5;
  openGLPrimConvTbl[1] = 1;
  openGLPrimConvTbl[2] = 3;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377058` | **COPY** | `(ram, 0x99a79c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1 | `0x377058` | **COPY** | `(ram, 0x99a7a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x37705c` | **COPY** | `(ram, 0x99a788, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x377060` | **COPY** | `(ram, 0x99a78c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x377060` | **COPY** | `(ram, 0x99a790, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 5 | `0x377060` | **COPY** | `(ram, 0x99a794, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x377060` | **COPY** | `(ram, 0x99a798, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 7 | `0x377064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x377064` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x377064` | **COPY** | `(ram, 0x99a788, 4)` | `(ram, 0x99a788, 4)` | Direct copy/assignment of a value |
| 10 | `0x377064` | **COPY** | `(ram, 0x99a78c, 4)` | `(ram, 0x99a78c, 4)` | Direct copy/assignment of a value |
| 11 | `0x377064` | **COPY** | `(ram, 0x99a790, 4)` | `(ram, 0x99a790, 4)` | Direct copy/assignment of a value |
| 12 | `0x377064` | **COPY** | `(ram, 0x99a794, 4)` | `(ram, 0x99a794, 4)` | Direct copy/assignment of a value |
| 13 | `0x377064` | **COPY** | `(ram, 0x99a798, 4)` | `(ram, 0x99a798, 4)` | Direct copy/assignment of a value |
| 14 | `0x377064` | **COPY** | `(ram, 0x99a79c, 4)` | `(ram, 0x99a79c, 4)` | Direct copy/assignment of a value |
| 15 | `0x377064` | **COPY** | `(ram, 0x99a7a0, 4)` | `(ram, 0x99a7a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| self | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxNodeDefinition * | 1 |

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37703c | — |
| stmt_0 | StmtNode | assignment | 0x377058 | 0 |
| expr_1 | ExprNode | (ram, 0x99a79c, 4) (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x377058 | 1 |
| expr_3 | ExprNode | (ram, 0x99a7a0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37705c | 2 |
| expr_5 | ExprNode | (ram, 0x99a788, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377060 | 3 |
| expr_7 | ExprNode | (ram, 0x99a78c, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x377060 | 4 |
| expr_9 | ExprNode | (ram, 0x99a790, 4) (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x377060 | 5 |
| expr_11 | ExprNode | (ram, 0x99a794, 4) (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x377060 | 6 |
| expr_13 | ExprNode | (ram, 0x99a798, 4) (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | return | 0x377064 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x377064 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x377064 | 9 |
| expr_19 | ExprNode | (ram, 0x99a788, 4) (ram, 0x99a788, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377064 | 10 |
| expr_21 | ExprNode | (ram, 0x99a78c, 4) (ram, 0x99a78c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377064 | 11 |
| expr_23 | ExprNode | (ram, 0x99a790, 4) (ram, 0x99a790, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377064 | 12 |
| expr_25 | ExprNode | (ram, 0x99a794, 4) (ram, 0x99a794, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377064 | 13 |
| expr_27 | ExprNode | (ram, 0x99a798, 4) (ram, 0x99a798, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377064 | 14 |
| expr_29 | ExprNode | (ram, 0x99a79c, 4) (ram, 0x99a79c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377064 | 15 |
| expr_31 | ExprNode | (ram, 0x99a7a0, 4) (ram, 0x99a7a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377058 | (ram, 0x99a79c, 4) = copy((const, 0x6, 4)) | (ram, 0x99a79c, 4) | (const, 0x6, 4) | inferred |
| 1 | 0x377058 | (ram, 0x99a7a0, 4) = copy((const, 0x0, 4)) | (ram, 0x99a7a0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x37705c | (ram, 0x99a788, 4) = copy((const, 0x0, 4)) | (ram, 0x99a788, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x377060 | (ram, 0x99a78c, 4) = copy((const, 0x1, 4)) | (ram, 0x99a78c, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x377060 | (ram, 0x99a790, 4) = copy((const, 0x3, 4)) | (ram, 0x99a790, 4) | (const, 0x3, 4) | inferred |
| 5 | 0x377060 | (ram, 0x99a794, 4) = copy((const, 0x4, 4)) | (ram, 0x99a794, 4) | (const, 0x4, 4) | inferred |
| 6 | 0x377060 | (ram, 0x99a798, 4) = copy((const, 0x5, 4)) | (ram, 0x99a798, 4) | (const, 0x5, 4) | inferred |
| 7 | 0x377064 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x377064 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x377064 | (ram, 0x99a788, 4) = copy((ram, 0x99a788, 4)) | (ram, 0x99a788, 4) | (ram, 0x99a788, 4) | inferred |
| 10 | 0x377064 | (ram, 0x99a78c, 4) = copy((ram, 0x99a78c, 4)) | (ram, 0x99a78c, 4) | (ram, 0x99a78c, 4) | inferred |
| 11 | 0x377064 | (ram, 0x99a790, 4) = copy((ram, 0x99a790, 4)) | (ram, 0x99a790, 4) | (ram, 0x99a790, 4) | inferred |
| 12 | 0x377064 | (ram, 0x99a794, 4) = copy((ram, 0x99a794, 4)) | (ram, 0x99a794, 4) | (ram, 0x99a794, 4) | inferred |
| 13 | 0x377064 | (ram, 0x99a798, 4) = copy((ram, 0x99a798, 4)) | (ram, 0x99a798, 4) | (ram, 0x99a798, 4) | inferred |
| 14 | 0x377064 | (ram, 0x99a79c, 4) = copy((ram, 0x99a79c, 4)) | (ram, 0x99a79c, 4) | (ram, 0x99a79c, 4) | inferred |
| 15 | 0x377064 | (ram, 0x99a7a0, 4) = copy((ram, 0x99a7a0, 4)) | (ram, 0x99a7a0, 4) | (ram, 0x99a7a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37703c\n0x377064"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37703c | 0x377064 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37703c\n0x377067"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37703c | 0x377067 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95a7b0` | — | — | DATA | No | Yes |
| `0x868f98` | — | — | INDIRECTION | No | Yes |
| `0x890848` | — | — | DATA | No | Yes |
