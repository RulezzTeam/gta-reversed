# Function: `RwEngineGetMetrics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ed14` |
| **Signature** | `RwMetrics * RwEngineGetMetrics(void)` |
| **Return Type** | `RwMetrics *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x36ed14` .. `0x36ed27` |

## Function Metadata

**Comment:**

badevice.cpp:1097
DWARF DIE: da083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ed14
 * Signature: RwMetrics * RwEngineGetMetrics(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:1097
   DWARF DIE: da083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMetrics * RwEngineGetMetrics(void)

{
  return *(RwMetrics **)((long)RwEngineInstance + 0x278);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ed20` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x278, 8)` | Integer addition |
| 1 | `0x36ed20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36ed20` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36ed20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x36ed24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x36ed24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ed14 | — |
| stmt_0 | StmtNode | assignment | 0x36ed20 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x278, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36ed20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36ed20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ed20 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x36ed24 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36ed24 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ed20 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x278, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x278, 8) | exact |
| 1 | 0x36ed20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36ed20 | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36ed20 | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x36ed24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x36ed24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36ed14\n0x36ed24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ed14 | 0x36ed24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36ed14\n0x36ed27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ed14 | 0x36ed27 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868970` | — | — | INDIRECTION | No | Yes |
| `0x88f010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwEngineGetMetrics | — | DATA | Yes | Yes |
