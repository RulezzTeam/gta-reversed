# Function: `RwRasterGetCurrentContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3728e4` |
| **Signature** | `RwRaster * RwRasterGetCurrentContext(void)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3728e4` .. `0x372907` |

## Function Metadata

**Comment:**

baraster.cpp:376
DWARF DIE: e9756
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3728e4
 * Signature: RwRaster * RwRasterGetCurrentContext(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baraster.cpp:376
   DWARF DIE: e9756
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwRaster * RwRasterGetCurrentContext(void)

{
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwInt32 top@[???] */
  return *(RwRaster **)
          ((long)RwEngineInstance +
          (long)*(int *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0x50) * 8 +
          (long)_ZL12rasterModule_0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3728f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3728f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3728fc` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (unique, 0x10000000, 8)` | Integer addition |
| 3 | `0x3728fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3728fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3728fc` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 6 | `0x3728fc` | **CAST** | `(unique, 0x10000010, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3728fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x372900` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 9 | `0x372900` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000008, 8)` | Integer addition |
| 10 | `0x372900` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x372900` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0xda00, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x372900` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x372900` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 14 | `0x372904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x372904` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 16 | `0x372904` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3728e4 | — |
| stmt_0 | StmtNode | assignment | 0x3728f0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3728f0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3728fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3728fc | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3728fc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3728fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3728fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3728fc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x372900 | 8 |
| expr_17 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x372900 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (unique, 0x10000008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x372900 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x372900 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 8) (unique, 0xda00, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372900 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x372900 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8) | — | — |
| stmt_28 | StmtNode | return | 0x372904 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372904 | 15 |
| expr_31 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x372904 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3728f0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 1 | 0x3728f0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 2 | 0x3728fc | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (unique, 0x10000000, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (unique, 0x10000000, 8) | exact |
| 3 | 0x3728fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3728fc | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x3728fc | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 6 | 0x3728fc | (unique, 0x10000010, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000010, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3728fc | (unique, 0xc000, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x372900 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 9 | 0x372900 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (unique, 0x10000008, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (unique, 0x10000008, 8) | exact |
| 10 | 0x372900 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x372900 | (unique, 0x10000008, 8) = (unique, 0xda00, 8) + (register, 0x4048, 8) | (unique, 0x10000008, 8) | (unique, 0xda00, 8), (register, 0x4048, 8) | exact |
| 12 | 0x372900 | (unique, 0x10000020, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000020, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x372900 | (unique, 0xe300, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8) | inferred |
| 14 | 0x372904 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x372904 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 16 | 0x372904 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3728e4\n0x372904"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3728e4 | 0x372904 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3728e4\n0x372907"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3728e4 | 0x372907 | 9 |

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
| `0x868c30` | — | — | INDIRECTION | No | Yes |
| `0x88fb20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwRasterGetCurrentContext | — | DATA | Yes | Yes |
