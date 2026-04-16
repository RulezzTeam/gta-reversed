# Function: `PipelineConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6742c8` |
| **Signature** | `void * PipelineConstructor(void * atomic, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6742c8` .. `0x6742df` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:28
DWARF DIE: cbc3f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6742c8
 * Signature: void * PipelineConstructor(void * atomic, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* PipelinePlugin.cpp:28
   DWARF DIE: cbc3f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * PipelineConstructor(void *atomic,RwInt32 offset,RwInt32 size)

{
  if (0 < gPluginOffset) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 * pipelineID@[???] */
    *(undefined4 *)((long)atomic + (long)gPluginOffset) = 0;
  }
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6742cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98bdb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6742d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x98bdb8, 4)` | Signed integer less-than (<) |
| 2 | `0x6742d4` | **CBRANCH** | `` | `(ram, 0x6742dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6742d8` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x6742d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6742d8` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6742d8` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6742d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 8 | `0x6742dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x6742dc` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |
| 10 | `0x6742dc` | **MULTIEQUAL** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| atomic | (register, 0x4000, 8) | ? | — | 24 | 42 | 18 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| atomic | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6742c8 | — |
| block_1 | BlockNode | B1 | 0x6742d8 | — |
| block_2 | BlockNode | B2 | 0x6742dc | — |
| stmt_0 | StmtNode | assignment | 0x6742cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98bdb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6742d4 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x98bdb8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6742d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x6742dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6742d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6742d8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6742d8 | 5 |
| expr_11 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6742d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6742d8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6742dc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6742dc | 9 |
| expr_19 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6742dc | 10 |
| expr_21 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6742cc | (register, 0x4040, 8) = int_sext((ram, 0x98bdb8, 4)) | (register, 0x4040, 8) | (ram, 0x98bdb8, 4) | inferred |
| 1 | 0x6742d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x98bdb8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x98bdb8, 4) | inferred |
| 2 | 0x6742d4 | if ((unique, 0x2400, 1)) goto (ram, 0x6742dc, 1) |  | (ram, 0x6742dc, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6742d8 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (register, 0x4040, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8) | exact |
| 4 | 0x6742d8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 5 | 0x6742d8 | (ram, 0x98bdb8, 4) = indirect((ram, 0x98bdb8, 4), (const, 0x16, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (const, 0x16, 4) | inferred |
| 6 | 0x6742d8 | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6742d8 | (unique, 0xe300, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8) | inferred |
| 8 | 0x6742dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6742dc | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |
| 10 | 0x6742dc | (ram, 0x98bdb8, 4) = phi((ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6742c8\n0x6742d4"]
    BB1["Block 1\n0x6742d8\n0x6742d8"]
    BB2["Block 2\n0x6742dc\n0x6742dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6742c8 | 0x6742d4 | 0 | 2 |
| 1 | 0x6742d8 | 0x6742d8 | 1 | 1 |
| 2 | 0x6742dc | 0x6742dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6742c8\n0x6742d7"]
    BB1["Block 1\n0x6742d8\n0x6742db"]
    BB2["Block 2\n0x6742dc\n0x6742df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6742c8 | 0x6742d7 | 4 |
| 1 | 0x6742d8 | 0x6742db | 1 |
| 2 | 0x6742dc | 0x6742df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | atomic | void * |
| parameter | size | typedef RwInt32 sdword |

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
| `0x87be58` | — | — | INDIRECTION | No | Yes |
| `0x8deb50` | — | — | DATA | No | Yes |
| `0x674248` | PipelinePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x98b000` | — | PipelineConstructor | — | DATA | Yes | Yes |
