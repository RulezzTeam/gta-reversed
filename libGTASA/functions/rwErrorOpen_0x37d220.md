# Function: `_rwErrorOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d220` |
| **Signature** | `void * _rwErrorOpen(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x37d220` .. `0x37d25f` |

## Function Metadata

**Comment:**

baerr.cpp:85
DWARF DIE: 123e83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d220
 * Signature: void * _rwErrorOpen(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baerr.cpp:85
   DWARF DIE: 123e83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwErrorOpen(void *object,RwInt32 offset,RwInt32 size)

{
  _ZL11errorModule_1 = _ZL11errorModule_1 + 1;
  _ZL11errorModule_0 = offset;
  *(undefined4 *)((long)RwEngineInstance + (long)offset) = 0;
  *(undefined4 *)((long)RwEngineInstance + (long)offset + 4) = 0x80000000;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a830, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x37d244` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x37d248` | **INT_ADD** | `(unique, 0x10000014, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8)` | Integer addition |
| 3 | `0x37d248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x37d248` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(unique, 0x10000008, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x37d248` | **INDIRECT** | `(ram, 0x99a830, 4)` | `(unique, 0x22f00, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37d248` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37d248` | **COPY** | `(unique, 0x10000008, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 8 | `0x37d248` | **CAST** | `(unique, 0x1000000c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x37d248` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 10 | `0x37d258` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000000, 8)` | Integer addition |
| 11 | `0x37d258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 12 | `0x37d258` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37d258` | **INDIRECT** | `(ram, 0x99a830, 4)` | `(ram, 0x99a830, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37d258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37d258` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x37d258` | **CAST** | `(unique, 0x1000001c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x37d258` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 18 | `0x37d25c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x37d25c` | **COPY** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4)` | Direct copy/assignment of a value |
| 20 | `0x37d25c` | **COPY** | `(ram, 0x99a830, 4)` | `(ram, 0x99a830, 4)` | Direct copy/assignment of a value |
| 21 | `0x37d25c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 21 | 67 | 46 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d220 | — |
| stmt_0 | StmtNode | assignment | 0x37d230 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a830, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d244 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d248 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | store | 0x37d248 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d248 | 4 |
| expr_9 | ExprNode | (ram, 0x99a82c, 4) (unique, 0x10000008, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d248 | 5 |
| expr_11 | ExprNode | (ram, 0x99a830, 4) (unique, 0x22f00, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d248 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d248 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d248 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d248 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d258 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (unique, 0x10000000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x37d258 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d258 | 12 |
| expr_25 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d258 | 13 |
| expr_27 | ExprNode | (ram, 0x99a830, 4) (ram, 0x99a830, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d258 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d258 | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d258 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d258 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_36 | StmtNode | return | 0x37d25c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d25c | 19 |
| expr_39 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d25c | 20 |
| expr_41 | ExprNode | (ram, 0x99a830, 4) (ram, 0x99a830, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d25c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d230 | (unique, 0x22f00, 4) = (ram, 0x99a830, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a830, 4), (const, 0x1, 4) | exact |
| 1 | 0x37d244 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x37d248 | (unique, 0x10000014, 8) = (unique, 0x1000000c, 8) + (register, 0x4048, 8) | (unique, 0x10000014, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8) | exact |
| 3 | 0x37d248 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 4 | 0x37d248 | (ram, 0x99a82c, 4) = indirect((unique, 0x10000008, 4), (const, 0x1c, 4)) | (ram, 0x99a82c, 4) | (unique, 0x10000008, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x37d248 | (ram, 0x99a830, 4) = indirect((unique, 0x22f00, 4), (const, 0x1c, 4)) | (ram, 0x99a830, 4) | (unique, 0x22f00, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x37d248 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x37d248 | (unique, 0x10000008, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000008, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x37d248 | (unique, 0x1000000c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000000c, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x37d248 | (unique, 0xe300, 8) = cast((unique, 0x10000014, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8) | inferred |
| 10 | 0x37d258 | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (unique, 0x10000000, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (unique, 0x10000000, 8) | exact |
| 11 | 0x37d258 | *((unique, 0xc000, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | exact |
| 12 | 0x37d258 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0x28, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0x28, 4) | inferred |
| 13 | 0x37d258 | (ram, 0x99a830, 4) = indirect((ram, 0x99a830, 4), (const, 0x28, 4)) | (ram, 0x99a830, 4) | (ram, 0x99a830, 4), (const, 0x28, 4) | inferred |
| 14 | 0x37d258 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 15 | 0x37d258 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 16 | 0x37d258 | (unique, 0x1000001c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001c, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x37d258 | (unique, 0xc000, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8) | inferred |
| 18 | 0x37d25c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x37d25c | (ram, 0x99a82c, 4) = copy((ram, 0x99a82c, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4) | inferred |
| 20 | 0x37d25c | (ram, 0x99a830, 4) = copy((ram, 0x99a830, 4)) | (ram, 0x99a830, 4) | (ram, 0x99a830, 4) | inferred |
| 21 | 0x37d25c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d220\n0x37d25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d220 | 0x37d25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d220\n0x37d25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d220 | 0x37d25f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950ad0` | — | — | DATA | No | Yes |
| `0x869298` | — | — | INDIRECTION | No | Yes |
| `0x891490` | — | — | DATA | No | Yes |
| `0x36f248` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | _rwErrorOpen | — | DATA | Yes | Yes |
