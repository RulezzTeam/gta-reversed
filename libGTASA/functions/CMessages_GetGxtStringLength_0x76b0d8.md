# Function: `GetGxtStringLength`

> **Qualified Name:** `CMessages::GetGxtStringLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b0d8` |
| **Signature** | `UInt16 GetGxtStringLength(GxtChar * pGxtString)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x76b0d8` .. `0x76b103` |

## Function Metadata

**Comment:**

messages.cpp:82
DWARF DIE: 10ad98a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b0d8
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: UInt16 GetGxtStringLength(GxtChar * pGxtString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: GxtChar * | GxtChar
 */

/* messages.cpp:82
   DWARF DIE: 10ad98a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt16 CMessages::GetGxtStringLength(GxtChar *pGxtString)

{
  UInt16 UVar1;
  
                    /* Unresolved local var: GxtChar * pCurrChar@[DW_OP_reg0(x0)]
                       Unresolved local var: UInt16 StringLength@[???] */
  if (*pGxtString != 0) {
    UVar1 = 0;
    do {
      pGxtString = pGxtString + 1;
      UVar1 = UVar1 + 1;
    } while (*pGxtString != 0);
    return UVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b0dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x76b0e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x76b0e0` | **CBRANCH** | `` | `(ram, 0x76b0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76b0e4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x76b0e8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x76b0ec` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x76b0ec` | **MULTIEQUAL** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x76b0ec` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x76b0f0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x76b0f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x76b0f4` | **CBRANCH** | `` | `(ram, 0x76b0ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76b0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 12 | `0x76b0f8` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 13 | `0x76b100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 14 | `0x76b100` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x22f00, 2) | ? | — | 43 | 60 | 17 |
| UVar1 | (register, 0x4000, 2) | ? | — | 59 | 60 | 1 |
| UVar1 | (register, 0x4000, 2) | ? | — | 60 | 61 | 1 |
| pGxtString | (unique, 0x10000000, 8) | ? | — | 57 | 62 | 5 |
| pGxtString | (register, 0x4000, 8) | ? | — | 2 | 57 | 55 |
| pGxtString | (register, 0x4040, 8) | ? | — | 17 | 62 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGxtString | GxtChar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 2) | 0x76b0ec | INT_ADD@0x76b0f0 |
| pGxtString | (unique, 0x10000000, 8) | 0x76b0ec | PTRADD@0x76b0e8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b0d8 | — |
| block_1 | BlockNode | B1 | 0x76b0fc | — |
| block_2 | BlockNode | B2 | 0x76b0e4 | — |
| block_3 | BlockNode | B3 | 0x76b0ec | — |
| block_4 | BlockNode | B4 | 0x76b0f8 | — |
| stmt_0 | StmtNode | load | 0x76b0dc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b0e0 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x76b0e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x76b0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b0e4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b0e8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | load | 0x76b0ec | 5 |
| expr_11 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b0ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76b0ec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x22f00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b0f0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b0f4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x76b0f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x76b0ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | return | 0x76b0f8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76b0f8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 2) (unique, 0x22f00, 2) | — | — |
| stmt_26 | StmtNode | return | 0x76b100 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b100 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b0dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x76b0e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 2 | 0x76b0e0 | if ((unique, 0x31500, 1)) goto (ram, 0x76b0fc, 1) |  | (ram, 0x76b0fc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x76b0e4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x76b0e8 | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x76b0ec | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x76b0ec | (unique, 0x10000000, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x76b0ec | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x22f00, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x22f00, 2) | inferred |
| 8 | 0x76b0f0 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x1, 2) | exact |
| 9 | 0x76b0f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 10 | 0x76b0f4 | if ((unique, 0x31300, 1)) goto (ram, 0x76b0ec, 1) |  | (ram, 0x76b0ec, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x76b0f8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 12 | 0x76b0f8 | (register, 0x4000, 2) = copy((unique, 0x22f00, 2)) | (register, 0x4000, 2) | (unique, 0x22f00, 2) | inferred |
| 13 | 0x76b100 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 14 | 0x76b100 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76b0d8\n0x76b0e0"]
    BB1["Block 1\n0x76b0fc\n0x76b100"]
    BB2["Block 2\n0x76b0e4\n0x76b0e8"]
    BB3["Block 3\n0x76b0ec\n0x76b0f4"]
    BB4["Block 4\n0x76b0f8\n0x76b0f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b0d8 | 0x76b0e0 | 0 | 2 |
| 1 | 0x76b0fc | 0x76b100 | 1 | 0 |
| 2 | 0x76b0e4 | 0x76b0e8 | 1 | 1 |
| 3 | 0x76b0ec | 0x76b0f4 | 2 | 2 |
| 4 | 0x76b0f8 | 0x76b0f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76b0d8\n0x76b0e3"]
    BB1["Block 1\n0x76b0e4\n0x76b0eb"]
    BB2["Block 2\n0x76b0ec\n0x76b0f7"]
    BB3["Block 3\n0x76b0f8\n0x76b0fb"]
    BB4["Block 4\n0x76b0fc\n0x76b103"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b0d8 | 0x76b0e3 | 3 |
| 1 | 0x76b0e4 | 0x76b0eb | 2 |
| 2 | 0x76b0ec | 0x76b0f7 | 3 |
| 3 | 0x76b0f8 | 0x76b0fb | 1 |
| 4 | 0x76b0fc | 0x76b103 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGxtString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGxtStringLength["GetGxtStringLength"]
    GetGxtStringLength_caller["GetGxtStringLength"]
    GetGxtStringLength_caller --> GetGxtStringLength
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941980` | — | — | DATA | No | Yes |
| `0x3211ac` | CMessages::GetGxtStringLength | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8846e8` | — | — | INDIRECTION | No | Yes |
| `0x901ef0` | — | — | DATA | No | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

