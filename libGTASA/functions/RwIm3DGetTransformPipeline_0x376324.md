# Function: `RwIm3DGetTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376324` |
| **Signature** | `RxPipeline * RwIm3DGetTransformPipeline(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x376324` .. `0x376343` |

## Function Metadata

**Comment:**

baim3d.cpp:884
DWARF DIE: f82ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376324
 * Signature: RxPipeline * RwIm3DGetTransformPipeline(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baim3d.cpp:884
   DWARF DIE: f82ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RwIm3DGetTransformPipeline(void)

{
  return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376338` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37633c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x37633c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x37633c` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37633c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x376340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x376340` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 7 | `0x376340` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376324 | — |
| stmt_0 | StmtNode | assignment | 0x376338 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37633c | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37633c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37633c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37633c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x376340 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x376340 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x376340 | 7 |
| expr_15 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376338 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 1 | 0x37633c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4048, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4048, 8) | exact |
| 2 | 0x37633c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x37633c | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37633c | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x376340 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x376340 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x376340 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376324\n0x376340"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376324 | 0x376340 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376324\n0x376343"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376324 | 0x376343 | 8 |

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
| `0x868f00` | — | — | INDIRECTION | No | Yes |
| `0x890618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm3DGetTransformPipeline | — | DATA | Yes | Yes |
