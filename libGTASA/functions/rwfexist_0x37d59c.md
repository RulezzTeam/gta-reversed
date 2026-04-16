# Function: `rwfexist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d59c` |
| **Signature** | `RwBool rwfexist(RwChar * name)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x37d59c` .. `0x37d5eb` |

## Function Metadata

**Comment:**

bafsys.cpp:105
DWARF DIE: 12690e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d59c
 * Signature: RwBool rwfexist(RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 */

/* bafsys.cpp:105
   DWARF DIE: 12690e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool rwfexist(RwChar *name)

{
  long lVar1;
  
                    /* Unresolved local var: void * handle@[???]
                       Unresolved local var: RwBool fileExists@[???] */
  lVar1 = (**(code **)((long)RwEngineInstance + 0x180))(name,"rb");
  if (lVar1 != 0) {
    (**(code **)((long)RwEngineInstance + 0x188))();
  }
  return (RwBool)(lVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d5bc` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x180, 8)` | Integer addition |
| 1 | `0x37d5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37d5bc` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d5bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 4 | `0x37d5c0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x37d5c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37d5c0` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 7 | `0x37d5c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x37d5cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x37d5cc` | **CBRANCH** | `` | `(ram, 0x37d5dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x37d5d4` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x188, 8)` | Integer addition |
| 11 | `0x37d5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x37d5d4` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x37d5d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 14 | `0x37d5d8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x37d5d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37d5dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x37d5e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x37d5e8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x37d5e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 36 | 49 | 13 |
| name | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d59c | — |
| block_1 | BlockNode | B1 | 0x37d5d0 | — |
| block_2 | BlockNode | B2 | 0x37d5dc | — |
| stmt_0 | StmtNode | assignment | 0x37d5bc | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x180, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d5bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d5bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d5bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37d5c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x37d5c0 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d5c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83e378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d5c4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d5cc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x37d5cc | 9 |
| expr_19 | ExprNode | None (ram, 0x37d5dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d5d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x188, 8) | — | — |
| stmt_22 | StmtNode | load | 0x37d5d4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d5d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d5d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_28 | StmtNode | call | 0x37d5d8 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d5d8 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d5dc | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | return | 0x37d5e8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d5e8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d5e8 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d5bc | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x180, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x180, 8) | exact |
| 1 | 0x37d5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37d5bc | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d5bc | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 4 | 0x37d5c0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 5 | 0x37d5c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 6 | 0x37d5c0 | (unique, 0x1000001b, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000001b, 8) | (const, 0x83e378, 8) | inferred |
| 7 | 0x37d5c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37d5cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37d5cc | if ((unique, 0x31600, 1)) goto (ram, 0x37d5dc, 1) |  | (ram, 0x37d5dc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x37d5d4 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x188, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x188, 8) | exact |
| 11 | 0x37d5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x37d5d4 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x37d5d4 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 14 | 0x37d5d8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x37d5d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 16 | 0x37d5dc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x37d5e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x37d5e8 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 19 | 0x37d5e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37d59c\n0x37d5cc"]
    BB1["Block 1\n0x37d5d0\n0x37d5d8"]
    BB2["Block 2\n0x37d5dc\n0x37d5e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d59c | 0x37d5cc | 0 | 2 |
| 1 | 0x37d5d0 | 0x37d5d8 | 1 | 1 |
| 2 | 0x37d5dc | 0x37d5e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37d59c\n0x37d5cf"]
    BB1["Block 1\n0x37d5d0\n0x37d5db"]
    BB2["Block 2\n0x37d5dc\n0x37d5eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d59c | 0x37d5cf | 13 |
| 1 | 0x37d5d0 | 0x37d5db | 3 |
| 2 | 0x37d5dc | 0x37d5eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    rwfexist["rwfexist"]
    None_callee[""]
    rwfexist --->|"indirect"| None_callee
    None_callee[""]
    rwfexist --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d5c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d5d8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869318` | — | — | INDIRECTION | No | Yes |
| `0x891640` | — | — | DATA | No | Yes |
| `0x37d56c` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rwfexist | — | WRITE | Yes | Yes |
