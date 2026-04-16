# Function: `RwTexDictionaryGetNumTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374200` |
| **Signature** | `RwInt32 RwTexDictionaryGetNumTextures(RwTexDictionary * dict)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x374200` .. `0x37421f` |

## Function Metadata

**Comment:**

batextur.cpp:2332
DWARF DIE: f25bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374200
 * Signature: RwInt32 RwTexDictionaryGetNumTextures(RwTexDictionary * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: int | int
 * TYPE: RwLLLink * | RwLLLink
 */

/* batextur.cpp:2332
   DWARF DIE: f25bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwTexDictionaryGetNumTextures(RwTexDictionary *dict)

{
  int iVar1;
  RwLLLink *pRVar2;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwInt32 result@[???] */
  iVar1 = -1;
  pRVar2 = &(dict->texturesInDict).link;
  do {
    pRVar2 = ((RwLLLink *)&pRVar2->next)->next;
    iVar1 = iVar1 + 1;
  } while (pRVar2 != &(dict->texturesInDict).link);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x374204` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x374208` | **COPY** | `(unique, 0x10000020, 8)` | `(unique, 0x10000028, 8)` | Direct copy/assignment of a value |
| 3 | `0x374208` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x37420c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x37420c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x37420c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x37420c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37420c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37420c` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 10 | `0x374210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x374214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000038, 8)` | Integer inequality comparison (!=) |
| 12 | `0x374214` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x374218` | **CBRANCH** | `` | `(ram, 0x37420c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x37421c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x37421c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 14 | 51 | 37 |
| iVar1 | (register, 0x4000, 4) | ? | — | 14 | 51 | 37 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| pRVar2 | (unique, 0x10000020, 8) | ? | — | 49 | 57 | 8 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 49 | 55 | 6 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 10 | 49 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x37420c | INT_ADD@0x374210 |
| pRVar2 | (register, 0x4048, 8) | 0x37420c | PTRSUB@0x37420c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374200 | — |
| block_1 | BlockNode | B1 | 0x37420c | — |
| block_2 | BlockNode | B2 | 0x37421c | — |
| stmt_0 | StmtNode | assignment | 0x374200 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x374204 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x374208 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000028, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374208 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x37420c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37420c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000020, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37420c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37420c | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37420c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37420c | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x374210 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x374214 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374214 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x374218 | 13 |
| expr_27 | ExprNode | None (ram, 0x37420c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x37421c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37421c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x374204 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x374208 | (unique, 0x10000020, 8) = copy((unique, 0x10000028, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000028, 8) | inferred |
| 3 | 0x374208 | (unique, 0x10000028, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x37420c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x37420c | (register, 0x4048, 8) = phi((unique, 0x10000020, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x37420c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x37420c | (unique, 0x10000030, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37420c | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37420c | (unique, 0x10000010, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000030, 8) | inferred |
| 10 | 0x374210 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 11 | 0x374214 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x10000038, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000038, 8) | inferred |
| 12 | 0x374214 | (unique, 0x10000038, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000038, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x374218 | if ((register, 0x108, 1)) goto (ram, 0x37420c, 1) |  | (ram, 0x37420c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x37421c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x37421c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374200\n0x374208"]
    BB1["Block 1\n0x37420c\n0x374218"]
    BB2["Block 2\n0x37421c\n0x37421c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374200 | 0x374208 | 0 | 1 |
| 1 | 0x37420c | 0x374218 | 2 | 2 |
| 2 | 0x37421c | 0x37421c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374200\n0x37420b"]
    BB1["Block 1\n0x37420c\n0x37421b"]
    BB2["Block 2\n0x37421c\n0x37421f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374200 | 0x37420b | 3 |
| 1 | 0x37420c | 0x37421b | 4 |
| 2 | 0x37421c | 0x37421f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868de0` | — | — | INDIRECTION | No | Yes |
| `0x8901c0` | — | — | DATA | No | Yes |
