# Function: `MakeUpperCase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc020` |
| **Signature** | `void MakeUpperCase(char * pString)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7cc020` .. `0x7cc04f` |

## Function Metadata

**Comment:**

font.cpp:576
DWARF DIE: 122f467
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc020
 * Signature: void MakeUpperCase(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 */

/* font.cpp:576
   DWARF DIE: 122f467
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MakeUpperCase(char *pString)

{
  char cVar1;
  
  cVar1 = *pString;
  while (cVar1 != '\0') {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pString = cVar1 + -0x20;
    }
    cVar1 = pString[1];
    pString = pString + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x7cc024` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x7cc024` | **CBRANCH** | `` | `(ram, 0x7cc04c, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cc024` | **MULTIEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7cc024` | **MULTIEQUAL** | `(unique, 0x10000017, 8)` | `(unique, 0x1000001f, 8), (unique, 0x10000027, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7cc024` | **COPY** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x7cc028` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000017, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7cc02c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x10000015, 1), (const, 0x9f, 1)` | Integer addition |
| 8 | `0x7cc038` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000002f, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 9 | `0x7cc038` | **CBRANCH** | `` | `(ram, 0x7cc044, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cc038` | **CAST** | `(unique, 0x1000002f, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 11 | `0x7cc03c` | **INT_ADD** | `(unique, 0x74e00, 1)` | `(unique, 0x10000015, 1), (const, 0xe0, 1)` | Integer addition |
| 12 | `0x7cc040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000017, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 13 | `0x7cc044` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 14 | `0x7cc048` | **COPY** | `(unique, 0x10000027, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x7cc04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (unique, 0x10000017, 8) | ? | — | 8 | 139 | 131 |
| pString | (unique, 0x1000001f, 8) | ? | — | 139 | 140 | 1 |
| pString | (unique, 0x10000027, 8) | ? | — | 139 | 141 | 2 |
| pString | (register, 0x4000, 8) | ? | — | 1 | 140 | 139 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 41 | 137 | 96 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 137 | 136 |
| cVar1 | (unique, 0x10000015, 1) | ? | — | 3 | 137 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pString | (unique, 0x10000017, 8) | 0x7cc024 | PTRADD@0x7cc028, STORE@0x7cc040 |
| cVar1 | (unique, 0x10000015, 1) | 0x7cc024 | INT_NOTEQUAL@0x7cc024, INT_ADD@0x7cc02c, INT_ADD@0x7cc03c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc020 | — |
| block_1 | BlockNode | B1 | 0x7cc024 | — |
| block_2 | BlockNode | B2 | 0x7cc02c | — |
| block_3 | BlockNode | B3 | 0x7cc03c | — |
| block_4 | BlockNode | B4 | 0x7cc044 | — |
| block_5 | BlockNode | B5 | 0x7cc04c | — |
| stmt_0 | StmtNode | load | 0x7cc020 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc024 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7cc024 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cc04c, 1), (unique, 0x10000016, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc024 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc024 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (unique, 0x1000001f, 8), (unique, 0x10000027, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc024 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc028 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000017, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cc02c | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 1) (unique, 0x10000015, 1), (const, 0x9f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc038 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000002f, 1), (const, 0x1a, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7cc038 | 9 |
| expr_19 | ExprNode | None (ram, 0x7cc044, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc038 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x78c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc03c | 11 |
| expr_23 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000015, 1), (const, 0xe0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7cc040 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000017, 8), (unique, 0x74e00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7cc044 | 13 |
| expr_27 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc048 | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7cc04c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x7cc024 | (unique, 0x10000016, 1) = int_notequal((unique, 0x10000015, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7cc024 | if ((unique, 0x10000016, 1)) goto (ram, 0x7cc04c, 1) |  | (ram, 0x7cc04c, 1), (unique, 0x10000016, 1) | inferred |
| 3 | 0x7cc024 | (unique, 0x10000015, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 4 | 0x7cc024 | (unique, 0x10000017, 8) = phi((unique, 0x1000001f, 8), (unique, 0x10000027, 8)) | (unique, 0x10000017, 8) | (unique, 0x1000001f, 8), (unique, 0x10000027, 8) | inferred |
| 5 | 0x7cc024 | (unique, 0x1000001f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7cc028 | (register, 0x4048, 8) = ptradd((unique, 0x10000017, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000017, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7cc02c | (unique, 0x78c00, 1) = (unique, 0x10000015, 1) + (const, 0x9f, 1) | (unique, 0x78c00, 1) | (unique, 0x10000015, 1), (const, 0x9f, 1) | exact |
| 8 | 0x7cc038 | (unique, 0x1d00, 1) = int_less((unique, 0x1000002f, 1), (const, 0x1a, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000002f, 1), (const, 0x1a, 1) | inferred |
| 9 | 0x7cc038 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc044, 1) |  | (ram, 0x7cc044, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x7cc038 | (unique, 0x1000002f, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000002f, 1) | (unique, 0x78c00, 1) | inferred |
| 11 | 0x7cc03c | (unique, 0x74e00, 1) = (unique, 0x10000015, 1) + (const, 0xe0, 1) | (unique, 0x74e00, 1) | (unique, 0x10000015, 1), (const, 0xe0, 1) | exact |
| 12 | 0x7cc040 | *((unique, 0x10000017, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000017, 8), (unique, 0x74e00, 1) | exact |
| 13 | 0x7cc044 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 14 | 0x7cc048 | (unique, 0x10000027, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000027, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x7cc04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc020\n0x7cc024"]
    BB1["Block 1\n0x7cc024\n0x7cc024"]
    BB2["Block 2\n0x7cc02c\n0x7cc038"]
    BB3["Block 3\n0x7cc03c\n0x7cc040"]
    BB4["Block 4\n0x7cc044\n0x7cc048"]
    BB5["Block 5\n0x7cc04c\n0x7cc04c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc020 | 0x7cc024 | 0 | 1 |
| 1 | 0x7cc024 | 0x7cc024 | 2 | 2 |
| 2 | 0x7cc02c | 0x7cc038 | 1 | 2 |
| 3 | 0x7cc03c | 0x7cc040 | 1 | 1 |
| 4 | 0x7cc044 | 0x7cc048 | 2 | 1 |
| 5 | 0x7cc04c | 0x7cc04c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc020\n0x7cc027"]
    BB1["Block 1\n0x7cc028\n0x7cc02b"]
    BB2["Block 2\n0x7cc02c\n0x7cc03b"]
    BB3["Block 3\n0x7cc03c\n0x7cc043"]
    BB4["Block 4\n0x7cc044\n0x7cc04b"]
    BB5["Block 5\n0x7cc04c\n0x7cc04f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc020 | 0x7cc027 | 2 |
| 1 | 0x7cc028 | 0x7cc02b | 1 |
| 2 | 0x7cc02c | 0x7cc03b | 4 |
| 3 | 0x7cc03c | 0x7cc043 | 2 |
| 4 | 0x7cc044 | 0x7cc04b | 2 |
| 5 | 0x7cc04c | 0x7cc04f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000017, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeUpperCase["MakeUpperCase"]
    MakeUpperCase_caller["MakeUpperCase"]
    MakeUpperCase_caller --> MakeUpperCase
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeUpperCase` | `—` | `0x3253f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943aa8` | — | — | DATA | No | Yes |
| `0x3253fc` | MakeUpperCase | — | COMPUTED_CALL | Yes | Yes |
| `0x8863d8` | — | — | INDIRECTION | No | Yes |
| `0x909e40` | — | — | DATA | No | Yes |
