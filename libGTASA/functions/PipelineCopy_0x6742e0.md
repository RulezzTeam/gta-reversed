# Function: `PipelineCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6742e0` |
| **Signature** | `void * PipelineCopy(void * pDst, void * pSrc, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6742e0` .. `0x6742f3` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:42
DWARF DIE: cbc450
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6742e0
 * Signature: void * PipelineCopy(void * pDst, void * pSrc, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* PipelinePlugin.cpp:42
   DWARF DIE: cbc450
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * PipelineCopy(void *pDst,void *pSrc,RwInt32 offset,RwInt32 size)

{
  *(undefined4 *)((long)pDst + (long)gPluginOffset) =
       *(undefined4 *)((long)pSrc + (long)gPluginOffset);
  return pDst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6742e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98bdb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6742e8` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x6742e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x6742e8` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x6742e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x6742ec` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x6742ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 7 | `0x6742ec` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6742ec` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6742ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 10 | `0x6742f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x6742f0` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDst | (register, 0x4000, 8) | ? | — | 17 | 28 | 11 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| pSrc | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDst | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pSrc | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDst | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6742e0 | — |
| stmt_0 | StmtNode | assignment | 0x6742e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98bdb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6742e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6742e8 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6742e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6742e8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6742ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6742ec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6742ec | 7 |
| expr_15 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6742ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6742ec | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6742f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6742f0 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6742e4 | (register, 0x4040, 8) = int_sext((ram, 0x98bdb8, 4)) | (register, 0x4040, 8) | (ram, 0x98bdb8, 4) | inferred |
| 1 | 0x6742e8 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x6742e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x6742e8 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x6742e8 | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x6742ec | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4040, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8) | exact |
| 6 | 0x6742ec | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 7 | 0x6742ec | (ram, 0x98bdb8, 4) = indirect((ram, 0x98bdb8, 4), (const, 0xf, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (const, 0xf, 4) | inferred |
| 8 | 0x6742ec | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6742ec | (unique, 0xe300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8) | inferred |
| 10 | 0x6742f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6742f0 | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6742e0\n0x6742f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6742e0 | 0x6742f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6742e0\n0x6742f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6742e0 | 0x6742f3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDst | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pSrc | void * |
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
| `0x87be60` | — | — | INDIRECTION | No | Yes |
| `0x8deb68` | — | — | DATA | No | Yes |
| `0x67424c` | PipelinePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x98b000` | — | PipelineCopy | — | DATA | Yes | Yes |
