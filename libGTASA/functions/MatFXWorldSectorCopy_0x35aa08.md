# Function: `MatFXWorldSectorCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35aa08` |
| **Signature** | `void * MatFXWorldSectorCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x35aa08` .. `0x35aa23` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1530
DWARF DIE: 81d1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35aa08
 * Signature: void * MatFXWorldSectorCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpmatfx.cpp:1530
   DWARF DIE: 81d1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * MatFXWorldSectorCopy(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
                    /* Unresolved local var: RpWorldSector * srcWorldSector@[???]
                       Unresolved local var: MatFXWorldSectorData * srcWorldSectorData@[???]
                       Unresolved local var: RpWorldSector * dstWorldSector@[???]
                       Unresolved local var: MatFXWorldSectorData * dstWorldSectorData@[???] */
  if (*(int *)((long)srcObject + (long)MatFXWorldSectorDataOffset) != 0) {
    *(undefined4 *)((long)dstObject + (long)MatFXWorldSectorDataOffset) = 1;
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35aa0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99475c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35aa10` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35aa10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35aa10` | **CAST** | `(unique, 0x10000001, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x35aa10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 5 | `0x35aa14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x35aa14` | **CBRANCH** | `` | `(ram, 0x35aa20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35aa1c` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x35aa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 9 | `0x35aa1c` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35aa1c` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x35aa1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 12 | `0x35aa20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x35aa20` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 14 | `0x35aa20` | **MULTIEQUAL** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (ram, 0x99475c, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstObject | (register, 0x4000, 8) | ? | — | 20 | 39 | 19 |
| srcObject | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 1 |
| srcObject | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35aa08 | — |
| block_1 | BlockNode | B1 | 0x35aa18 | — |
| block_2 | BlockNode | B2 | 0x35aa20 | — |
| stmt_0 | StmtNode | assignment | 0x35aa0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99475c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35aa10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35aa10 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35aa10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000001, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35aa10 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35aa14 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x35aa14 | 6 |
| expr_13 | ExprNode | None (ram, 0x35aa20, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35aa1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x35aa1c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35aa1c | 9 |
| expr_19 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x12, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35aa1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35aa1c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_24 | StmtNode | return | 0x35aa20 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35aa20 | 13 |
| expr_27 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35aa20 | 14 |
| expr_29 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (ram, 0x99475c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35aa0c | (register, 0x4040, 8) = int_sext((ram, 0x99475c, 4)) | (register, 0x4040, 8) | (ram, 0x99475c, 4) | inferred |
| 1 | 0x35aa10 | (unique, 0x10000009, 8) = (unique, 0x10000001, 8) + (register, 0x4040, 8) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35aa10 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35aa10 | (unique, 0x10000001, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000001, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x35aa10 | (unique, 0xe300, 8) = cast((unique, 0x10000009, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8) | inferred |
| 5 | 0x35aa14 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x35aa14 | if ((unique, 0x31500, 1)) goto (ram, 0x35aa20, 1) |  | (ram, 0x35aa20, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x35aa1c | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 8 | 0x35aa1c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 9 | 0x35aa1c | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x12, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x12, 4) | inferred |
| 10 | 0x35aa1c | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x35aa1c | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 12 | 0x35aa20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x35aa20 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 14 | 0x35aa20 | (ram, 0x99475c, 4) = phi((ram, 0x99475c, 4), (ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (ram, 0x99475c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35aa08\n0x35aa14"]
    BB1["Block 1\n0x35aa18\n0x35aa1c"]
    BB2["Block 2\n0x35aa20\n0x35aa20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35aa08 | 0x35aa14 | 0 | 2 |
| 1 | 0x35aa18 | 0x35aa1c | 1 | 1 |
| 2 | 0x35aa20 | 0x35aa20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35aa08\n0x35aa17"]
    BB1["Block 1\n0x35aa18\n0x35aa1f"]
    BB2["Block 2\n0x35aa20\n0x35aa23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35aa08 | 0x35aa17 | 4 |
| 1 | 0x35aa18 | 0x35aa1f | 2 |
| 2 | 0x35aa20 | 0x35aa23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867dc0` | — | — | INDIRECTION | No | Yes |
| `0x88c2c8` | — | — | DATA | No | Yes |
| `0x359ca8` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | MatFXWorldSectorCopy | — | DATA | Yes | Yes |
