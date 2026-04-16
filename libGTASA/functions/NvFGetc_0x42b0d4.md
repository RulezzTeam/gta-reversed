# Function: `NvFGetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b0d4` |
| **Signature** | `int NvFGetc(NvFile * stream)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x42b0d4` .. `0x42b10f` |

## Function Metadata

**Comment:**

nv_file.cpp:141
DWARF DIE: 24a02f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42b0d4
 * Signature: int NvFGetc(NvFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fgetc @ 0x31f730 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: NvFile * | NvFile
 * TYPE: byte[4] | byte[4
 */

/* nv_file.cpp:141
   DWARF DIE: 24a02f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NvFGetc(NvFile *stream)

{
  int iVar1;
  byte local_14 [4];
  
                    /* Unresolved local var: NvFileHandle * handle@[DW_OP_reg0(x0)] */
  if (*(int *)stream == 1) {
    iVar1 = fgetc(*(FILE **)((long)stream + 8));
    return iVar1;
  }
                    /* Begin: inline int NvAPKGetc(NvAPKFile * stream)
                       Unresolved local var: char buff@[???] */
  AAsset_read(*(FILE **)((long)stream + 8),local_14,1);
  return (int)local_14[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 1 | `0x42b0d4` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x42b0d8` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x42b0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x42b0d8` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x42b0d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 6 | `0x42b0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x42b0e0` | **CBRANCH** | `` | `(ram, 0x42b0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42b0e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x42b0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x42b0e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x42b0f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x42b0fc` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 13 | `0x42b0fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42b10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x42b10c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 17 | 78 | 61 |
| stream | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 97 | 97 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 79 | 97 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42b0d4 | — |
| block_1 | BlockNode | B1 | 0x42b0e8 | — |
| block_2 | BlockNode | B2 | 0x42b0e4 | — |
| stmt_0 | StmtNode | load | 0x42b0d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42b0d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42b0d8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x42b0d8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42b0d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42b0d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42b0dc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x42b0e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x42b0e8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x42b0e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x42b0e4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42b0e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42b0f4 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_24 | StmtNode | call | 0x42b0fc | 12 |
| expr_25 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_26 | StmtNode | assignment | 0x42b0fc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | return | 0x42b10c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42b10c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42b0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 1 | 0x42b0d4 | (unique, 0x1000002f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x42b0d8 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (const, 0x8, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x8, 8) | exact |
| 3 | 0x42b0d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x42b0d8 | (unique, 0x10000037, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x42b0d8 | (unique, 0xc200, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8) | inferred |
| 6 | 0x42b0dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x42b0e0 | if ((register, 0x108, 1)) goto (ram, 0x42b0e8, 1) |  | (ram, 0x42b0e8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x42b0e4 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x42b0e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x42b0e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x42b0f4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 12 | 0x42b0fc | (ram, 0x31cd40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8)) |  | (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x42b0fc | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x24, 4) | inferred |
| 14 | 0x42b10c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x42b10c | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42b0d4\n0x42b0e0"]
    BB1["Block 1\n0x42b0e8\n0x42b10c"]
    BB2["Block 2\n0x42b0e4\n0x42b0e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b0d4 | 0x42b0e0 | 0 | 2 |
| 1 | 0x42b0e8 | 0x42b10c | 1 | 0 |
| 2 | 0x42b0e4 | 0x42b0e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42b0d4\n0x42b0e3"]
    BB1["Block 1\n0x42b0e4\n0x42b0e7"]
    BB2["Block 2\n0x42b0e8\n0x42b10f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42b0d4 | 0x42b0e3 | 4 |
| 1 | 0x42b0e4 | 0x42b0e7 | 1 |
| 2 | 0x42b0e8 | 0x42b10f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31cd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFGetc["NvFGetc"]
    fgetc_callee["fgetc"]
    NvFGetc -->|"call"| fgetc_callee
    AAsset_read_callee["AAsset_read"]
    NvFGetc -->|"call"| AAsset_read_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x42b0e4` | No | Yes | fgetc |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x42b0fc` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8c0` | — | — | INDIRECTION | No | Yes |
| `0x8a3540` | — | — | DATA | No | Yes |
