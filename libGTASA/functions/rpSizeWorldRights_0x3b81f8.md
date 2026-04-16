# Function: `_rpSizeWorldRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b81f8` |
| **Signature** | `RwInt32 _rpSizeWorldRights(void * obj, RwInt32 off, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3b81f8` .. `0x3b8217` |

## Function Metadata

**Comment:**

babinwor.cpp:130
DWARF DIE: 1a6657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b81f8
 * Signature: RwInt32 _rpSizeWorldRights(void * obj, RwInt32 off, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* babinwor.cpp:130
   DWARF DIE: 1a6657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpSizeWorldRights(void *obj,RwInt32 off,RwInt32 size)

{
                    /* Unresolved local var: RpWorld * wrl@[DW_OP_reg0(x0)] */
  if ((*(long *)((long)obj + 0xa0) != 0) && (*(int *)(*(long *)((long)obj + 0xa0) + 0x40) != 0)) {
    return 8;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b81f8` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(unique, 0x10000002, 8), (const, 0xa0, 8)` | Integer addition |
| 1 | `0x3b81f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b81f8` | **CAST** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3b81f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 4 | `0x3b81fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3b81fc` | **CBRANCH** | `` | `(ram, 0x3b8210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b8200` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 7 | `0x3b8200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3b8200` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x3b8204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3b8204` | **CBRANCH** | `` | `(ram, 0x3b8210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b820c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3b820c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x3b8214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3b8214` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| obj | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| off | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| obj | void * | 1 |
| off | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b81f8 | — |
| block_1 | BlockNode | B1 | 0x3b8200 | — |
| block_2 | BlockNode | B2 | 0x3b8210 | — |
| block_3 | BlockNode | B3 | 0x3b8208 | — |
| stmt_0 | StmtNode | assignment | 0x3b81f8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x10000002, 8), (const, 0xa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b81f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b81f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b81f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b81fc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b81fc | 5 |
| expr_11 | ExprNode | None (ram, 0x3b8210, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b8200 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b8200 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b8200 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b8204 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b8204 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b8210, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x3b820c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b820c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | return | 0x3b8214 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b8214 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b81f8 | (unique, 0x1000000a, 8) = (unique, 0x10000002, 8) + (const, 0xa0, 8) | (unique, 0x1000000a, 8) | (unique, 0x10000002, 8), (const, 0xa0, 8) | exact |
| 1 | 0x3b81f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b81f8 | (unique, 0x10000002, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3b81f8 | (unique, 0xc200, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8) | inferred |
| 4 | 0x3b81fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b81fc | if ((unique, 0x31600, 1)) goto (ram, 0x3b8210, 1) |  | (ram, 0x3b8210, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b8200 | (unique, 0x10000012, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 7 | 0x3b8200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3b8200 | (unique, 0xc000, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x3b8204 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3b8204 | if ((unique, 0x31500, 1)) goto (ram, 0x3b8210, 1) |  | (ram, 0x3b8210, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3b820c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3b820c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 13 | 0x3b8214 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3b8214 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3b81f8\n0x3b81fc"]
    BB1["Block 1\n0x3b8200\n0x3b8204"]
    BB2["Block 2\n0x3b8210\n0x3b8214"]
    BB3["Block 3\n0x3b8208\n0x3b820c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b81f8 | 0x3b81fc | 0 | 2 |
| 1 | 0x3b8200 | 0x3b8204 | 1 | 2 |
| 2 | 0x3b8210 | 0x3b8214 | 2 | 0 |
| 3 | 0x3b8208 | 0x3b820c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3b81f8\n0x3b81ff"]
    BB1["Block 1\n0x3b8200\n0x3b8207"]
    BB2["Block 2\n0x3b8208\n0x3b820f"]
    BB3["Block 3\n0x3b8210\n0x3b8217"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b81f8 | 0x3b81ff | 2 |
| 1 | 0x3b8200 | 0x3b8207 | 2 |
| 2 | 0x3b8208 | 0x3b820f | 2 |
| 3 | 0x3b8210 | 0x3b8217 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | obj | void * |
| parameter | off | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b538` | — | — | DATA | No | Yes |
| `0x86ac40` | — | — | INDIRECTION | No | Yes |
| `0x897c08` | — | — | DATA | No | Yes |
| `0x3c71e0` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |
