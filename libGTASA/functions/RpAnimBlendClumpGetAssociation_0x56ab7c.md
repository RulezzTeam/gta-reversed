# Function: `RpAnimBlendClumpGetAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ab7c` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, bool bStopFunctionConfusion, CAnimBlendHierarchy * pHierarchy)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x56ab7c` .. `0x56abaf` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:569
DWARF DIE: 85ccd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ab7c
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, bool bStopFunctionConfusion, CAnimBlendHierarchy * pHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:569
   DWARF DIE: 85ccd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation *
RpAnimBlendClumpGetAssociation
          (RpClump *pClump,bool bStopFunctionConfusion,CAnimBlendHierarchy *pHierarchy)

{
  long *plVar1;
  
                    /* Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  plVar1 = *(long **)(&(pClump->object).type + ClumpOffset);
  do {
    plVar1 = (long *)*plVar1;
    if (plVar1 == (long *)0x0) {
      return (CAnimBlendAssociation *)0x0;
    }
  } while ((CAnimBlendHierarchy *)plVar1[4] != pHierarchy);
  return (CAnimBlendAssociation *)(plVar1 + -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ab84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ab88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 2 | `0x56ab88` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ab88` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ab88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ab88` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ab8c` | **LOAD** | `(unique, 0x10000048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ab8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x56ab8c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 9 | `0x56ab90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x56ab90` | **CBRANCH** | `` | `(ram, 0x56aba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56ab94` | **LOAD** | `(unique, 0x10000050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x56ab94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56ab94` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 14 | `0x56ab98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 15 | `0x56ab9c` | **CBRANCH** | `` | `(ram, 0x56ab8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56aba0` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x56aba0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 18 | `0x56aba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x56aba4` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 20 | `0x56aba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x56abac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x56abac` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bStopFunctionConfusion | (register, 0x4008, 1) | ? | — | — | — | — |
| pClump | (register, 0x4000, 8) | ? | — | 55 | 55 | 0 |
| pHierarchy | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| plVar1 | (register, 0x4040, 8) | ? | — | 12 | 49 | 37 |
| plVar1 | (register, 0x4040, 8) | ? | — | 10 | 49 | 39 |
| plVar1 | (register, 0x4040, 8) | ? | — | 13 | 62 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bStopFunctionConfusion | bool | 1 |
| pClump | RpClump * | 1 |
| pHierarchy | CAnimBlendHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (register, 0x4040, 8) | 0x56ab8c | LOAD@0x56ab8c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ab7c | — |
| block_1 | BlockNode | B1 | 0x56ab8c | — |
| block_2 | BlockNode | B2 | 0x56aba8 | — |
| block_3 | BlockNode | B3 | 0x56ab94 | — |
| block_4 | BlockNode | B4 | 0x56aba0 | — |
| stmt_0 | StmtNode | assignment | 0x56ab84 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ab88 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ab88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ab88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ab88 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ab88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ab8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ab8c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ab8c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ab90 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x56ab90 | 10 |
| expr_21 | ExprNode | None (ram, 0x56aba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x56ab94 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ab94 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ab94 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ab98 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x56ab9c | 15 |
| expr_31 | ExprNode | None (ram, 0x56ab8c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56aba0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x56aba0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_36 | StmtNode | return | 0x56aba4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56aba4 | 19 |
| expr_39 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56aba8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x56abac | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56abac | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ab84 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ab88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 2 | 0x56ab88 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ab88 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ab88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ab88 | (unique, 0x10000040, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000040, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ab8c | (unique, 0x10000048, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ab8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x56ab8c | (register, 0x4040, 8) = cast((unique, 0x10000048, 8)) | (register, 0x4040, 8) | (unique, 0x10000048, 8) | inferred |
| 9 | 0x56ab90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56ab90 | if ((unique, 0x31600, 1)) goto (ram, 0x56aba8, 1) |  | (ram, 0x56aba8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x56ab94 | (unique, 0x10000050, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x56ab94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 13 | 0x56ab94 | (register, 0x4048, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4048, 8) | (unique, 0x10000050, 8) | inferred |
| 14 | 0x56ab98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x56ab9c | if ((register, 0x108, 1)) goto (ram, 0x56ab8c, 1) |  | (ram, 0x56ab8c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x56aba0 | (unique, 0x10000058, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56aba0 | (register, 0x4000, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4000, 8) | (unique, 0x10000058, 8) | inferred |
| 18 | 0x56aba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x56aba4 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 20 | 0x56aba8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x56abac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x56abac | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ab7c\n0x56ab88"]
    BB1["Block 1\n0x56ab8c\n0x56ab90"]
    BB2["Block 2\n0x56aba8\n0x56abac"]
    BB3["Block 3\n0x56ab94\n0x56ab9c"]
    BB4["Block 4\n0x56aba0\n0x56aba4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ab7c | 0x56ab88 | 0 | 1 |
| 1 | 0x56ab8c | 0x56ab90 | 2 | 2 |
| 2 | 0x56aba8 | 0x56abac | 1 | 0 |
| 3 | 0x56ab94 | 0x56ab9c | 1 | 2 |
| 4 | 0x56aba0 | 0x56aba4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ab7c\n0x56ab8b"]
    BB1["Block 1\n0x56ab8c\n0x56ab93"]
    BB2["Block 2\n0x56ab94\n0x56ab9f"]
    BB3["Block 3\n0x56aba0\n0x56aba7"]
    BB4["Block 4\n0x56aba8\n0x56abaf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ab7c | 0x56ab8b | 4 |
| 1 | 0x56ab8c | 0x56ab93 | 2 |
| 2 | 0x56ab94 | 0x56ab9f | 3 |
| 3 | 0x56aba0 | 0x56aba7 | 2 |
| 4 | 0x56aba8 | 0x56abaf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bStopFunctionConfusion | bool |
| parameter | pClump | RpClump * |
| parameter | pHierarchy | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetAssociation["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller --> RpAnimBlendClumpGetAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32ddd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f98` | — | — | DATA | No | Yes |
| `0x32dddc` | RpAnimBlendClumpGetAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876148` | — | — | INDIRECTION | No | Yes |
| `0x8c6308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetAssociation | — | DATA | Yes | Yes |
