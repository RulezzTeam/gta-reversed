# Function: `RwOsGetMemoryInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38003c` |
| **Signature** | `RwMemoryFunctions * RwOsGetMemoryInterface(void)` |
| **Return Type** | `RwMemoryFunctions *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x38003c` .. `0x38004f` |

## Function Metadata

**Comment:**

bamemory.cpp:1249
DWARF DIE: 132beb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38003c
 * Signature: RwMemoryFunctions * RwOsGetMemoryInterface(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamemory.cpp:1249
   DWARF DIE: 132beb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMemoryFunctions * RwOsGetMemoryInterface(void)

{
  return (RwMemoryFunctions *)((long)RwEngineInstance + 0x248);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380048` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x380048` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2 | `0x380048` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x380048` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x38004c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x38004c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38003c | — |
| stmt_0 | StmtNode | assignment | 0x380048 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x380048 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380048 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380048 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x38004c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38004c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380048 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x248, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x248, 8) | exact |
| 1 | 0x380048 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 2 | 0x380048 | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x380048 | (unique, 0x23700, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x23700, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x38004c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x38004c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38003c\n0x38004c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38003c | 0x38004c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38003c\n0x38004f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38003c | 0x38004f | 5 |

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
| `0x869530` | — | — | INDIRECTION | No | Yes |
| `0x891e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwOsGetMemoryInterface | — | DATA | Yes | Yes |
