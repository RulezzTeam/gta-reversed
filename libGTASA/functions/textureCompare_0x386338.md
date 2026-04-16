# Function: `textureCompare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386338` |
| **Signature** | `int textureCompare(void * a, void * b)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x386338` .. `0x38635f` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:812
DWARF DIE: 154e5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386338
 * Signature: int textureCompare(void * a, void * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* batexdb_runtime.cpp:812
   DWARF DIE: 154e5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int textureCompare(void *a,void *b)

{
  int iVar1;
  
                    /* Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
  iVar1 = 1;
  if (*(uint *)(_DAT_00000008 + (ulong)*(uint *)a * 4) <
      *(uint *)(_DAT_00000008 + (ulong)*(uint *)b * 4)) {
    iVar1 = -1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38633c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x38633c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x38633c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x386344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 4 | `0x386344` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x386344` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x386348` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x386348` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(ram, 0x8, 8), (unique, 0xda00, 8)` | Integer addition |
| 8 | `0x386348` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x386348` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 10 | `0x38634c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x38634c` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(ram, 0x8, 8), (unique, 0xda00, 8)` | Integer addition |
| 12 | `0x38634c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x38634c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 14 | `0x386350` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x386358` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x386358` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x386358` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x386358` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x386358` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 20 | `0x386358` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x38635c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x38635c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 23 | `0x38635c` | **COPY** | `(ram, 0x8, 8)` | `(ram, 0x8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 37 | 38 | 1 |
| iVar1 | (unique, 0x10000001, 4) | ? | — | 37 | 52 | 15 |
| iVar1 | (unique, 0x10000005, 4) | ? | — | 37 | 53 | 16 |
| a | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| b | (register, 0x4008, 8) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | void * | 1 |
| b | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x386358 | COPY@0x38635c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386338 | — |
| block_1 | BlockNode | B1 | 0x386358 | — |
| block_2 | BlockNode | B2 | 0x386358 | — |
| stmt_0 | StmtNode | load | 0x38633c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38633c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38633c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x386344 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386344 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x386344 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x386348 | 6 |
| expr_13 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386348 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (ram, 0x8, 8), (unique, 0xda00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x386348 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x386348 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38634c | 10 |
| expr_21 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38634c | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (ram, 0x8, 8), (unique, 0xda00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x38634c | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38634c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x386350 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x386358 | 15 |
| expr_31 | ExprNode | (unique, 0x39c00, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x386358 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x386358 | 17 |
| expr_35 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x386358 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x386358 | 19 |
| expr_39 | ExprNode | (unique, 0x10000001, 4) (unique, 0x39c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x386358 | 20 |
| expr_41 | ExprNode | (unique, 0x10000005, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | return | 0x38635c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38635c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x39c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38635c | 23 |
| expr_47 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38633c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x38633c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x38633c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x386344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 4 | 0x386344 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x386344 | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x386348 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 7 | 0x386348 | (unique, 0x10000019, 8) = (ram, 0x8, 8) + (unique, 0xda00, 8) | (unique, 0x10000019, 8) | (ram, 0x8, 8), (unique, 0xda00, 8) | exact |
| 8 | 0x386348 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x386348 | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 10 | 0x38634c | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x38634c | (unique, 0x10000021, 8) = (ram, 0x8, 8) + (unique, 0xda00, 8) | (unique, 0x10000021, 8) | (ram, 0x8, 8), (unique, 0xda00, 8) | exact |
| 12 | 0x38634c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x38634c | (unique, 0xe300, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8) | inferred |
| 14 | 0x386350 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 15 | 0x386358 | (unique, 0x39c00, 4) = copy((const, 0x1, 4)) | (unique, 0x39c00, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x386358 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 17 | 0x386358 | (unique, 0x39c00, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 18 | 0x386358 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x386358 | (unique, 0x10000001, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000001, 4) | (unique, 0x39c00, 4) | inferred |
| 20 | 0x386358 | (unique, 0x10000005, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000005, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x38635c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x38635c | (register, 0x4000, 4) = copy((unique, 0x39c00, 4)) | (register, 0x4000, 4) | (unique, 0x39c00, 4) | inferred |
| 23 | 0x38635c | (ram, 0x8, 8) = copy((ram, 0x8, 8)) | (ram, 0x8, 8) | (ram, 0x8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x386338\n0x386358"]
    BB1["Block 1\n0x386358\n0x386358"]
    BB2["Block 2\n0x386358\n0x38635c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386338 | 0x386358 | 0 | 2 |
| 1 | 0x386358 | 0x386358 | 1 | 1 |
| 2 | 0x386358 | 0x38635c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x386338\n0x38635f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386338 | 0x38635f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | void * |
| parameter | b | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698b8` | — | — | INDIRECTION | No | Yes |
| `0x892c10` | — | — | DATA | No | Yes |
