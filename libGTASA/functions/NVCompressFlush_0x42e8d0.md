# Function: `NVCompressFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42e8d0` |
| **Signature** | `void NVCompressFlush(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x42e8d0` .. `0x42e903` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:1705
DWARF DIE: 24b396
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42e8d0
 * Signature: void NVCompressFlush(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_hhdds.cpp:1705
   DWARF DIE: 24b396
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVCompressFlush(void)

{
  if (s_tempStorage != (NvS8 *)0x0) {
    operator_delete__(s_tempStorage);
  }
  s_tempStorage = (NvS8 *)0x0;
  s_tempStorageSize = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42e8e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b8488, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x42e8e4` | **CBRANCH** | `` | `(ram, 0x42e8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42e8e8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b8488, 8)` | Direct function call |
| 3 | `0x42e8e8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42e8e8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42e8f4` | **COPY** | `(ram, 0x9b8488, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x42e8f8` | **COPY** | `(ram, 0x9b8490, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x42e900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x42e900` | **COPY** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 9 | `0x42e900` | **COPY** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42e8d0 | — |
| block_1 | BlockNode | B1 | 0x42e8e8 | — |
| block_2 | BlockNode | B2 | 0x42e8ec | — |
| stmt_0 | StmtNode | assignment | 0x42e8e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b8488, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42e8e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x42e8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x42e8e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b8488, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42e8e8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b8488, 8) (ram, 0x9b8488, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42e8e8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b8490, 4) (ram, 0x9b8490, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42e8f4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b8488, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42e8f8 | 6 |
| expr_13 | ExprNode | (ram, 0x9b8490, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x42e900 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42e900 | 8 |
| expr_17 | ExprNode | (ram, 0x9b8488, 8) (ram, 0x9b8488, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42e900 | 9 |
| expr_19 | ExprNode | (ram, 0x9b8490, 4) (ram, 0x9b8490, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42e8e4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b8488, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b8488, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42e8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x42e8ec, 1) |  | (ram, 0x42e8ec, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x42e8e8 | (ram, 0x31de60, 8)((ram, 0x9b8488, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b8488, 8) | inferred |
| 3 | 0x42e8e8 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x16, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x16, 4) | inferred |
| 4 | 0x42e8e8 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x16, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x16, 4) | inferred |
| 5 | 0x42e8f4 | (ram, 0x9b8488, 8) = copy((const, 0x0, 8)) | (ram, 0x9b8488, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x42e8f8 | (ram, 0x9b8490, 4) = copy((const, 0x0, 4)) | (ram, 0x9b8490, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x42e900 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x42e900 | (ram, 0x9b8488, 8) = copy((ram, 0x9b8488, 8)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8) | inferred |
| 9 | 0x42e900 | (ram, 0x9b8490, 4) = copy((ram, 0x9b8490, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42e8d0\n0x42e8e4"]
    BB1["Block 1\n0x42e8e8\n0x42e8e8"]
    BB2["Block 2\n0x42e8ec\n0x42e900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42e8d0 | 0x42e8e4 | 0 | 2 |
| 1 | 0x42e8e8 | 0x42e8e8 | 1 | 1 |
| 2 | 0x42e8ec | 0x42e900 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42e8d0\n0x42e8e7"]
    BB1["Block 1\n0x42e8e8\n0x42e8eb"]
    BB2["Block 2\n0x42e8ec\n0x42e903"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42e8d0 | 0x42e8e7 | 6 |
| 1 | 0x42e8e8 | 0x42e8eb | 1 |
| 2 | 0x42e8ec | 0x42e903 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVCompressFlush["NVCompressFlush"]
    operator_delete___callee["operator.delete[]"]
    NVCompressFlush -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42e8e8` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d918` | — | — | INDIRECTION | No | Yes |
| `0x8a36d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVCompressFlush | — | WRITE | Yes | Yes |
