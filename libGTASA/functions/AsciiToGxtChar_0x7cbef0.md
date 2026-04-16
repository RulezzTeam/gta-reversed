# Function: `AsciiToGxtChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbef0` |
| **Signature** | `void AsciiToGxtChar(Char * aStr, GxtChar * pOutput)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7cbef0` .. `0x7cbf17` |

## Function Metadata

**Comment:**

font.cpp:421
DWARF DIE: 122f2c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbef0
 * Signature: void AsciiToGxtChar(Char * aStr, GxtChar * pOutput)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Char * | Char
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:421
   DWARF DIE: 122f2c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AsciiToGxtChar(Char *aStr,GxtChar *pOutput)

{
  GxtChar *pGVar1;
  GxtChar GVar2;
  
  if (aStr != (Char *)0x0) {
    GVar2 = (GxtChar)*aStr;
    pGVar1 = pOutput;
    if (*aStr != 0) {
      do {
        aStr = aStr + 1;
        pOutput = pGVar1 + 1;
        *pGVar1 = GVar2;
        GVar2 = (GxtChar)*aStr;
        pGVar1 = pOutput;
      } while (GVar2 != 0);
    }
    *pOutput = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7cbef0` | **CBRANCH** | `` | `(ram, 0x7cbf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cbef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x7cbef4` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7cbef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7cbef8` | **CBRANCH** | `` | `(ram, 0x7cbf10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7cbef8` | **COPY** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x7cbefc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cbf00` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7cbf00` | **MULTIEQUAL** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7cbf00` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7cbf04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2)` | Store value to memory address |
| 12 | `0x7cbf04` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7cbf08` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 14 | `0x7cbf08` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7cbf0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 16 | `0x7cbf0c` | **CBRANCH** | `` | `(ram, 0x7cbf00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7cbf0c` | **COPY** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 18 | `0x7cbf10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 2)` | Store value to memory address |
| 19 | `0x7cbf10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7cbf14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aStr | (unique, 0x10000000, 8) | ? | — | 10 | 84 | 74 |
| aStr | (register, 0x4000, 8) | ? | — | 0 | 84 | 84 |
| aStr | (register, 0x4040, 8) | ? | — | 10 | 84 | 74 |
| pGVar1 | (unique, 0x10000012, 8) | ? | — | 68 | 91 | 23 |
| pGVar1 | (unique, 0x1000001a, 8) | ? | — | 68 | 92 | 24 |
| pGVar1 | (register, 0x4008, 8) | ? | — | 19 | 90 | 71 |
| GVar2 | (register, 0x4048, 2) | ? | — | 19 | 89 | 70 |
| GVar2 | (register, 0x4048, 2) | ? | — | 23 | 89 | 66 |
| GVar2 | (register, 0x4048, 2) | ? | — | 4 | 89 | 85 |
| pOutput | (register, 0x4008, 8) | ? | — | 29 | 67 | 38 |
| pOutput | (register, 0x4008, 8) | ? | — | 67 | 92 | 25 |
| pOutput | (register, 0x4008, 8) | ? | — | 67 | 91 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aStr | Char * | 3 |
| pOutput | GxtChar * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| aStr | (unique, 0x10000000, 8) | 0x7cbf00 | PTRADD@0x7cbefc |
| pGVar1 | (register, 0x4008, 8) | 0x7cbf00 | PTRADD@0x7cbf04, STORE@0x7cbf04 |
| GVar2 | (register, 0x4048, 2) | 0x7cbf00 | STORE@0x7cbf04 |
| pOutput | (register, 0x4008, 8) | 0x7cbf10 | STORE@0x7cbf10 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbef0 | — |
| block_1 | BlockNode | B1 | 0x7cbef4 | — |
| block_2 | BlockNode | B2 | 0x7cbf00 | — |
| block_3 | BlockNode | B3 | 0x7cbf10 | — |
| block_4 | BlockNode | B4 | 0x7cbf14 | — |
| stmt_0 | StmtNode | assignment | 0x7cbef0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7cbef0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cbf14, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7cbef4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbef4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 2) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbef8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7cbef8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7cbf10, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbef8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbefc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbf00 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbf00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cbf00 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (register, 0x4048, 2) | — | — |
| stmt_22 | StmtNode | store | 0x7cbf04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbf04 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7cbf08 | 13 |
| expr_27 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbf08 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 2) (unique, 0x49f00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cbf0c | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x7cbf0c | 16 |
| expr_33 | ExprNode | None (ram, 0x7cbf00, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbf0c | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7cbf10 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cbf10 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7cbf14 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbef0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7cbef0 | if ((unique, 0x31600, 1)) goto (ram, 0x7cbf14, 1) |  | (ram, 0x7cbf14, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7cbef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x7cbef4 | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x7cbef8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7cbef8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cbf10, 1) |  | (ram, 0x7cbf10, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7cbef8 | (unique, 0x1000001a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7cbefc | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7cbf00 | (register, 0x4008, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (register, 0x4008, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 9 | 0x7cbf00 | (unique, 0x10000000, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7cbf00 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2) | inferred |
| 11 | 0x7cbf04 | *((register, 0x4008, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2) | exact |
| 12 | 0x7cbf04 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 13 | 0x7cbf08 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 14 | 0x7cbf08 | (register, 0x4048, 2) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 2) | (unique, 0x49f00, 1) | inferred |
| 15 | 0x7cbf0c | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4048, 2), (const, 0x0, 2) | inferred |
| 16 | 0x7cbf0c | if ((unique, 0x31300, 1)) goto (ram, 0x7cbf00, 1) |  | (ram, 0x7cbf00, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x7cbf0c | (unique, 0x10000012, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x7cbf10 | *((register, 0x4008, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 2) | exact |
| 19 | 0x7cbf10 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x7cbf14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbef0\n0x7cbef0"]
    BB1["Block 1\n0x7cbef4\n0x7cbef8"]
    BB2["Block 2\n0x7cbf00\n0x7cbf0c"]
    BB3["Block 3\n0x7cbf10\n0x7cbf10"]
    BB4["Block 4\n0x7cbf14\n0x7cbf14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbef0 | 0x7cbef0 | 0 | 2 |
| 1 | 0x7cbef4 | 0x7cbef8 | 1 | 2 |
| 2 | 0x7cbf00 | 0x7cbf0c | 2 | 2 |
| 3 | 0x7cbf10 | 0x7cbf10 | 2 | 1 |
| 4 | 0x7cbf14 | 0x7cbf14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbef0\n0x7cbef3"]
    BB1["Block 1\n0x7cbef4\n0x7cbefb"]
    BB2["Block 2\n0x7cbefc\n0x7cbeff"]
    BB3["Block 3\n0x7cbf00\n0x7cbf0f"]
    BB4["Block 4\n0x7cbf10\n0x7cbf13"]
    BB5["Block 5\n0x7cbf14\n0x7cbf17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbef0 | 0x7cbef3 | 1 |
| 1 | 0x7cbef4 | 0x7cbefb | 2 |
| 2 | 0x7cbefc | 0x7cbeff | 1 |
| 3 | 0x7cbf00 | 0x7cbf0f | 4 |
| 4 | 0x7cbf10 | 0x7cbf13 | 1 |
| 5 | 0x7cbf14 | 0x7cbf17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aStr | Char * |
| parameter | pOutput | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AsciiToGxtChar["AsciiToGxtChar"]
    AsciiToGxtChar_caller["AsciiToGxtChar"]
    AsciiToGxtChar_caller --> AsciiToGxtChar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944008` | — | — | DATA | No | Yes |
| `0x325ebc` | AsciiToGxtChar | — | COMPUTED_CALL | Yes | Yes |
| `0x8863a8` | — | — | INDIRECTION | No | Yes |
| `0x909db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7cbf14` | AsciiToGxtChar | AsciiToGxtChar | — | CONDITIONAL_JUMP | No | Yes |
