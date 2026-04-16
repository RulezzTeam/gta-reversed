# Function: `GetAlpha`

> **Qualified Name:** `CTagManager::GetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530f88` |
| **Signature** | `uint8 GetAlpha(CEntity * pEntity)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x530f88` .. `0x530fdb` |

## Function Metadata

**Comment:**

tag.cpp:142
DWARF DIE: 759778
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530f88
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: uint8 GetAlpha(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUserValue @ 0x322300 | CVisibilityPlugins
 * TYPE: uint8 * | uint8
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* tag.cpp:142
   DWARF DIE: 759778
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint8 CTagManager::GetAlpha(CEntity *pEntity)

{
  undefined8 *puVar1;
  uint16 uVar2;
  uint8 *puVar3;
  
  if ((RpAtomic *)pEntity->m_pRwObject != (RpAtomic *)0x0) {
                    /* Begin: inline uint8 GetAlpha(RpAtomic * pAtomic) */
    uVar2 = CVisibilityPlugins::GetUserValue((RpAtomic *)pEntity->m_pRwObject);
    return (uint8)uVar2;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: TagDesc * pTag@[???]
                       Begin: inline TagDesc * FindTagDesc(CEntity * pEntity) */
  puVar3 = &ms_tagDesc[(int)ms_numTags].m_alpha;
  do {
    puVar1 = (undefined8 *)(puVar3 + -0x18);
    puVar3 = puVar3 + -0x10;
  } while ((CEntity *)*puVar1 != pEntity);
  return *puVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530f88` | **LOAD** | `(unique, 0x1000004a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x530f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x530f88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 3 | `0x530f8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x530f8c` | **CBRANCH** | `` | `(ram, 0x530fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x530f9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322300, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x530f9c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x530fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x530fa4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x530fa4` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 10 | `0x530fb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000052, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x530fb4` | **CAST** | `(unique, 0x10000052, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 12 | `0x530fc0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x530fc0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x530fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x530fc4` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x530fc4` | **LOAD** | `(unique, 0x1000005e, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 17 | `0x530fc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x530fc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 19 | `0x530fc4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 20 | `0x530fc8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x530fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 22 | `0x530fd0` | **CBRANCH** | `` | `(ram, 0x530fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x530fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x530fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x530fd8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 26 | `0x530fd8` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x23700, 8) | ? | — | 96 | 115 | 19 |
| puVar3 | (register, 0x4040, 8) | ? | — | 47 | 96 | 49 |
| puVar3 | (register, 0x4040, 8) | ? | — | 49 | 96 | 47 |
| pEntity | (register, 0x4000, 8) | ? | — | 54 | 112 | 58 |
| puVar1 | (unique, 0xcb00, 8) | ? | — | 48 | 118 | 70 |
| uVar2 | (register, 0x4000, 2) | ? | — | 13 | 89 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x530fc4 | PTRADD@0x530fc4, PTRADD@0x530fc8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530f88 | — |
| block_1 | BlockNode | B1 | 0x530fa8 | — |
| block_2 | BlockNode | B2 | 0x530fc4 | — |
| block_3 | BlockNode | B3 | 0x530fd4 | — |
| block_4 | BlockNode | B4 | 0x530f90 | — |
| stmt_0 | StmtNode | load | 0x530f88 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530f88 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530f88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530f8c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x530f8c | 4 |
| expr_9 | ExprNode | None (ram, 0x530fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x530f9c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (ram, 0x322300, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x530f9c | 6 |
| expr_13 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0xd, 4) | — | — |
| stmt_14 | StmtNode | return | 0x530fa4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x530fa4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x530fa4 | 9 |
| expr_19 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x530fb4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000052, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x530fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 4) (ram, 0xb06230, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x530fc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530fc0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x530fc0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x530fc4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_32 | StmtNode | load | 0x530fc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x530fc4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530fc4 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000056, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530fc4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x530fc8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_42 | StmtNode | assignment | 0x530fcc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x530fd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x530fc4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x530fd4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | return | 0x530fd8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x530fd8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x530fd8 | 26 |
| expr_53 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530f88 | (unique, 0x1000004a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x530f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x530f88 | (register, 0x4040, 8) = cast((unique, 0x1000004a, 8)) | (register, 0x4040, 8) | (unique, 0x1000004a, 8) | inferred |
| 3 | 0x530f8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x530f8c | if ((unique, 0x31600, 1)) goto (ram, 0x530fa8, 1) |  | (ram, 0x530fa8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x530f9c | (register, 0x4000, 2) = (ram, 0x322300, 8)((register, 0x4040, 8)) | (register, 0x4000, 2) | (ram, 0x322300, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x530f9c | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0xd, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0xd, 4) | inferred |
| 7 | 0x530fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x530fa4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 9 | 0x530fa4 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 10 | 0x530fb4 | (register, 0x4040, 8) = int_sext((unique, 0x10000052, 4)) | (register, 0x4040, 8) | (unique, 0x10000052, 4) | inferred |
| 11 | 0x530fb4 | (unique, 0x10000052, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x10000052, 4) | (ram, 0xb06230, 4) | inferred |
| 12 | 0x530fc0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 13 | 0x530fc0 | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x530fc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x530fc4 | (unique, 0x10000056, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x530fc4 | (unique, 0x1000005e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 17 | 0x530fc4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x530fc4 | (unique, 0xcb00, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000056, 8) | inferred |
| 19 | 0x530fc4 | (register, 0x4048, 8) = cast((unique, 0x1000005e, 8)) | (register, 0x4048, 8) | (unique, 0x1000005e, 8) | inferred |
| 20 | 0x530fc8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x530fcc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x530fd0 | if ((register, 0x108, 1)) goto (ram, 0x530fc4, 1) |  | (ram, 0x530fc4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x530fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x530fd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x530fd8 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x530fd8 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530f88\n0x530f8c"]
    BB1["Block 1\n0x530fa8\n0x530fc0"]
    BB2["Block 2\n0x530fc4\n0x530fd0"]
    BB3["Block 3\n0x530fd4\n0x530fd8"]
    BB4["Block 4\n0x530f90\n0x530fa4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530f88 | 0x530f8c | 0 | 2 |
| 1 | 0x530fa8 | 0x530fc0 | 1 | 1 |
| 2 | 0x530fc4 | 0x530fd0 | 2 | 2 |
| 3 | 0x530fd4 | 0x530fd8 | 1 | 0 |
| 4 | 0x530f90 | 0x530fa4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530f88\n0x530f8f"]
    BB1["Block 1\n0x530f90\n0x530fa7"]
    BB2["Block 2\n0x530fa8\n0x530fc3"]
    BB3["Block 3\n0x530fc4\n0x530fd3"]
    BB4["Block 4\n0x530fd4\n0x530fdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530f88 | 0x530f8f | 2 |
| 1 | 0x530f90 | 0x530fa7 | 6 |
| 2 | 0x530fa8 | 0x530fc3 | 7 |
| 3 | 0x530fc4 | 0x530fd3 | 4 |
| 4 | 0x530fd4 | 0x530fdb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlpha["GetAlpha"]
    GetAlpha_caller["GetAlpha"]
    GetAlpha_caller --> GetAlpha
    GetUserValue_callee["GetUserValue"]
    GetAlpha -->|"call"| GetUserValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAlpha` | `CTagManager` | `0x31c3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUserValue` | `CVisibilityPlugins` | `0x322300` | `0x530f9c` | No | Yes | GetUserValue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f280` | — | — | DATA | No | Yes |
| `0x31c3ac` | CTagManager::GetAlpha | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873380` | — | — | INDIRECTION | No | Yes |
| `0x8bb4d0` | — | — | DATA | No | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

