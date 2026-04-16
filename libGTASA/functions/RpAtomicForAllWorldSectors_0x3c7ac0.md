# Function: `RpAtomicForAllWorldSectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7ac0` |
| **Signature** | `RpAtomic * RpAtomicForAllWorldSectors(RpAtomic * atomic, RpWorldSectorCallBack callback, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3c7ac0` .. `0x3c7b1f` |

## Function Metadata

**Comment:**

baworobj.cpp:2490
DWARF DIE: 1d1259
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7ac0
 * Signature: RpAtomic * RpAtomicForAllWorldSectors(RpAtomic * atomic, RpWorldSectorCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: void * | void
 */

/* baworobj.cpp:2490
   DWARF DIE: 1d1259
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicForAllWorldSectors(RpAtomic *atomic,RpWorldSectorCallBack callback,void *data)

{
  RwLLLink *pRVar1;
  RpWorldSector *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???] */
  pRVar3 = (atomic->llWorldSectorsInAtomic).link.next;
  do {
    if (pRVar3 == &(atomic->llWorldSectorsInAtomic).link) {
      return atomic;
    }
    pRVar1 = pRVar3 + 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * next@[???]
                       Unresolved local var: RpTie * tie@[???] */
    pRVar3 = pRVar3->next;
    pRVar2 = (*callback)((RpWorldSector *)pRVar1->next,data);
  } while (pRVar2 != (RpWorldSector *)0x0);
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x3c7adc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7adc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7adc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000049, 8)` | Integer equality comparison (==) |
| 5 | `0x3c7ae8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3c7ae8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c7aec` | **CBRANCH** | `` | `(ram, 0x3c7b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c7af0` | **LOAD** | `(unique, 0x10000051, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 9 | `0x3c7af0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c7af0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3c7af0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 12 | `0x3c7af4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 13 | `0x3c7af4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c7afc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x3c7b04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3c7b04` | **CBRANCH** | `` | `(ram, 0x3c7ae8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c7b08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x3c7b08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x3c7b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3c7b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 55 | 155 | 100 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 51 | 53 | 2 |
| callback | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 38 | 161 | 123 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 31 | 125 | 94 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 47 | 125 | 78 |
| data | (register, 0x4010, 8) | ? | — | 51 | 51 | 0 |
| pRVar1 | (unique, 0xc200, 8) | ? | — | 159 | 160 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| callback | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x3c7ae8 | INT_EQUAL@0x3c7ae8, PTRADD@0x3c7af0, PTRSUB@0x3c7af4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7ac0 | — |
| block_1 | BlockNode | B1 | 0x3c7ae8 | — |
| block_2 | BlockNode | B2 | 0x3c7b08 | — |
| block_3 | BlockNode | B3 | 0x3c7af0 | — |
| block_4 | BlockNode | B4 | 0x3c7b08 | — |
| stmt_0 | StmtNode | load | 0x3c7adc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7adc | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7adc | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7adc | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7ae8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000049, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7ae8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7ae8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000049, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3c7aec | 7 |
| expr_15 | ExprNode | None (ram, 0x3c7b08, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3c7af0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7af0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7af0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7af0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000051, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c7af4 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7af4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3c7afc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7b04 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3c7b04 | 16 |
| expr_33 | ExprNode | None (ram, 0x3c7ae8, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7b08 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7b08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3c7b1c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3c7b1c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x3c7adc | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x3c7adc | (unique, 0x10000019, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c7adc | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7ae8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000049, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000049, 8) | inferred |
| 5 | 0x3c7ae8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x3c7ae8 | (unique, 0x10000049, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3c7aec | if ((register, 0x108, 1)) goto (ram, 0x3c7b08, 1) |  | (ram, 0x3c7b08, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3c7af0 | (unique, 0x10000051, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 9 | 0x3c7af0 | (unique, 0x10000031, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c7af0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3c7af0 | (register, 0x4000, 8) = cast((unique, 0x10000051, 8)) | (register, 0x4000, 8) | (unique, 0x10000051, 8) | inferred |
| 12 | 0x3c7af4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 13 | 0x3c7af4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c7afc | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x3c7b04 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c7b04 | if ((unique, 0x31400, 1)) goto (ram, 0x3c7ae8, 1) |  | (ram, 0x3c7ae8, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x3c7b08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3c7b08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3c7b1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3c7b1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7ac0\n0x3c7ae4"]
    BB1["Block 1\n0x3c7ae8\n0x3c7aec"]
    BB2["Block 2\n0x3c7b08\n0x3c7b1c"]
    BB3["Block 3\n0x3c7af0\n0x3c7b04"]
    BB4["Block 4\n0x3c7b08\n0x3c7b1c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7ac0 | 0x3c7ae4 | 0 | 1 |
| 1 | 0x3c7ae8 | 0x3c7aec | 2 | 2 |
| 2 | 0x3c7b08 | 0x3c7b1c | 1 | 0 |
| 3 | 0x3c7af0 | 0x3c7b04 | 1 | 2 |
| 4 | 0x3c7b08 | 0x3c7b1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7ac0\n0x3c7ae7"]
    BB1["Block 1\n0x3c7ae8\n0x3c7aef"]
    BB2["Block 2\n0x3c7af0\n0x3c7b07"]
    BB3["Block 3\n0x3c7b08\n0x3c7b1f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7ac0 | 0x3c7ae7 | 10 |
| 1 | 0x3c7ae8 | 0x3c7aef | 2 |
| 2 | 0x3c7af0 | 0x3c7b07 | 6 |
| 3 | 0x3c7b08 | 0x3c7b1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | callback | typedef RpWorldSectorCallBack _func_R... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicForAllWorldSectors["RpAtomicForAllWorldSectors"]
    None_callee[""]
    RpAtomicForAllWorldSectors --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7afc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b530` | — | — | INDIRECTION | No | Yes |
| `0x899ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpAtomicForAllWorldSectors | — | WRITE | Yes | Yes |
