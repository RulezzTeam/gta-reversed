# Function: `_rpSizeSectRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b82c4` |
| **Signature** | `RwInt32 _rpSizeSectRights(void * obj, RwInt32 off, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3b82c4` .. `0x3b82e3` |

## Function Metadata

**Comment:**

babinwor.cpp:211
DWARF DIE: 1a678e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b82c4
 * Signature: RwInt32 _rpSizeSectRights(void * obj, RwInt32 off, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* babinwor.cpp:211
   DWARF DIE: 1a678e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpSizeSectRights(void *obj,RwInt32 off,RwInt32 size)

{
                    /* Unresolved local var: RpWorldSector * sect@[DW_OP_reg0(x0)] */
  if ((*(long *)((long)obj + 0xd8) != 0) && (*(int *)(*(long *)((long)obj + 0xd8) + 0x40) != 0)) {
    return 8;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b82c4` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(unique, 0x10000002, 8), (const, 0xd8, 8)` | Integer addition |
| 1 | `0x3b82c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b82c4` | **CAST** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3b82c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 4 | `0x3b82c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3b82c8` | **CBRANCH** | `` | `(ram, 0x3b82dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b82cc` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 7 | `0x3b82cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3b82cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x3b82d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3b82d0` | **CBRANCH** | `` | `(ram, 0x3b82dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b82d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3b82d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x3b82e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3b82e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| obj | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| off | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | void * | 1 |
| off | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b82c4 | — |
| block_1 | BlockNode | B1 | 0x3b82cc | — |
| block_2 | BlockNode | B2 | 0x3b82dc | — |
| block_3 | BlockNode | B3 | 0x3b82d4 | — |
| stmt_0 | StmtNode | assignment | 0x3b82c4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x10000002, 8), (const, 0xd8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b82c4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b82c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b82c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b82c8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b82c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b82dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b82cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b82cc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b82cc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b82d0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b82d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b82dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x3b82d8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b82d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | return | 0x3b82e0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b82e0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b82c4 | (unique, 0x1000000a, 8) = (unique, 0x10000002, 8) + (const, 0xd8, 8) | (unique, 0x1000000a, 8) | (unique, 0x10000002, 8), (const, 0xd8, 8) | exact |
| 1 | 0x3b82c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b82c4 | (unique, 0x10000002, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3b82c4 | (unique, 0xc200, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8) | inferred |
| 4 | 0x3b82c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b82c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b82dc, 1) |  | (ram, 0x3b82dc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b82cc | (unique, 0x10000012, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 7 | 0x3b82cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3b82cc | (unique, 0xc000, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x3b82d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3b82d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b82dc, 1) |  | (ram, 0x3b82dc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3b82d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3b82d8 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 13 | 0x3b82e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3b82e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3b82c4\n0x3b82c8"]
    BB1["Block 1\n0x3b82cc\n0x3b82d0"]
    BB2["Block 2\n0x3b82dc\n0x3b82e0"]
    BB3["Block 3\n0x3b82d4\n0x3b82d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b82c4 | 0x3b82c8 | 0 | 2 |
| 1 | 0x3b82cc | 0x3b82d0 | 1 | 2 |
| 2 | 0x3b82dc | 0x3b82e0 | 2 | 0 |
| 3 | 0x3b82d4 | 0x3b82d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3b82c4\n0x3b82cb"]
    BB1["Block 1\n0x3b82cc\n0x3b82d3"]
    BB2["Block 2\n0x3b82d4\n0x3b82db"]
    BB3["Block 3\n0x3b82dc\n0x3b82e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b82c4 | 0x3b82cb | 2 |
| 1 | 0x3b82cc | 0x3b82d3 | 2 |
| 2 | 0x3b82d4 | 0x3b82db | 2 |
| 3 | 0x3b82dc | 0x3b82e3 | 2 |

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
| parameter | obj | void * |
| parameter | off | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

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
| `0x951868` | — | — | DATA | No | Yes |
| `0x86ac58` | — | — | INDIRECTION | No | Yes |
| `0x897c60` | — | — | DATA | No | Yes |
| `0x3c7220` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |
