# Function: `NodeNameConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6740d4` |
| **Signature** | `void * NodeNameConstructor(void * frame, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6740d4` .. `0x6740eb` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:36
DWARF DIE: cba560
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6740d4
 * Signature: void * NodeNameConstructor(void * frame, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* NodeNamePlugin.cpp:36
   DWARF DIE: cba560
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * NodeNameConstructor(void *frame,RwInt32 offset,RwInt32 size)

{
  if (0 < gPluginOffset) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * pExtData@[???] */
    *(undefined1 *)((long)frame + (long)gPluginOffset) = 0;
  }
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6740d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6740e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd885c0, 4)` | Signed integer less-than (<) |
| 2 | `0x6740e0` | **CBRANCH** | `` | `(ram, 0x6740e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6740e4` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x6740e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6740e4` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6740e4` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6740e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 8 | `0x6740e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x6740e8` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |
| 10 | `0x6740e8` | **MULTIEQUAL** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (ram, 0xd885c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 24 | 43 | 19 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6740d4 | — |
| block_1 | BlockNode | B1 | 0x6740e4 | — |
| block_2 | BlockNode | B2 | 0x6740e8 | — |
| stmt_0 | StmtNode | assignment | 0x6740d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6740e0 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd885c0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6740e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6740e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6740e4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6740e4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6740e4 | 5 |
| expr_11 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6740e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6740e4 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6740e8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6740e8 | 9 |
| expr_19 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6740e8 | 10 |
| expr_21 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6740d8 | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x6740e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd885c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd885c0, 4) | inferred |
| 2 | 0x6740e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6740e8, 1) |  | (ram, 0x6740e8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6740e4 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (register, 0x4040, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8) | exact |
| 4 | 0x6740e4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 5 | 0x6740e4 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x16, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x16, 4) | inferred |
| 6 | 0x6740e4 | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6740e4 | (unique, 0xe300, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8) | inferred |
| 8 | 0x6740e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6740e8 | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |
| 10 | 0x6740e8 | (ram, 0xd885c0, 4) = phi((ram, 0xd885c0, 4), (ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6740d4\n0x6740e0"]
    BB1["Block 1\n0x6740e4\n0x6740e4"]
    BB2["Block 2\n0x6740e8\n0x6740e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6740d4 | 0x6740e0 | 0 | 2 |
| 1 | 0x6740e4 | 0x6740e4 | 1 | 1 |
| 2 | 0x6740e8 | 0x6740e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6740d4\n0x6740e3"]
    BB1["Block 1\n0x6740e4\n0x6740e7"]
    BB2["Block 2\n0x6740e8\n0x6740eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6740d4 | 0x6740e3 | 4 |
| 1 | 0x6740e4 | 0x6740e7 | 1 |
| 2 | 0x6740e8 | 0x6740eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be10` | — | — | INDIRECTION | No | Yes |
| `0x8dea48` | — | — | DATA | No | Yes |
| `0x674078` | NodeNamePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd88000` | — | NodeNameConstructor | — | DATA | Yes | Yes |
