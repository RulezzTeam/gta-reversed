# Function: `RwTexDictionaryGetTextureByIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374220` |
| **Signature** | `RwTexture * RwTexDictionaryGetTextureByIndex(RwTexDictionary * dict, RwInt32 index)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x374220` .. `0x37425b` |

## Function Metadata

**Comment:**

batextur.cpp:2354
DWARF DIE: f2619
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374220
 * Signature: RwTexture * RwTexDictionaryGetTextureByIndex(RwTexDictionary * dict, RwInt32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: int | int
 */

/* batextur.cpp:2354
   DWARF DIE: f2619
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * RwTexDictionaryGetTextureByIndex(RwTexDictionary *dict,RwInt32 index)

{
  RwLinkList *pRVar1;
  RwLLLink *pRVar2;
  int iVar3;
  
  pRVar1 = &dict->texturesInDict;
                    /* Unresolved local var: RwInt32 curIndex@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  pRVar2 = (pRVar1->link).next;
  if (pRVar2 == &pRVar1->link) {
    return (RwTexture *)0x0;
  }
  iVar3 = index + 1;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return (RwTexture *)(pRVar2 + -1);
    }
    pRVar2 = pRVar2->next;
  } while (pRVar2 != &pRVar1->link);
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 1 | `0x374220` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x374220` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x374220` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x374224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000004c, 8)` | Integer equality comparison (==) |
| 5 | `0x374224` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x374228` | **CBRANCH** | `` | `(ram, 0x37424c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37422c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x374230` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x374230` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x374230` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x374234` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x374234` | **CBRANCH** | `` | `(ram, 0x374254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x374238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 14 | `0x374238` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37423c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000005c, 8)` | Integer inequality comparison (!=) |
| 16 | `0x37423c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x374240` | **CBRANCH** | `` | `(ram, 0x374230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x374244` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x374248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x37424c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x374250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x374254` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x374254` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 24 | `0x374258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| index | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 75 | 83 | 8 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 63 | 80 | 17 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 1 | 63 | 62 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 24 | 63 | 39 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 15 | 70 | 55 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 19 | 70 | 51 |
| iVar3 | (register, 0x4048, 4) | ? | — | 19 | 70 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |
| index | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| pRVar1 | RwLinkList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | 0x374230 | PTRADD@0x374254, PTRSUB@0x374238 |
| iVar3 | (register, 0x4048, 4) | 0x374230 | INT_ADD@0x374230 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374220 | — |
| block_1 | BlockNode | B1 | 0x37424c | — |
| block_2 | BlockNode | B2 | 0x37422c | — |
| block_3 | BlockNode | B3 | 0x374230 | — |
| block_4 | BlockNode | B4 | 0x374254 | — |
| block_5 | BlockNode | B5 | 0x374238 | — |
| block_6 | BlockNode | B6 | 0x374244 | — |
| stmt_0 | StmtNode | load | 0x374220 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x374220 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x374220 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374220 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x374224 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x374224 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x374228 | 6 |
| expr_13 | ExprNode | None (ram, 0x37424c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37422c | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x374230 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x374230 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x374230 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x374234 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x374234 | 12 |
| expr_25 | ExprNode | None (ram, 0x374254, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x374238 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x374238 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37423c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37423c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x374240 | 17 |
| expr_35 | ExprNode | None (ram, 0x374230, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x374244 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x374248 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37424c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x374250 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x374254 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_46 | StmtNode | assignment | 0x374254 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | return | 0x374258 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 1 | 0x374220 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x374220 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x374220 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x374224 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000004c, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000004c, 8) | inferred |
| 5 | 0x374224 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x374228 | if ((register, 0x108, 1)) goto (ram, 0x37424c, 1) |  | (ram, 0x37424c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37422c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 8 | 0x374230 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x374230 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x374230 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x374234 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x374234 | if ((unique, 0x31500, 1)) goto (ram, 0x374254, 1) |  | (ram, 0x374254, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x374238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 14 | 0x374238 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x37423c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000005c, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000005c, 8) | inferred |
| 16 | 0x37423c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x374240 | if ((register, 0x108, 1)) goto (ram, 0x374230, 1) |  | (ram, 0x374230, 1), (register, 0x108, 1) | inferred |
| 18 | 0x374244 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x374248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x37424c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x374250 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x374254 | (unique, 0x10000054, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 23 | 0x374254 | (register, 0x4000, 8) = cast((unique, 0x10000054, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8) | inferred |
| 24 | 0x374258 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x374220\n0x374228"]
    BB1["Block 1\n0x37424c\n0x374250"]
    BB2["Block 2\n0x37422c\n0x37422c"]
    BB3["Block 3\n0x374230\n0x374234"]
    BB4["Block 4\n0x374254\n0x374258"]
    BB5["Block 5\n0x374238\n0x374240"]
    BB6["Block 6\n0x374244\n0x374248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374220 | 0x374228 | 0 | 2 |
| 1 | 0x37424c | 0x374250 | 1 | 0 |
| 2 | 0x37422c | 0x37422c | 1 | 1 |
| 3 | 0x374230 | 0x374234 | 2 | 2 |
| 4 | 0x374254 | 0x374258 | 1 | 0 |
| 5 | 0x374238 | 0x374240 | 1 | 2 |
| 6 | 0x374244 | 0x374248 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x374220\n0x37422b"]
    BB1["Block 1\n0x37422c\n0x37422f"]
    BB2["Block 2\n0x374230\n0x374237"]
    BB3["Block 3\n0x374238\n0x374243"]
    BB4["Block 4\n0x374244\n0x37424b"]
    BB5["Block 5\n0x37424c\n0x374253"]
    BB6["Block 6\n0x374254\n0x37425b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374220 | 0x37422b | 3 |
| 1 | 0x37422c | 0x37422f | 1 |
| 2 | 0x374230 | 0x374237 | 2 |
| 3 | 0x374238 | 0x374243 | 3 |
| 4 | 0x374244 | 0x37424b | 2 |
| 5 | 0x37424c | 0x374253 | 2 |
| 6 | 0x374254 | 0x37425b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |
| parameter | index | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868de8` | — | — | INDIRECTION | No | Yes |
| `0x8901d8` | — | — | DATA | No | Yes |
