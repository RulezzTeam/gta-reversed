# Function: `MatFXWorldSectorStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35aac8` |
| **Signature** | `RwInt32 MatFXWorldSectorStreamGetSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x35aac8` .. `0x35aae3` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1618
DWARF DIE: 81f08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35aac8
 * Signature: RwInt32 MatFXWorldSectorStreamGetSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* rpmatfx.cpp:1618
   DWARF DIE: 81f08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 MatFXWorldSectorStreamGetSize(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: MatFXWorldSectorData * sectorData@[???] */
  RVar1 = 0;
  if (*(int *)((long)object + (long)MatFXWorldSectorDataOffset) != 0) {
    RVar1 = 4;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35aacc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99475c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35aad0` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35aad0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35aad0` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x35aad0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 5 | `0x35aad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x35aadc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x35aadc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35aadc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x35aadc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x35aae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x35aae0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 12 | `0x35aae0` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 30 | 31 | 1 |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 22 | 30 | 8 |
| RVar1 | (register, 0x4040, 4) | ? | — | 30 | 37 | 7 |
| object | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | 0x35aadc | COPY@0x35aae0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35aac8 | — |
| block_1 | BlockNode | B1 | 0x35aadc | — |
| block_2 | BlockNode | B2 | 0x35aadc | — |
| stmt_0 | StmtNode | assignment | 0x35aacc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99475c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35aad0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35aad0 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35aad0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35aad0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35aad4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35aadc | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x35aadc | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35aadc | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35aadc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | return | 0x35aae0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35aae0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35aae0 | 12 |
| expr_25 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35aacc | (register, 0x4040, 8) = int_sext((ram, 0x99475c, 4)) | (register, 0x4040, 8) | (ram, 0x99475c, 4) | inferred |
| 1 | 0x35aad0 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (register, 0x4040, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35aad0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35aad0 | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35aad0 | (unique, 0xe300, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8) | inferred |
| 5 | 0x35aad4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x35aadc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x35aadc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x35aadc | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x35aadc | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 10 | 0x35aae0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x35aae0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 12 | 0x35aae0 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35aac8\n0x35aadc"]
    BB1["Block 1\n0x35aadc\n0x35aadc"]
    BB2["Block 2\n0x35aadc\n0x35aae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35aac8 | 0x35aadc | 0 | 2 |
| 1 | 0x35aadc | 0x35aadc | 1 | 1 |
| 2 | 0x35aadc | 0x35aae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35aac8\n0x35aae3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35aac8 | 0x35aae3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867dd8` | — | — | INDIRECTION | No | Yes |
| `0x88c320` | — | — | DATA | No | Yes |
| `0x359cd8` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | MatFXWorldSectorStreamGetSize | — | DATA | Yes | Yes |
