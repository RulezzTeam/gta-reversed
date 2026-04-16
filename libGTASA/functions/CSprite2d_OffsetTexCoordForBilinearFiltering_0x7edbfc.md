# Function: `OffsetTexCoordForBilinearFiltering`

> **Qualified Name:** `CSprite2d::OffsetTexCoordForBilinearFiltering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edbfc` |
| **Signature** | `void OffsetTexCoordForBilinearFiltering(float xsize, float ysize)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7edbfc` .. `0x7edc5b` |

## Function Metadata

**Comment:**

sprite2d.cpp:1070
DWARF DIE: 12a0405
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7edbfc
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void OffsetTexCoordForBilinearFiltering(float xsize, float ysize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* sprite2d.cpp:1070
   DWARF DIE: 12a0405
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::OffsetTexCoordForBilinearFiltering(float xsize,float ysize)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  fVar1 = 1.0 / (xsize + xsize);
  fVar2 = 1.0 / (ysize + ysize);
  maVertices[0].s = fVar1 + maVertices[0].s;
  maVertices[0].t = fVar2 + maVertices[0].t;
  maVertices[1].s = fVar1 + maVertices[1].s;
  maVertices[1].t = fVar2 + maVertices[1].t;
  maVertices[2].s = fVar1 + maVertices[2].s;
  maVertices[2].t = fVar2 + maVertices[2].t;
  maVertices[3].s = fVar1 + maVertices[3].s;
  maVertices[3].t = fVar2 + maVertices[3].t;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7edc04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1 | `0x7edc0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2 | `0x7edc10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3 | `0x7edc14` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 4 | `0x7edc28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xe20798, 4)` | Floating-point addition |
| 5 | `0x7edc2c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (ram, 0xe207b4, 4)` | Floating-point addition |
| 6 | `0x7edc30` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (ram, 0xe207d0, 4)` | Floating-point addition |
| 7 | `0x7edc34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe207ec, 4)` | Floating-point addition |
| 8 | `0x7edc38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (ram, 0xe2079c, 4)` | Floating-point addition |
| 9 | `0x7edc3c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (ram, 0xe207b8, 4)` | Floating-point addition |
| 10 | `0x7edc40` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (ram, 0xe207d4, 4)` | Floating-point addition |
| 11 | `0x7edc44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xe207f0, 4)` | Floating-point addition |
| 12 | `0x7edc48` | **COPY** | `(ram, 0xe20798, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x7edc48` | **COPY** | `(ram, 0xe2079c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 14 | `0x7edc4c` | **COPY** | `(ram, 0xe207b4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 15 | `0x7edc4c` | **COPY** | `(ram, 0xe207b8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7edc50` | **COPY** | `(ram, 0xe207d0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7edc50` | **COPY** | `(ram, 0xe207d4, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7edc54` | **COPY** | `(ram, 0xe207ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 19 | `0x7edc54` | **COPY** | `(ram, 0xe207f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x7edc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x7edc58` | **COPY** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4)` | Direct copy/assignment of a value |
| 22 | `0x7edc58` | **COPY** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4)` | Direct copy/assignment of a value |
| 23 | `0x7edc58` | **COPY** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4)` | Direct copy/assignment of a value |
| 24 | `0x7edc58` | **COPY** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4)` | Direct copy/assignment of a value |
| 25 | `0x7edc58` | **COPY** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7edc58` | **COPY** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4)` | Direct copy/assignment of a value |
| 27 | `0x7edc58` | **COPY** | `(ram, 0xe207ec, 4)` | `(ram, 0xe207ec, 4)` | Direct copy/assignment of a value |
| 28 | `0x7edc58` | **COPY** | `(ram, 0xe207f0, 4)` | `(ram, 0xe207f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| xsize | (register, 0x5000, 4) | ? | — | 3 | 3 | 0 |
| ysize | (register, 0x5020, 4) | ? | — | 13 | 13 | 0 |
| fVar2 | (register, 0x5020, 4) | ? | — | 23 | 111 | 88 |
| fVar1 | (register, 0x5000, 4) | ? | — | 18 | 91 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| xsize | float | 1 |
| ysize | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7edbfc | — |
| stmt_0 | StmtNode | assignment | 0x7edc04 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7edc0c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7edc10 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7edc14 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7edc28 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0xe20798, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7edc2c | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7edc30 | 6 |
| expr_13 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7edc34 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7edc38 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (ram, 0xe2079c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7edc3c | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (ram, 0xe207b8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7edc40 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (ram, 0xe207d4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7edc44 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xe207f0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7edc48 | 12 |
| expr_25 | ExprNode | (ram, 0xe20798, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7edc48 | 13 |
| expr_27 | ExprNode | (ram, 0xe2079c, 4) (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7edc4c | 14 |
| expr_29 | ExprNode | (ram, 0xe207b4, 4) (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7edc4c | 15 |
| expr_31 | ExprNode | (ram, 0xe207b8, 4) (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7edc50 | 16 |
| expr_33 | ExprNode | (ram, 0xe207d0, 4) (register, 0x50c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7edc50 | 17 |
| expr_35 | ExprNode | (ram, 0xe207d4, 4) (register, 0x50e0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7edc54 | 18 |
| expr_37 | ExprNode | (ram, 0xe207ec, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7edc54 | 19 |
| expr_39 | ExprNode | (ram, 0xe207f0, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | return | 0x7edc58 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7edc58 | 21 |
| expr_43 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7edc58 | 22 |
| expr_45 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7edc58 | 23 |
| expr_47 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7edc58 | 24 |
| expr_49 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7edc58 | 25 |
| expr_51 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7edc58 | 26 |
| expr_53 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7edc58 | 27 |
| expr_55 | ExprNode | (ram, 0xe207ec, 4) (ram, 0xe207ec, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7edc58 | 28 |
| expr_57 | ExprNode | (ram, 0xe207f0, 4) (ram, 0xe207f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7edc04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7edc0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x7edc10 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x7edc14 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x7edc28 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (ram, 0xe20798, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0xe20798, 4) | inferred |
| 5 | 0x7edc2c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (ram, 0xe207b4, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (ram, 0xe207b4, 4) | inferred |
| 6 | 0x7edc30 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (ram, 0xe207d0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (ram, 0xe207d0, 4) | inferred |
| 7 | 0x7edc34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xe207ec, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xe207ec, 4) | inferred |
| 8 | 0x7edc38 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (ram, 0xe2079c, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (ram, 0xe2079c, 4) | inferred |
| 9 | 0x7edc3c | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (ram, 0xe207b8, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (ram, 0xe207b8, 4) | inferred |
| 10 | 0x7edc40 | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (ram, 0xe207d4, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (ram, 0xe207d4, 4) | inferred |
| 11 | 0x7edc44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0xe207f0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xe207f0, 4) | inferred |
| 12 | 0x7edc48 | (ram, 0xe20798, 4) = copy((register, 0x5040, 4)) | (ram, 0xe20798, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x7edc48 | (ram, 0xe2079c, 4) = copy((register, 0x5060, 4)) | (ram, 0xe2079c, 4) | (register, 0x5060, 4) | inferred |
| 14 | 0x7edc4c | (ram, 0xe207b4, 4) = copy((register, 0x5080, 4)) | (ram, 0xe207b4, 4) | (register, 0x5080, 4) | inferred |
| 15 | 0x7edc4c | (ram, 0xe207b8, 4) = copy((register, 0x50a0, 4)) | (ram, 0xe207b8, 4) | (register, 0x50a0, 4) | inferred |
| 16 | 0x7edc50 | (ram, 0xe207d0, 4) = copy((register, 0x50c0, 4)) | (ram, 0xe207d0, 4) | (register, 0x50c0, 4) | inferred |
| 17 | 0x7edc50 | (ram, 0xe207d4, 4) = copy((register, 0x50e0, 4)) | (ram, 0xe207d4, 4) | (register, 0x50e0, 4) | inferred |
| 18 | 0x7edc54 | (ram, 0xe207ec, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207ec, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x7edc54 | (ram, 0xe207f0, 4) = copy((register, 0x5020, 4)) | (ram, 0xe207f0, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x7edc58 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x7edc58 | (ram, 0xe20798, 4) = copy((ram, 0xe20798, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4) | inferred |
| 22 | 0x7edc58 | (ram, 0xe2079c, 4) = copy((ram, 0xe2079c, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4) | inferred |
| 23 | 0x7edc58 | (ram, 0xe207b4, 4) = copy((ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4) | inferred |
| 24 | 0x7edc58 | (ram, 0xe207b8, 4) = copy((ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4) | inferred |
| 25 | 0x7edc58 | (ram, 0xe207d0, 4) = copy((ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4) | inferred |
| 26 | 0x7edc58 | (ram, 0xe207d4, 4) = copy((ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4) | inferred |
| 27 | 0x7edc58 | (ram, 0xe207ec, 4) = copy((ram, 0xe207ec, 4)) | (ram, 0xe207ec, 4) | (ram, 0xe207ec, 4) | inferred |
| 28 | 0x7edc58 | (ram, 0xe207f0, 4) = copy((ram, 0xe207f0, 4)) | (ram, 0xe207f0, 4) | (ram, 0xe207f0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7edbfc\n0x7edc58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edbfc | 0x7edc58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7edbfc\n0x7edc5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7edbfc | 0x7edc5b | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | xsize | float |
| parameter | ysize | float |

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
| `0x886ec0` | — | — | INDIRECTION | No | Yes |
| `0x90d070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CSprite2d::OffsetTexCoordForBilinearFiltering | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

