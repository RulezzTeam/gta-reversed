# Function: `RemoveFirstInQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48aec4` |
| **Signature** | `void RemoveFirstInQueue(Queue * pQ)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48aec4` .. `0x48aee7` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:302
DWARF DIE: 444269
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48aec4
 * Signature: void RemoveFirstInQueue(Queue * pQ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Queue * | Queue
 * TYPE: int | int
 */

/* eecdstream_osw.cpp:302
   DWARF DIE: 444269
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RemoveFirstInQueue(Queue *pQ)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (pQ->first != pQ->last) {
    iVar2 = pQ->size;
    iVar1 = pQ->first + 1;
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    pQ->first = iVar1 - iVar3 * iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48aec4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x48aec4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x48aec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48aec4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48aec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 5 | `0x48aecc` | **CBRANCH** | `` | `(ram, 0x48aee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48aed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x48aed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48aed4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x48aed8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x48aed8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x48aed8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48aed8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 13 | `0x48aed8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48aedc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 15 | `0x48aedc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 16 | `0x48aee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 17 | `0x48aee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48aee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pQ | (register, 0x4000, 8) | ? | — | 84 | 87 | 3 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 33 | 46 | 13 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 28 | 46 | 18 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 31 | 46 | 15 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 24 | 34 | 10 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 19 | 33 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pQ | Queue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x6bf00, 4) | 0x48aed8 | INT_MULT@0x48aedc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48aec4 | — |
| block_1 | BlockNode | B1 | 0x48aed0 | — |
| block_2 | BlockNode | B2 | 0x48aed8 | — |
| block_3 | BlockNode | B3 | 0x48aed8 | — |
| block_4 | BlockNode | B4 | 0x48aee4 | — |
| stmt_0 | StmtNode | load | 0x48aec4 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x48aec4 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48aec4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48aec4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48aec8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x48aecc | 5 |
| expr_11 | ExprNode | None (ram, 0x48aee4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x48aed0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48aed0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48aed4 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48aed8 | 9 |
| expr_19 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48aed8 | 10 |
| expr_21 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x48aed8 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48aed8 | 12 |
| expr_25 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48aed8 | 13 |
| expr_27 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48aedc | 14 |
| expr_29 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48aedc | 15 |
| expr_31 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_32 | StmtNode | store | 0x48aee0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48aee0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | return | 0x48aee4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48aec4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x48aec4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x48aec4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x48aec4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x48aec8 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 5 | 0x48aecc | if ((register, 0x108, 1)) goto (ram, 0x48aee4, 1) |  | (ram, 0x48aee4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x48aed0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x48aed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x48aed4 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 9 | 0x48aed8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x48aed8 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x48aed8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 12 | 0x48aed8 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x48aed8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 14 | 0x48aedc | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x48aedc | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 16 | 0x48aee0 | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 17 | 0x48aee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x48aee4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48aec4\n0x48aecc"]
    BB1["Block 1\n0x48aed0\n0x48aed8"]
    BB2["Block 2\n0x48aed8\n0x48aed8"]
    BB3["Block 3\n0x48aed8\n0x48aee0"]
    BB4["Block 4\n0x48aee4\n0x48aee4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48aec4 | 0x48aecc | 0 | 2 |
| 1 | 0x48aed0 | 0x48aed8 | 1 | 2 |
| 2 | 0x48aed8 | 0x48aed8 | 1 | 1 |
| 3 | 0x48aed8 | 0x48aee0 | 2 | 1 |
| 4 | 0x48aee4 | 0x48aee4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48aec4\n0x48aecf"]
    BB1["Block 1\n0x48aed0\n0x48aee3"]
    BB2["Block 2\n0x48aee4\n0x48aee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48aec4 | 0x48aecf | 3 |
| 1 | 0x48aed0 | 0x48aee3 | 5 |
| 2 | 0x48aee4 | 0x48aee7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pQ | Queue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870328` | — | — | INDIRECTION | No | Yes |
| `0x8ae418` | — | — | DATA | No | Yes |
