# Function: `Initialise`

> **Qualified Name:** `CAESmoothFadeThread::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582cb0` |
| **Signature** | `bool Initialise(CAESmoothFadeThread * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x582cb0` .. `0x582ce3` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:65
DWARF DIE: 8eeeb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool Initialise(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582cb0
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: bool Initialise(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:65
   DWARF DIE: 8eeeb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool Initialise(CAESmoothFadeThread * this) */

bool __thiscall CAESmoothFadeThread::Initialise(CAESmoothFadeThread *this)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: inline void InitialiseRequestSlots(CAESmoothFadeThread * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
    lVar1 = lVar2 + 0x28;
    *(undefined4 *)((long)&this->m_fadeRequests[0].state + lVar2) = 0;
    *(undefined8 *)((long)&this->m_fadeRequests[0].oalSource + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0xa00);
  this->m_bSmoothFadesDisabled = true;
  this->m_bInitialised = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582cb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x582cb4` | **COPY** | `(unique, 0x10000080, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2 | `0x582cb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x582cbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x582cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 5 | `0x582cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x582cc4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x582cc4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000020, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x582cc4` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (register, 0x4048, 8)` | Integer addition |
| 9 | `0x582cc4` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 10 | `0x582cc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 11 | `0x582cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x582cc8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x582cc8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x582cc8` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (register, 0x4048, 8)` | Integer addition |
| 15 | `0x582cc8` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 16 | `0x582cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 17 | `0x582ccc` | **CBRANCH** | `` | `(ram, 0x582cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x582ccc` | **COPY** | `(unique, 0x10000088, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x582cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x582cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x582cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x582cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x582ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x582ce0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000080, 8) | ? | — | 68 | 91 | 23 |
| lVar2 | (unique, 0x10000088, 8) | ? | — | 68 | 92 | 24 |
| lVar2 | (register, 0x4048, 8) | ? | — | 12 | 90 | 78 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 12 | 92 | 80 |
| this | (register, 0x4000, 8) | ? | — | 79 | 85 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x582cb8 | INT_ADD@0x582cbc, INT_ADD@0x582cc4, INT_ADD@0x582cc8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582cb0 | — |
| block_1 | BlockNode | B1 | 0x582cb8 | — |
| block_2 | BlockNode | B2 | 0x582cd0 | — |
| stmt_0 | StmtNode | assignment | 0x582cb4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582cb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000080, 8) (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582cb8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x582cbc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x582cc0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_10 | StmtNode | store | 0x582cc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x582cc4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x582cc4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000020, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x582cc4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x582cc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x582cc4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_22 | StmtNode | store | 0x582cc8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x582cc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x582cc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x582cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x582cc8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000070, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x582cc8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x582ccc | 17 |
| expr_35 | ExprNode | None (ram, 0x582cb8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x582ccc | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | store | 0x582cd8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x582cd8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa14, 8) | — | — |
| stmt_42 | StmtNode | store | 0x582cdc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x582cdc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_46 | StmtNode | return | 0x582ce0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x582ce0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582cb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x582cb4 | (unique, 0x10000080, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000080, 8) | (register, 0x4048, 8) | inferred |
| 2 | 0x582cb8 | (register, 0x4048, 8) = phi((unique, 0x10000080, 8), (unique, 0x10000088, 8)) | (register, 0x4048, 8) | (unique, 0x10000080, 8), (unique, 0x10000088, 8) | inferred |
| 3 | 0x582cbc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 4 | 0x582cc0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 5 | 0x582cc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x582cc4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x582cc4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x1c, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000020, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x582cc4 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (register, 0x4048, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (register, 0x4048, 8) | exact |
| 9 | 0x582cc4 | (unique, 0x10000090, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8) | inferred |
| 10 | 0x582cc4 | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 11 | 0x582cc8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x582cc8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x582cc8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 14 | 0x582cc8 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (register, 0x4048, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (register, 0x4048, 8) | exact |
| 15 | 0x582cc8 | (unique, 0x100000a0, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000070, 8) | inferred |
| 16 | 0x582cc8 | (unique, 0xc200, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8) | inferred |
| 17 | 0x582ccc | if ((register, 0x108, 1)) goto (ram, 0x582cb8, 1) |  | (ram, 0x582cb8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x582ccc | (unique, 0x10000088, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000088, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x582cd8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 20 | 0x582cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa14, 8) | inferred |
| 21 | 0x582cdc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x582cdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 23 | 0x582ce0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x582ce0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x582cb0\n0x582cb4"]
    BB1["Block 1\n0x582cb8\n0x582ccc"]
    BB2["Block 2\n0x582cd0\n0x582ce0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582cb0 | 0x582cb4 | 0 | 1 |
| 1 | 0x582cb8 | 0x582ccc | 2 | 2 |
| 2 | 0x582cd0 | 0x582ce0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x582cb0\n0x582cb7"]
    BB1["Block 1\n0x582cb8\n0x582ccf"]
    BB2["Block 2\n0x582cd0\n0x582ce3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582cb0 | 0x582cb7 | 2 |
| 1 | 0x582cb8 | 0x582ccf | 6 |
| 2 | 0x582cd0 | 0x582ce3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAESmoothFadeThread` | `0x32bdd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f98` | — | — | DATA | No | Yes |
| `0x32bddc` | CAESmoothFadeThread::Initialise | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c20` | — | — | INDIRECTION | No | Yes |
| `0x8c8d18` | — | — | DATA | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

