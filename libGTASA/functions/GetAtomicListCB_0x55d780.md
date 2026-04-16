# Function: `GetAtomicListCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d780` |
| **Signature** | `RpAtomic * GetAtomicListCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x55d780` .. `0x55d797` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:159
DWARF DIE: 810c49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d780
 * Signature: RpAtomic * GetAtomicListCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* PedModelInfo.cpp:159
   DWARF DIE: 810c49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * GetAtomicListCB(RpAtomic *pAtomic,void *pData)

{
  **(undefined8 **)pData = pAtomic;
  *(long *)pData = *(long *)pData + 8;
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x55d780` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x55d784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x55d788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 4 | `0x55d788` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x55d78c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 6 | `0x55d790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7 | `0x55d790` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x55d794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 17 | 19 | 2 |
| pAtomic | (register, 0x4000, 8) | ? | — | 3 | 16 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d780 | — |
| stmt_0 | StmtNode | load | 0x55d780 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d780 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55d784 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55d788 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d788 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d78c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x55d790 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d790 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x55d794 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x55d780 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x55d784 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 3 | 0x55d788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 4 | 0x55d788 | (unique, 0x10000008, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x55d78c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 6 | 0x55d790 | *((unique, 0x10000010, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x23700, 8) | exact |
| 7 | 0x55d790 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x55d794 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d780\n0x55d794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d780 | 0x55d794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d780\n0x55d797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d780 | 0x55d797 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875878` | — | — | INDIRECTION | No | Yes |
| `0x8c4000` | — | — | DATA | No | Yes |
