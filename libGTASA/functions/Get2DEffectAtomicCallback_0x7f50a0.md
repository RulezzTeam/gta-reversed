# Function: `Get2DEffectAtomicCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f50a0` |
| **Signature** | `RpAtomic * Get2DEffectAtomicCallback(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7f50a0` .. `0x7f50cb` |

## Function Metadata

**Comment:**

handy.cpp:190
DWARF DIE: 12cc485
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f50a0
 * Signature: RpAtomic * Get2DEffectAtomicCallback(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * | int
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* handy.cpp:190
   DWARF DIE: 12cc485
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * Get2DEffectAtomicCallback(RpAtomic *pAtomic,void *pData)

{
  int *piVar1;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
  piVar1 = *(int **)((long)pAtomic->geometry->texCoords + (long)g2dEffectPluginOffset + -0x48);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(RpAtomic **)pData = pAtomic;
    pAtomic = (RpAtomic *)0x0;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f50a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f50a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f50ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7f50b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7f50b0` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 5 | `0x7f50b0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f50b0` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (unique, 0x1000000a, 8)` | Integer addition |
| 7 | `0x7f50b0` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x7f50b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 9 | `0x7f50b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7f50b4` | **CBRANCH** | `` | `(ram, 0x7f50c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f50b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x7f50bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7f50bc` | **CBRANCH** | `` | `(ram, 0x7f50c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f50c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x7f50c0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f50c0` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x7f50c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7f50c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x7f50c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f50c8` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f50c8` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (register, 0x4040, 8) | ? | — | 12 | 16 | 4 |
| pAtomic | (register, 0x4000, 8) | ? | — | 24 | 29 | 5 |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 38 | 17 |
| pAtomic | (register, 0x4000, 8) | ? | — | 22 | 29 | 7 |
| pData | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 3 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | 0x7f50c8 | RETURN@0x7f50c8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f50a0 | — |
| block_1 | BlockNode | B1 | 0x7f50b8 | — |
| block_2 | BlockNode | B2 | 0x7f50c0 | — |
| block_3 | BlockNode | B3 | 0x7f50c8 | — |
| stmt_0 | StmtNode | load | 0x7f50a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f50a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f50ac | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7f50b0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f50b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f50b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f50b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f50b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f50b0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f50b4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7f50b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f50c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7f50b8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f50bc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7f50bc | 13 |
| expr_27 | ExprNode | None (ram, 0x7f50c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | store | 0x7f50c0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f50c0 | 15 |
| expr_31 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x15, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f50c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f50c4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7f50c8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f50c8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f50c8 | 20 |
| expr_41 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f50c8 | 21 |
| expr_43 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f50a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f50a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f50ac | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 3 | 0x7f50b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7f50b0 | (unique, 0x1000000a, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x1000000a, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 5 | 0x7f50b0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 6 | 0x7f50b0 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (unique, 0x1000000a, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (unique, 0x1000000a, 8) | exact |
| 7 | 0x7f50b0 | (unique, 0x10000022, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x7f50b0 | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 9 | 0x7f50b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7f50b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f50c8, 1) |  | (ram, 0x7f50c8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7f50b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x7f50bc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7f50bc | if ((unique, 0x31500, 1)) goto (ram, 0x7f50c8, 1) |  | (ram, 0x7f50c8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7f50c0 | *((unique, 0x10000032, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8) | exact |
| 15 | 0x7f50c0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x15, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x15, 4) | inferred |
| 16 | 0x7f50c0 | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x7f50c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x7f50c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7f50c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7f50c8 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 21 | 0x7f50c8 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f50a0\n0x7f50b4"]
    BB1["Block 1\n0x7f50b8\n0x7f50bc"]
    BB2["Block 2\n0x7f50c0\n0x7f50c4"]
    BB3["Block 3\n0x7f50c8\n0x7f50c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f50a0 | 0x7f50b4 | 0 | 2 |
| 1 | 0x7f50b8 | 0x7f50bc | 1 | 2 |
| 2 | 0x7f50c0 | 0x7f50c4 | 1 | 1 |
| 3 | 0x7f50c8 | 0x7f50c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f50a0\n0x7f50b7"]
    BB1["Block 1\n0x7f50b8\n0x7f50bf"]
    BB2["Block 2\n0x7f50c0\n0x7f50c7"]
    BB3["Block 3\n0x7f50c8\n0x7f50cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f50a0 | 0x7f50b7 | 6 |
| 1 | 0x7f50b8 | 0x7f50bf | 2 |
| 2 | 0x7f50c0 | 0x7f50c7 | 2 |
| 3 | 0x7f50c8 | 0x7f50cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fd40` | — | — | DATA | No | Yes |
| `0x887190` | — | — | INDIRECTION | No | Yes |
| `0x90dc50` | — | — | DATA | No | Yes |
| `0x7f50e0` | Get2DEffectAtomic | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | Get2DEffectAtomicCallback | — | DATA | Yes | Yes |
