# Function: `MoveMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d673c` |
| **Signature** | `bool MoveMem(void * * ppMem)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5d673c` .. `0x5d678f` |

## Function Metadata

**Comment:**

Game.cpp:2146
DWARF DIE: 9dd966
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d673c
 * Signature: bool MoveMem(void * * ppMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * TYPE: void * | void
 * TYPE: bool | bool
 */

/* Game.cpp:2146
   DWARF DIE: 9dd966
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool MoveMem(void **ppMem)

{
  bool bVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * pNewMem@[???] */
  bVar1 = false;
  if (*ppMem != (void *)0x0) {
    gNumMemMoved = gNumMemMoved + 1;
    pvVar2 = CMemoryMgr::MoveMemory(*ppMem);
    if (pvVar2 == *ppMem) {
      bVar1 = false;
    }
    else {
      *ppMem = pvVar2;
      bVar1 = true;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d674c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5d6750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5d6750` | **CBRANCH** | `` | `(ram, 0x5d6784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5d6750` | **COPY** | `(unique, 0x10000012, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5d675c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2470, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x5d6764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x5d6764` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(unique, 0x22f00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d6768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x5d676c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 9 | `0x5d6770` | **CBRANCH** | `` | `(ram, 0x5d6780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d6774` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x5d6774` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d6778` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5d677c` | **BRANCH** | `` | `(ram, 0x5d6784, 1)` | Unconditional jump to target address |
| 14 | `0x5d6780` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5d6784` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d6784` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d678c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5d678c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x5d678c` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (register, 0x4000, 8) | ? | — | 35 | 49 | 14 |
| bVar1 | (unique, 0x10000012, 1) | ? | — | 118 | 121 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 92 | 121 | 29 |
| bVar1 | (register, 0x4000, 1) | ? | — | 119 | 121 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 120 | 121 | 1 |
| ppMem | (register, 0x4000, 8) | ? | — | 18 | 49 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppMem | void * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5d6784 | COPY@0x5d678c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d673c | — |
| block_1 | BlockNode | B1 | 0x5d6754 | — |
| block_2 | BlockNode | B2 | 0x5d6780 | — |
| block_3 | BlockNode | B3 | 0x5d6774 | — |
| block_4 | BlockNode | B4 | 0x5d6784 | — |
| stmt_0 | StmtNode | load | 0x5d674c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6750 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5d6750 | 2 |
| expr_5 | ExprNode | None (ram, 0x5d6784, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6750 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d675c | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2470, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5d6764 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6764 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2470, 4) (unique, 0x22f00, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5d6768 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d676c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5d6770 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d6780, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5d6774 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d6774 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6778 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5d677c | 13 |
| expr_27 | ExprNode | None (ram, 0x5d6784, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6780 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6784 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6784 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (unique, 0x10000012, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_34 | StmtNode | return | 0x5d678c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d678c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d678c | 19 |
| expr_39 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d674c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5d6750 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5d6750 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6784, 1) |  | (ram, 0x5d6784, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5d6750 | (unique, 0x10000012, 1) = copy((const, 0x0, 1)) | (unique, 0x10000012, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5d675c | (unique, 0x22f00, 4) = (ram, 0xcc2470, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2470, 4), (const, 0x1, 4) | exact |
| 5 | 0x5d6764 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x5d6764 | (ram, 0xcc2470, 4) = indirect((unique, 0x22f00, 4), (const, 0x23, 4)) | (ram, 0xcc2470, 4) | (unique, 0x22f00, 4), (const, 0x23, 4) | inferred |
| 7 | 0x5d6768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x5d676c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x5d6770 | if ((register, 0x108, 1)) goto (ram, 0x5d6780, 1) |  | (ram, 0x5d6780, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5d6774 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 11 | 0x5d6774 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x31, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x31, 4) | inferred |
| 12 | 0x5d6778 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5d677c | branch((ram, 0x5d6784, 1)) |  | (ram, 0x5d6784, 1) | inferred |
| 14 | 0x5d6780 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5d6784 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 16 | 0x5d6784 | (register, 0x4000, 1) = phi((unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x5d678c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5d678c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x5d678c | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d673c\n0x5d6750"]
    BB1["Block 1\n0x5d6754\n0x5d6770"]
    BB2["Block 2\n0x5d6780\n0x5d6780"]
    BB3["Block 3\n0x5d6774\n0x5d677c"]
    BB4["Block 4\n0x5d6784\n0x5d678c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d673c | 0x5d6750 | 0 | 2 |
| 1 | 0x5d6754 | 0x5d6770 | 1 | 2 |
| 2 | 0x5d6780 | 0x5d6780 | 1 | 1 |
| 3 | 0x5d6774 | 0x5d677c | 1 | 1 |
| 4 | 0x5d6784 | 0x5d678c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d673c\n0x5d6753"]
    BB1["Block 1\n0x5d6754\n0x5d6773"]
    BB2["Block 2\n0x5d6774\n0x5d677f"]
    BB3["Block 3\n0x5d6780\n0x5d6783"]
    BB4["Block 4\n0x5d6784\n0x5d678f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d673c | 0x5d6753 | 6 |
| 1 | 0x5d6754 | 0x5d6773 | 8 |
| 2 | 0x5d6774 | 0x5d677f | 3 |
| 3 | 0x5d6780 | 0x5d6783 | 1 |
| 4 | 0x5d6784 | 0x5d678f | 3 |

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
| parameter | ppMem | void * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMem["MoveMem"]
    MoveMemory_callee["MoveMemory"]
    MoveMem -->|"call"| MoveMemory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6764` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878708` | — | — | INDIRECTION | No | Yes |
| `0x8cfd68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MoveMem | — | WRITE | Yes | Yes |
