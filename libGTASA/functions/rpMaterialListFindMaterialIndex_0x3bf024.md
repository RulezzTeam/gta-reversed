# Function: `_rpMaterialListFindMaterialIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf024` |
| **Signature** | `RwInt32 _rpMaterialListFindMaterialIndex(RpMaterialList * matList, RpMaterial * material)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3bf024` .. `0x3bf05b` |

## Function Metadata

**Comment:**

bamatlst.cpp:331
DWARF DIE: 1bb3a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf024
 * Signature: RwInt32 _rpMaterialListFindMaterialIndex(RpMaterialList * matList, RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 * TYPE: long | long
 */

/* bamatlst.cpp:331
   DWARF DIE: 1bb3a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpMaterialListFindMaterialIndex(RpMaterialList *matList,RpMaterial *material)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
                    /* Unresolved local var: RwInt32 numMats@[???] */
  iVar3 = matList->numMaterials;
  lVar2 = (long)iVar3;
  do {
    iVar3 = iVar3 + -1;
    if (lVar2 < 1) {
      return iVar3;
    }
    lVar1 = lVar2 + -1;
    lVar2 = lVar2 + -1;
  } while (matList->materials[lVar1] != material);
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf024` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bf024` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3bf024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bf028` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x10000018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x3bf028` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 5 | `0x3bf02c` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 6 | `0x3bf02c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3bf02c` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x4cd00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3bf034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 9 | `0x3bf034` | **CBRANCH** | `` | `(ram, 0x3bf054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3bf038` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 11 | `0x3bf038` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bf040` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x3bf040` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 14 | `0x3bf040` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3bf048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3bf050` | **CBRANCH** | `` | `(ram, 0x3bf02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bf050` | **COPY** | `(unique, 0x1000004c, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 18 | `0x3bf058` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x3bf058` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 20 | `0x3bf058` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 21 | `0x3bf058` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matList | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| material | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 1 | 102 | 101 |
| iVar3 | (unique, 0x10000018, 4) | ? | — | 3 | 102 | 99 |
| iVar3 | (register, 0x4058, 4) | ? | — | 3 | 103 | 100 |
| lVar2 | (unique, 0x10000044, 8) | ? | — | 88 | 110 | 22 |
| lVar2 | (unique, 0x1000004c, 8) | ? | — | 88 | 111 | 23 |
| lVar2 | (register, 0x4048, 8) | ? | — | 8 | 108 | 100 |
| lVar1 | (unique, 0x10000034, 8) | ? | — | 108 | 109 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |
| material | RpMaterial * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x10000018, 4) | 0x3bf02c | INT_ADD@0x3bf028 |
| lVar2 | (register, 0x4048, 8) | 0x3bf02c | INT_ADD@0x3bf02c, INT_SLESS@0x3bf034, INT_ADD@0x3bf040 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf024 | — |
| block_1 | BlockNode | B1 | 0x3bf02c | — |
| block_2 | BlockNode | B2 | 0x3bf054 | — |
| block_3 | BlockNode | B3 | 0x3bf038 | — |
| block_4 | BlockNode | B4 | 0x3bf054 | — |
| stmt_0 | StmtNode | load | 0x3bf024 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf024 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf024 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf028 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 4) (unique, 0x10000018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf028 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf02c | 5 |
| expr_11 | ExprNode | (unique, 0x7b000, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf02c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf02c | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 4) (unique, 0x4cd00, 4), (register, 0x4058, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf034 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3bf034 | 9 |
| expr_19 | ExprNode | None (ram, 0x3bf054, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3bf038 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf038 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3bf040 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf040 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf040 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (unique, 0x10000034, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3bf048 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3bf050 | 16 |
| expr_33 | ExprNode | None (ram, 0x3bf02c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf050 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x7b000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3bf058 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf058 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4058, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bf058 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4058, 4) | — | — |
| stmt_42 | StmtNode | return | 0x3bf058 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf024 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bf024 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x3bf024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3bf028 | (register, 0x4058, 4) = (unique, 0x10000018, 4) + (const, 0xffffffff, 4) | (register, 0x4058, 4) | (unique, 0x10000018, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x3bf028 | (unique, 0x10000044, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000044, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x3bf02c | (unique, 0x7b000, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 6 | 0x3bf02c | (register, 0x4048, 8) = phi((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) | (register, 0x4048, 8) | (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 7 | 0x3bf02c | (unique, 0x10000018, 4) = phi((unique, 0x4cd00, 4), (register, 0x4058, 4)) | (unique, 0x10000018, 4) | (unique, 0x4cd00, 4), (register, 0x4058, 4) | inferred |
| 8 | 0x3bf034 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3bf034 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf054, 1) |  | (ram, 0x3bf054, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3bf038 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 11 | 0x3bf038 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3bf040 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x3bf040 | (unique, 0x10000034, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 14 | 0x3bf040 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3bf048 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3bf050 | if ((register, 0x108, 1)) goto (ram, 0x3bf02c, 1) |  | (ram, 0x3bf02c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3bf050 | (unique, 0x1000004c, 8) = copy((unique, 0x7b000, 8)) | (unique, 0x1000004c, 8) | (unique, 0x7b000, 8) | inferred |
| 18 | 0x3bf058 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x3bf058 | (register, 0x4000, 4) = copy((register, 0x4058, 4)) | (register, 0x4000, 4) | (register, 0x4058, 4) | inferred |
| 20 | 0x3bf058 | (register, 0x4000, 4) = copy((register, 0x4058, 4)) | (register, 0x4000, 4) | (register, 0x4058, 4) | inferred |
| 21 | 0x3bf058 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf024\n0x3bf028"]
    BB1["Block 1\n0x3bf02c\n0x3bf034"]
    BB2["Block 2\n0x3bf054\n0x3bf058"]
    BB3["Block 3\n0x3bf038\n0x3bf050"]
    BB4["Block 4\n0x3bf054\n0x3bf058"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf024 | 0x3bf028 | 0 | 1 |
| 1 | 0x3bf02c | 0x3bf034 | 2 | 2 |
| 2 | 0x3bf054 | 0x3bf058 | 1 | 0 |
| 3 | 0x3bf038 | 0x3bf050 | 1 | 2 |
| 4 | 0x3bf054 | 0x3bf058 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf024\n0x3bf02b"]
    BB1["Block 1\n0x3bf02c\n0x3bf037"]
    BB2["Block 2\n0x3bf038\n0x3bf053"]
    BB3["Block 3\n0x3bf054\n0x3bf05b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf024 | 0x3bf02b | 2 |
| 1 | 0x3bf02c | 0x3bf037 | 3 |
| 2 | 0x3bf038 | 0x3bf053 | 7 |
| 3 | 0x3bf054 | 0x3bf05b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListFindMaterialIndex["_rpMaterialListFindMaterialIndex"]
    _rpMaterialListFindMaterialIndex_caller["_rpMaterialListFindMaterialIndex"]
    _rpMaterialListFindMaterialIndex_caller --> _rpMaterialListFindMaterialIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListFindMaterialIndex` | `—` | `0x322e60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427e0` | — | — | DATA | No | Yes |
| `0x322e6c` | _rpMaterialListFindMaterialIndex | — | COMPUTED_CALL | Yes | Yes |
| `0x86b130` | — | — | INDIRECTION | No | Yes |
| `0x898ef0` | — | — | DATA | No | Yes |
