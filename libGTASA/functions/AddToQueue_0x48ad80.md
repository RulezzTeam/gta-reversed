# Function: `AddToQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ad80` |
| **Signature** | `void AddToQueue(Queue * pQ, int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48ad80` .. `0x48ada3` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:282
DWARF DIE: 44419b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ad80
 * Signature: void AddToQueue(Queue * pQ, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Queue * | Queue
 * TYPE: int | int
 */

/* eecdstream_osw.cpp:282
   DWARF DIE: 44419b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AddToQueue(Queue *pQ,int value)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  pQ->pMem[pQ->last] = value;
  iVar2 = pQ->size;
  iVar1 = pQ->last + 1;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar1 / iVar2;
  }
  pQ->last = iVar1 - iVar3 * iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ad80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 1 | `0x48ad80` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48ad84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x48ad84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x48ad84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48ad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x48ad88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x48ad8c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x48ad8c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x48ad8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48ad8c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48ad90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x48ad94` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x48ad94` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x48ad94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48ad94` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Signed integer division |
| 16 | `0x48ad94` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48ad98` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 18 | `0x48ad98` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 19 | `0x48ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 20 | `0x48ad9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48ada0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pQ | (register, 0x4000, 8) | ? | — | 62 | 66 | 4 |
| value | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 31 | 39 | 8 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 26 | 39 | 13 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 29 | 39 | 10 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 15 | 31 | 16 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 22 | 32 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pQ | Queue * | 1 |
| value | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x6bf00, 4) | 0x48ad94 | INT_MULT@0x48ad98 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ad80 | — |
| block_1 | BlockNode | B1 | 0x48ad94 | — |
| block_2 | BlockNode | B2 | 0x48ad94 | — |
| stmt_0 | StmtNode | load | 0x48ad80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ad80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48ad84 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ad84 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ad84 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x48ad88 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ad88 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | load | 0x48ad8c | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x48ad8c | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ad8c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ad8c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ad90 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ad94 | 12 |
| expr_25 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ad94 | 13 |
| expr_27 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x48ad94 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ad94 | 15 |
| expr_31 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ad94 | 16 |
| expr_33 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ad98 | 17 |
| expr_35 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ad98 | 18 |
| expr_37 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_38 | StmtNode | store | 0x48ad9c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ad9c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | return | 0x48ada0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ad80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 1 | 0x48ad80 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48ad84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x48ad84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x48ad84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x48ad88 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 6 | 0x48ad88 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 7 | 0x48ad8c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x48ad8c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x48ad8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x48ad8c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x48ad90 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 12 | 0x48ad94 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x48ad94 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x48ad94 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 15 | 0x48ad94 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 16 | 0x48ad94 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 17 | 0x48ad98 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48000, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48000, 4) | inferred |
| 18 | 0x48ad98 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 19 | 0x48ad9c | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 20 | 0x48ad9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 21 | 0x48ada0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48ad80\n0x48ad94"]
    BB1["Block 1\n0x48ad94\n0x48ad94"]
    BB2["Block 2\n0x48ad94\n0x48ada0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ad80 | 0x48ad94 | 0 | 2 |
| 1 | 0x48ad94 | 0x48ad94 | 1 | 1 |
| 2 | 0x48ad94 | 0x48ada0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ad80\n0x48ada3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ad80 | 0x48ada3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pQ | Queue * |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870300` | — | — | INDIRECTION | No | Yes |
| `0x8ae390` | — | — | DATA | No | Yes |
