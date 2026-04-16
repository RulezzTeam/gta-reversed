# Function: `NvFSeek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c814` |
| **Signature** | `long NvFSeek(NvFile * stream, long offset, int type)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x41c814` .. `0x41c84f` |

## Function Metadata

**Comment:**

nv_file.cpp:173
DWARF DIE: 238a20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c814
 * Signature: long NvFSeek(NvFile * stream, long offset, int type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: AAsset_seek @ 0x32d740 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: NvFile * | NvFile
 */

/* nv_file.cpp:173
   DWARF DIE: 238a20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

long NvFSeek(NvFile *stream,long offset,int type)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: NvFileHandle * handle@[???] */
  if (*(int *)stream == 1) {
    iVar1 = fseek(*(FILE **)((long)stream + 8),offset,type);
    return (long)iVar1;
  }
                    /* Begin: inline long NvAPKSeek(NvAPKFile * stream, long offset, int type) */
  lVar2 = AAsset_seek();
  return -(ulong)(lVar2 == -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 1 | `0x41c81c` | **CAST** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x41c820` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x41c820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x41c820` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41c820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 6 | `0x41c824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x41c828` | **CBRANCH** | `` | `(ram, 0x41c83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c82c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x41c830` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x41c838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x41c83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d740, 8)` | Direct function call |
| 12 | `0x41c840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 13 | `0x41c844` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x41c844` | **INT_2COMP** | `(register, 0x4000, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 15 | `0x41c84c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 26 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 37 | 43 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| offset | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| type | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvFile * | 1 |
| offset | long | 1 |
| type | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| stream | NvFile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c814 | — |
| block_1 | BlockNode | B1 | 0x41c83c | — |
| block_2 | BlockNode | B2 | 0x41c82c | — |
| stmt_0 | StmtNode | load | 0x41c81c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c81c | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c820 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c820 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c820 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c820 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c824 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x41c828 | 7 |
| expr_15 | ExprNode | None (ram, 0x41c83c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41c82c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x41c830 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x41c838 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41c83c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32d740, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c840 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c844 | 13 |
| expr_27 | ExprNode | (unique, 0x3c100, 8) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c844 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x3c100, 8) | — | — |
| stmt_30 | StmtNode | return | 0x41c84c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c81c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 1 | 0x41c81c | (unique, 0x10000017, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x41c820 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0x8, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | exact |
| 3 | 0x41c820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x41c820 | (unique, 0x1000001f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41c820 | (unique, 0xc200, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8) | inferred |
| 6 | 0x41c824 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x41c828 | if ((register, 0x108, 1)) goto (ram, 0x41c83c, 1) |  | (ram, 0x41c83c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x41c82c | (register, 0x4000, 4) = (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x41c830 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x41c838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x41c83c | (register, 0x4000, 8) = (ram, 0x32d740, 8)() | (register, 0x4000, 8) | (ram, 0x32d740, 8) | inferred |
| 12 | 0x41c840 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x41c844 | (unique, 0x3c100, 8) = int_zext((register, 0x108, 1)) | (unique, 0x3c100, 8) | (register, 0x108, 1) | inferred |
| 14 | 0x41c844 | (register, 0x4000, 8) = int_2comp((unique, 0x3c100, 8)) | (register, 0x4000, 8) | (unique, 0x3c100, 8) | inferred |
| 15 | 0x41c84c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c814\n0x41c828"]
    BB1["Block 1\n0x41c83c\n0x41c84c"]
    BB2["Block 2\n0x41c82c\n0x41c838"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c814 | 0x41c828 | 0 | 2 |
| 1 | 0x41c83c | 0x41c84c | 1 | 0 |
| 2 | 0x41c82c | 0x41c838 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c814\n0x41c82b"]
    BB1["Block 1\n0x41c82c\n0x41c83b"]
    BB2["Block 2\n0x41c83c\n0x41c84f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c814 | 0x41c82b | 6 |
| 1 | 0x41c82c | 0x41c83b | 4 |
| 2 | 0x41c83c | 0x41c84f | 5 |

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
| parameter | offset | long |
| parameter | type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFSeek["NvFSeek"]
    fseek_callee["fseek"]
    NvFSeek -->|"call"| fseek_callee
    AAsset_seek_callee["AAsset_seek"]
    NvFSeek -->|"call"| AAsset_seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c82c` | No | Yes | fseek |
| `AAsset_seek` | `<EXTERNAL>` | `0x32d740` | `0x41c83c` | No | Yes | AAsset_seek |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf30` | — | — | INDIRECTION | No | Yes |
| `0x8a0cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NvFSeek | — | WRITE | Yes | Yes |
