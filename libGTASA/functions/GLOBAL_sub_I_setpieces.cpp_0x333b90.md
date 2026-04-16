# Function: `_GLOBAL__sub_I_setpieces.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333b90` |
| **Signature** | `void _GLOBAL__sub_I_setpieces.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x333b90` .. `0x333baf` |

## Function Metadata

**Comment:**

DWARF DIE: 741729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333b90
 * Signature: void _GLOBAL__sub_I_setpieces.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CSetPiece * | CSetPiece
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 741729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_setpieces_cpp(void)

{
  CSetPiece *pCVar1;
  long lVar2;
  
  lVar2 = 0x1a40;
  pCVar1 = CSetPieces::aSetPieces;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CSetPiece(CSetPiece * this) */
    pCVar1->Type = '\0';
    pCVar1->LastActivationTime = 0;
    lVar2 = lVar2 + -0x20;
    pCVar1 = pCVar1 + 1;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333b94` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x333b98` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1a40, 8)` | Direct copy/assignment of a value |
| 2 | `0x333b98` | **COPY** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3 | `0x333b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x333b9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x333b9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x333b9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x333ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x333ba0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x333ba0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x333ba4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 11 | `0x333ba8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x333ba8` | **CBRANCH** | `` | `(ram, 0x333b9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x333ba8` | **COPY** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x333bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 13 | 26 | 13 |
| lVar2 | (register, 0x4048, 8) | ? | — | 3 | 26 | 23 |
| lVar2 | (register, 0x4048, 8) | ? | — | 13 | 26 | 13 |
| pCVar1 | (unique, 0x10000030, 8) | ? | — | 25 | 33 | 8 |
| pCVar1 | (unique, 0x10000038, 8) | ? | — | 25 | 34 | 9 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 25 | 32 | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x333b9c | INT_ADD@0x333ba4 |
| pCVar1 | (register, 0x4040, 8) | 0x333b9c | PTRSUB@0x333b9c, PTRADD@0x333ba0, PTRSUB@0x333ba0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333b90 | — |
| block_1 | BlockNode | B1 | 0x333b9c | — |
| block_2 | BlockNode | B2 | 0x333bac | — |
| stmt_0 | StmtNode | assignment | 0x333b94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333b98 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1a40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x333b98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | store | 0x333b9c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x333b9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000030, 8), (unique, 0x10000038, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333b9c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x333b9c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | store | 0x333ba0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x333ba0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x333ba0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x333ba4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x333ba8 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x333ba8 | 12 |
| expr_25 | ExprNode | None (ram, 0x333b9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x333ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x333bac | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333b94 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 1 | 0x333b98 | (register, 0x4048, 8) = copy((const, 0x1a40, 8)) | (register, 0x4048, 8) | (const, 0x1a40, 8) | inferred |
| 2 | 0x333b98 | (unique, 0x10000030, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x333b9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x333b9c | (register, 0x4040, 8) = phi((unique, 0x10000030, 8), (unique, 0x10000038, 8)) | (register, 0x4040, 8) | (unique, 0x10000030, 8), (unique, 0x10000038, 8) | inferred |
| 5 | 0x333b9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x333b9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x333ba0 | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 8 | 0x333ba0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x333ba0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 10 | 0x333ba4 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 11 | 0x333ba8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x333ba8 | if ((unique, 0x31400, 1)) goto (ram, 0x333b9c, 1) |  | (ram, 0x333b9c, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x333ba8 | (unique, 0x10000038, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x333bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333b90\n0x333b98"]
    BB1["Block 1\n0x333b9c\n0x333ba8"]
    BB2["Block 2\n0x333bac\n0x333bac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333b90 | 0x333b98 | 0 | 1 |
| 1 | 0x333b9c | 0x333ba8 | 2 | 2 |
| 2 | 0x333bac | 0x333bac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333b90\n0x333b9b"]
    BB1["Block 1\n0x333b9c\n0x333bab"]
    BB2["Block 2\n0x333bac\n0x333baf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333b90 | 0x333b9b | 3 |
| 1 | 0x333b9c | 0x333bab | 4 |
| 2 | 0x333bac | 0x333baf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ab8` | — | — | DATA | No | Yes |
| `0x8668d0` | — | — | INDIRECTION | No | Yes |
| `0x8bae80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_setpieces.cpp | — | DATA | Yes | Yes |
