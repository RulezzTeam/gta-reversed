# Function: `RpClumpForAllAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba020` |
| **Signature** | `RpClump * RpClumpForAllAtomics(RpClump * clump, RpAtomicCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3ba020` .. `0x3ba07f` |

## Function Metadata

**Comment:**

baclump.cpp:2174
DWARF DIE: 1ab676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba020
 * Signature: RpClump * RpClumpForAllAtomics(RpClump * clump, RpAtomicCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwLLLink * | RwLLLink
 */

/* baclump.cpp:2174
   DWARF DIE: 1ab676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpForAllAtomics(RpClump *clump,RpAtomicCallBack callback,void *pData)

{
  RwLLLink *pRVar1;
  RpAtomic *pRVar2;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar1 = (clump->atomicList).link.next;
  do {
    if (pRVar1 == &(clump->atomicList).link) {
      return clump;
    }
    pRVar2 = (RpAtomic *)(pRVar1 + -6);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * atomic@[???] */
    pRVar1 = pRVar1->next;
    pRVar2 = (*callback)(pRVar2,pData);
  } while (pRVar2 != (RpAtomic *)0x0);
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba03c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x3ba03c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba03c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba03c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000041, 8)` | Integer equality comparison (==) |
| 5 | `0x3ba048` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3ba048` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ba04c` | **CBRANCH** | `` | `(ram, 0x3ba068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ba050` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 9 | `0x3ba050` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ba050` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3ba050` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 12 | `0x3ba058` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x3ba064` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3ba064` | **CBRANCH** | `` | `(ram, 0x3ba048, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ba068` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x3ba068` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x3ba07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x3ba07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| clump | (register, 0x4000, 8) | ? | — | 55 | 153 | 98 |
| callback | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 50 | 50 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 50 | 160 | 110 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 50 | 53 | 3 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 38 | 158 | 120 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 114 | 83 |
| pRVar1 | (register, 0x40b8, 8) | ? | — | 46 | 114 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x3ba048 | INT_EQUAL@0x3ba048, PTRADD@0x3ba050, PTRSUB@0x3ba050 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba020 | — |
| block_1 | BlockNode | B1 | 0x3ba048 | — |
| block_2 | BlockNode | B2 | 0x3ba068 | — |
| block_3 | BlockNode | B3 | 0x3ba050 | — |
| block_4 | BlockNode | B4 | 0x3ba068 | — |
| stmt_0 | StmtNode | load | 0x3ba03c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba03c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba03c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba03c | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba048 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba048 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba048 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3ba04c | 7 |
| expr_15 | ExprNode | None (ram, 0x3ba068, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3ba050 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba050 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba050 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba050 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3ba058 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba064 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ba064 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ba048, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba068 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba068 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3ba07c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3ba07c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba03c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x3ba03c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3ba03c | (unique, 0x10000019, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba03c | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba048 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000041, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000041, 8) | inferred |
| 5 | 0x3ba048 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x3ba048 | (unique, 0x10000041, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3ba04c | if ((register, 0x108, 1)) goto (ram, 0x3ba068, 1) |  | (ram, 0x3ba068, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3ba050 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 9 | 0x3ba050 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ba050 | (unique, 0x10000049, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffa, 8), (const, 0x10... | inferred |
| 11 | 0x3ba050 | (register, 0x4000, 8) = cast((unique, 0x10000049, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8) | inferred |
| 12 | 0x3ba058 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x3ba064 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ba064 | if ((unique, 0x31400, 1)) goto (ram, 0x3ba048, 1) |  | (ram, 0x3ba048, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x3ba068 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3ba068 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3ba07c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3ba07c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x3ba020\n0x3ba044"]
    BB1["Block 1\n0x3ba048\n0x3ba04c"]
    BB2["Block 2\n0x3ba068\n0x3ba07c"]
    BB3["Block 3\n0x3ba050\n0x3ba064"]
    BB4["Block 4\n0x3ba068\n0x3ba07c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba020 | 0x3ba044 | 0 | 1 |
| 1 | 0x3ba048 | 0x3ba04c | 2 | 2 |
| 2 | 0x3ba068 | 0x3ba07c | 1 | 0 |
| 3 | 0x3ba050 | 0x3ba064 | 1 | 2 |
| 4 | 0x3ba068 | 0x3ba07c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba020\n0x3ba047"]
    BB1["Block 1\n0x3ba048\n0x3ba04f"]
    BB2["Block 2\n0x3ba050\n0x3ba067"]
    BB3["Block 3\n0x3ba068\n0x3ba07f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba020 | 0x3ba047 | 10 |
| 1 | 0x3ba048 | 0x3ba04f | 2 |
| 2 | 0x3ba050 | 0x3ba067 | 6 |
| 3 | 0x3ba068 | 0x3ba07f | 6 |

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
| parameter | clump | RpClump * |
| parameter | callback | typedef RpAtomicCallBack _func_RpAtom... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllAtomics["RpClumpForAllAtomics"]
    RpClumpForAllAtomics_caller["RpClumpForAllAtomics"]
    RpClumpForAllAtomics_caller --> RpClumpForAllAtomics
    None_callee[""]
    RpClumpForAllAtomics --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3ba058` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd50` | — | — | DATA | No | Yes |
| `0x31d94c` | RpClumpForAllAtomics | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad58` | — | — | INDIRECTION | No | Yes |
| `0x898038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpClumpForAllAtomics | — | WRITE | Yes | Yes |
