# Function: `_rpMaterialSetDefaultSurfaceProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be3e4` |
| **Signature** | `void _rpMaterialSetDefaultSurfaceProperties(RwSurfaceProperties * surfaceProps)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3be3e4` .. `0x3be41f` |

## Function Metadata

**Comment:**

bamateri.cpp:81
DWARF DIE: 1b7eaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be3e4
 * Signature: void _rpMaterialSetDefaultSurfaceProperties(RwSurfaceProperties * surfaceProps)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwSurfaceProperties * | RwSurfaceProperties
 */

/* bamateri.cpp:81
   DWARF DIE: 1b7eaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpMaterialSetDefaultSurfaceProperties(RwSurfaceProperties *surfaceProps)

{
  if (surfaceProps != (RwSurfaceProperties *)0x0) {
    defaultSurfaceProperties.diffuse = surfaceProps->diffuse;
    defaultSurfaceProperties.ambient = surfaceProps->ambient;
    defaultSurfaceProperties.specular = surfaceProps->specular;
    return;
  }
  defaultSurfaceProperties.ambient = 1.0;
  defaultSurfaceProperties.specular = 1.0;
  defaultSurfaceProperties.diffuse = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be3e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3be3e4` | **CBRANCH** | `` | `(ram, 0x3be404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3be3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3be3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3be3f4` | **COPY** | `(ram, 0x95bf10, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x3be3f8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3be3f8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3be3fc` | **PIECE** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf0c, 4), (ram, 0x95bf08, 4)` | Concatenate two values into a larger one |
| 8 | `0x3be3fc` | **LOAD** | `(ram, 0x95bf08, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 9 | `0x3be3fc` | **LOAD** | `(ram, 0x95bf0c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 10 | `0x3be400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x3be400` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 12 | `0x3be400` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 13 | `0x3be414` | **PIECE** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf0c, 4), (ram, 0x95bf08, 4)` | Concatenate two values into a larger one |
| 14 | `0x3be414` | **COPY** | `(ram, 0x95bf08, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 15 | `0x3be414` | **COPY** | `(ram, 0x95bf0c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 16 | `0x3be418` | **COPY** | `(ram, 0x95bf10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x3be41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x3be41c` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 19 | `0x3be41c` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| surfaceProps | (register, 0x4000, 8) | ? | — | 0 | 51 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| surfaceProps | RwSurfaceProperties * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be3e4 | — |
| block_1 | BlockNode | B1 | 0x3be404 | — |
| block_2 | BlockNode | B2 | 0x3be3e8 | — |
| stmt_0 | StmtNode | assignment | 0x3be3e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3be3e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3be404, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3be3e8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be3e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be3f4 | 4 |
| expr_9 | ExprNode | (ram, 0x95bf10, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be3f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be3f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be3fc | 7 |
| expr_15 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf0c, 4), (ram, 0x95bf08, 4) | — | — |
| stmt_16 | StmtNode | load | 0x3be3fc | 8 |
| expr_17 | ExprNode | (ram, 0x95bf08, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3be3fc | 9 |
| expr_19 | ExprNode | (ram, 0x95bf0c, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3be400 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be400 | 11 |
| expr_23 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be400 | 12 |
| expr_25 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be414 | 13 |
| expr_27 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf0c, 4), (ram, 0x95bf08, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be414 | 14 |
| expr_29 | ExprNode | (ram, 0x95bf08, 4) (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be414 | 15 |
| expr_31 | ExprNode | (ram, 0x95bf0c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be418 | 16 |
| expr_33 | ExprNode | (ram, 0x95bf10, 4) (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x3be41c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be41c | 18 |
| expr_37 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be41c | 19 |
| expr_39 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be3e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3be3e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3be404, 1) |  | (ram, 0x3be404, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3be3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3be3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3be3f4 | (ram, 0x95bf10, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x95bf10, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x3be3f8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3be3f8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3be3fc | (ram, 0x95bf08, 8) = piece((ram, 0x95bf0c, 4), (ram, 0x95bf08, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf0c, 4), (ram, 0x95bf08, 4) | inferred |
| 8 | 0x3be3fc | (ram, 0x95bf08, 4) = *((const, 0x1b1, 4)) | (ram, 0x95bf08, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 9 | 0x3be3fc | (ram, 0x95bf0c, 4) = *((const, 0x1b1, 4)) | (ram, 0x95bf0c, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 10 | 0x3be400 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x3be400 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 12 | 0x3be400 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 13 | 0x3be414 | (ram, 0x95bf08, 8) = piece((ram, 0x95bf0c, 4), (ram, 0x95bf08, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf0c, 4), (ram, 0x95bf08, 4) | inferred |
| 14 | 0x3be414 | (ram, 0x95bf08, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95bf08, 4) | (const, 0x3f800000, 4) | inferred |
| 15 | 0x3be414 | (ram, 0x95bf0c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95bf0c, 4) | (const, 0x3f800000, 4) | inferred |
| 16 | 0x3be418 | (ram, 0x95bf10, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95bf10, 4) | (const, 0x3f800000, 4) | inferred |
| 17 | 0x3be41c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x3be41c | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 19 | 0x3be41c | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3be3e4\n0x3be3e4"]
    BB1["Block 1\n0x3be404\n0x3be41c"]
    BB2["Block 2\n0x3be3e8\n0x3be400"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be3e4 | 0x3be3e4 | 0 | 2 |
| 1 | 0x3be404 | 0x3be41c | 1 | 0 |
| 2 | 0x3be3e8 | 0x3be400 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3be3e4\n0x3be3e7"]
    BB1["Block 1\n0x3be3e8\n0x3be403"]
    BB2["Block 2\n0x3be404\n0x3be41f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be3e4 | 0x3be3e7 | 1 |
| 1 | 0x3be3e8 | 0x3be403 | 7 |
| 2 | 0x3be404 | 0x3be41f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | surfaceProps | RwSurfaceProperties * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialSetDefaultSurfaceProperties["_rpMaterialSetDefaultSurfaceProperties"]
    _rpMaterialSetDefaultSurfaceProperties_caller["_rpMaterialSetDefaultSurfaceProperties"]
    _rpMaterialSetDefaultSurfaceProperties_caller --> _rpMaterialSetDefaultSurfaceProperties
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialSetDefaultSurfaceProperties` | `—` | `0x32eb60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948660` | — | — | DATA | No | Yes |
| `0x32eb6c` | _rpMaterialSetDefaultSurfaceProperties | — | COMPUTED_CALL | Yes | Yes |
| `0x86b068` | — | — | INDIRECTION | No | Yes |
| `0x898c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3be404` | _rpMaterialSetDefaultSurfaceProperties | _rpMaterialSetDefaultSurfaceProperties | — | CONDITIONAL_JUMP | No | Yes |
