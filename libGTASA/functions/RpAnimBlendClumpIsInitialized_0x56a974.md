# Function: `RpAnimBlendClumpIsInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a974` |
| **Signature** | `bool RpAnimBlendClumpIsInitialized(RpClump * pClump)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x56a974` .. `0x56a99f` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:428
DWARF DIE: 85be1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a974
 * Signature: bool RpAnimBlendClumpIsInitialized(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: long | long
 */

/* RpAnimBlendClump.cpp:428
   DWARF DIE: 85be1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool RpAnimBlendClumpIsInitialized(RpClump *pClump)

{
  long lVar1;
  
  lVar1 = *(long *)(&(pClump->object).type + ClumpOffset);
  if (lVar1 != 0) {
    return *(int *)(lVar1 + 0x10) != 0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a97c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 2 | `0x56a980` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a980` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56a980` | **CAST** | `(unique, 0x10000025, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56a984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x56a984` | **CBRANCH** | `` | `(ram, 0x56a998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56a988` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x56a988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x56a988` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 11 | `0x56a98c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x56a994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x56a994` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 14 | `0x56a994` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 15 | `0x56a99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x56a99c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x56a99c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 13 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a974 | — |
| block_1 | BlockNode | B1 | 0x56a998 | — |
| block_2 | BlockNode | B2 | 0x56a988 | — |
| stmt_0 | StmtNode | assignment | 0x56a97c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56a980 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a980 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a980 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56a980 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a984 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x56a984 | 7 |
| expr_15 | ExprNode | None (ram, 0x56a998, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a988 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56a988 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a988 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a98c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x56a994 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a994 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a994 | 14 |
| expr_29 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_30 | StmtNode | return | 0x56a99c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a99c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a99c | 17 |
| expr_35 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a97c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56a980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 2 | 0x56a980 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56a980 | (unique, 0x10000015, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56a980 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56a980 | (unique, 0x10000025, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000025, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56a984 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56a984 | if ((unique, 0x31600, 1)) goto (ram, 0x56a998, 1) |  | (ram, 0x56a998, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x56a988 | (unique, 0x1000002d, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 9 | 0x56a988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x56a988 | (unique, 0xc000, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8) | inferred |
| 11 | 0x56a98c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x56a994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x56a994 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 14 | 0x56a994 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 15 | 0x56a99c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x56a99c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x56a99c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56a974\n0x56a984"]
    BB1["Block 1\n0x56a998\n0x56a99c"]
    BB2["Block 2\n0x56a988\n0x56a994"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a974 | 0x56a984 | 0 | 2 |
| 1 | 0x56a998 | 0x56a99c | 1 | 0 |
| 2 | 0x56a988 | 0x56a994 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56a974\n0x56a987"]
    BB1["Block 1\n0x56a988\n0x56a997"]
    BB2["Block 2\n0x56a998\n0x56a99f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a974 | 0x56a987 | 5 |
| 1 | 0x56a988 | 0x56a997 | 4 |
| 2 | 0x56a998 | 0x56a99f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpIsInitialized["RpAnimBlendClumpIsInitialized"]
    RpAnimBlendClumpIsInitialized_caller["RpAnimBlendClumpIsInitialized"]
    RpAnimBlendClumpIsInitialized_caller --> RpAnimBlendClumpIsInitialized
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpIsInitialized` | `—` | `0x31cbb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f688` | — | — | DATA | No | Yes |
| `0x31cbbc` | RpAnimBlendClumpIsInitialized | — | COMPUTED_CALL | Yes | Yes |
| `0x876110` | — | — | INDIRECTION | No | Yes |
| `0x8c6240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpIsInitialized | — | DATA | Yes | Yes |
