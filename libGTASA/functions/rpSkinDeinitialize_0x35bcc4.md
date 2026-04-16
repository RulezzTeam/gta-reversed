# Function: `_rpSkinDeinitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bcc4` |
| **Signature** | `RpGeometry * _rpSkinDeinitialize(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x35bcc4` .. `0x35bd07` |

## Function Metadata

**Comment:**

skinmbr.cpp:371
DWARF DIE: 8974c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bcc4
 * Signature: RpGeometry * _rpSkinDeinitialize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RpGeometry * | RpGeometry
 */

/* skinmbr.cpp:371
   DWARF DIE: 8974c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * _rpSkinDeinitialize(RpGeometry *geometry)

{
  long lVar1;
  
  if ((geometry->flags & 0x1000000) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpSkin * skin@[???] */
    lVar1 = *(long *)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
    free(*(void **)(lVar1 + 0x10));
    *(undefined8 *)(lVar1 + 0x10) = 0;
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bcd4` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 1 | `0x35bcd4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35bcd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x35bcd8` | **CBRANCH** | `` | `(ram, 0x35bcf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35bcd8` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x1000003b, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 5 | `0x35bce4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x35bce8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x35bce8` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 8 | `0x35bce8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35bce8` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (unique, 0x10000023, 8)` | Integer addition |
| 10 | `0x35bce8` | **CAST** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 11 | `0x35bce8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 12 | `0x35bcec` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 13 | `0x35bcec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x35bcec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 15 | `0x35bcf0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x35bcf0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35bcf4` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x35bcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x35bcf4` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35bcf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 21 | `0x35bcf8` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x35bcfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x35bd04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x35bd04` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | ? | — | 38 | 43 | 5 |
| geometry | (register, 0x4000, 8) | ? | — | 52 | 106 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bcc4 | — |
| block_1 | BlockNode | B1 | 0x35bcdc | — |
| block_2 | BlockNode | B2 | 0x35bcf8 | — |
| stmt_0 | StmtNode | load | 0x35bcd4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003b, 4) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35bcd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35bcd8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x35bcd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x35bcf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35bcd8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 1) (unique, 0x1000003b, 4), (const, 0x1000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bce4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x35bce8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bce8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35bce8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bce8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (unique, 0x10000023, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35bce8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bce8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35bcec | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x35bcec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35bcec | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_30 | StmtNode | call | 0x35bcf0 | 15 |
| expr_31 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35bcf0 | 16 |
| expr_33 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35bcf4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x35bcf4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bcf4 | 19 |
| expr_39 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35bcf4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35bcf8 | 21 |
| expr_43 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35bcfc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x35bd04 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35bd04 | 24 |
| expr_49 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bcd4 | (unique, 0x1000003b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000003b, 4) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 1 | 0x35bcd4 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x35bcd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000011, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 4) | inferred |
| 3 | 0x35bcd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x35bcf8, 1) |  | (ram, 0x35bcf8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x35bcd8 | (unique, 0x10000011, 1) = int_and((unique, 0x1000003b, 4), (const, 0x1000000, 4)) | (unique, 0x10000011, 1) | (unique, 0x1000003b, 4), (const, 0x1000000, 4) | inferred |
| 5 | 0x35bce4 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 6 | 0x35bce8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x35bce8 | (unique, 0x10000023, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 8 | 0x35bce8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x35bce8 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (unique, 0x10000023, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (unique, 0x10000023, 8) | exact |
| 10 | 0x35bce8 | (unique, 0x1000003f, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1000002b, 8) | inferred |
| 11 | 0x35bce8 | (unique, 0xe300, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8) | inferred |
| 12 | 0x35bcec | (unique, 0x1000004f, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 13 | 0x35bcec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x35bcec | (unique, 0xc200, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8) | inferred |
| 15 | 0x35bcf0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x35bcf0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x2a, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x35bcf4 | (unique, 0x10000057, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x10000057, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 18 | 0x35bcf4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x35bcf4 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x2d, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x35bcf4 | (unique, 0xc200, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8) | inferred |
| 21 | 0x35bcf8 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 22 | 0x35bcfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x35bd04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x35bd04 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35bcc4\n0x35bcd8"]
    BB1["Block 1\n0x35bcdc\n0x35bcf4"]
    BB2["Block 2\n0x35bcf8\n0x35bd04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bcc4 | 0x35bcd8 | 0 | 2 |
| 1 | 0x35bcdc | 0x35bcf4 | 1 | 1 |
| 2 | 0x35bcf8 | 0x35bd04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35bcc4\n0x35bcdb"]
    BB1["Block 1\n0x35bcdc\n0x35bcf7"]
    BB2["Block 2\n0x35bcf8\n0x35bd07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bcc4 | 0x35bcdb | 6 |
| 1 | 0x35bcdc | 0x35bcf7 | 7 |
| 2 | 0x35bcf8 | 0x35bd07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinDeinitialize["_rpSkinDeinitialize"]
    _rpSkinDeinitialize_caller["_rpSkinDeinitialize"]
    _rpSkinDeinitialize_caller --> _rpSkinDeinitialize
    free_callee["free"]
    _rpSkinDeinitialize -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinDeinitialize` | `—` | `0x323070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x35bcf0` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428e8` | — | — | DATA | No | Yes |
| `0x32307c` | _rpSkinDeinitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x867f30` | — | — | INDIRECTION | No | Yes |
| `0x88c7f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinDeinitialize | — | WRITE | Yes | Yes |
