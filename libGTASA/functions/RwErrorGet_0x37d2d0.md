# Function: `RwErrorGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d2d0` |
| **Signature** | `RwError * RwErrorGet(RwError * code)` |
| **Return Type** | `RwError *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x37d2d0` .. `0x37d307` |

## Function Metadata

**Comment:**

baerr.cpp:192
DWARF DIE: 123f3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d2d0
 * Signature: RwError * RwErrorGet(RwError * code)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RwError * | RwError
 */

/* baerr.cpp:192
   DWARF DIE: 123f3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwError * RwErrorGet(RwError *code)

{
  long lVar1;
  
  lVar1 = (long)_ZL11errorModule_0;
  *code = *(RwError *)((long)RwEngineInstance + lVar1);
  *(undefined4 *)((long)RwEngineInstance + lVar1) = 0;
  *(undefined4 *)((long)RwEngineInstance + lVar1 + 4) = 0x80000000;
  return code;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d2dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a82c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37d2e4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x37d2e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x37d2e4` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37d2e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 5 | `0x37d2e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 6 | `0x37d2e8` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37d2e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d2f0` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (register, 0x4048, 8)` | Integer addition |
| 9 | `0x37d2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x37d2f0` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37d2f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37d2f0` | **CAST** | `(unique, 0x10000018, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x37d2f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 14 | `0x37d300` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000000, 8)` | Integer addition |
| 15 | `0x37d300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 16 | `0x37d300` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37d300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37d300` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x37d300` | **CAST** | `(unique, 0x10000028, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x37d300` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 21 | `0x37d304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x37d304` | **COPY** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4)` | Direct copy/assignment of a value |
| 23 | `0x37d304` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | ? | — | 6 | 48 | 42 |
| code | (register, 0x4000, 8) | ? | — | 15 | 38 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RwError * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| code | RwError * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d2d0 | — |
| stmt_0 | StmtNode | assignment | 0x37d2dc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a82c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d2e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37d2e4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d2e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d2e4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8) | — | — |
| stmt_10 | StmtNode | store | 0x37d2e8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d2e8 | 6 |
| expr_13 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d2e8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d2f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | store | 0x37d2f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d2f0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d2f0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d2f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d2f0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d300 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (unique, 0x10000000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x37d300 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d300 | 16 |
| expr_33 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d300 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d300 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d300 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d300 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8) | — | — |
| stmt_42 | StmtNode | return | 0x37d304 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d304 | 22 |
| expr_45 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37d304 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d2dc | (register, 0x4048, 8) = int_sext((ram, 0x99a82c, 4)) | (register, 0x4048, 8) | (ram, 0x99a82c, 4) | inferred |
| 1 | 0x37d2e4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (register, 0x4048, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8) | exact |
| 2 | 0x37d2e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x37d2e4 | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37d2e4 | (unique, 0xe300, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8) | inferred |
| 5 | 0x37d2e8 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 6 | 0x37d2e8 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0xf, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0xf, 4) | inferred |
| 7 | 0x37d2e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf, 4) | inferred |
| 8 | 0x37d2f0 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (register, 0x4048, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (register, 0x4048, 8) | exact |
| 9 | 0x37d2f0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 10 | 0x37d2f0 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0x18, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0x18, 4) | inferred |
| 11 | 0x37d2f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18, 4) | inferred |
| 12 | 0x37d2f0 | (unique, 0x10000018, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000018, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x37d2f0 | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 14 | 0x37d300 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (unique, 0x10000000, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (unique, 0x10000000, 8) | exact |
| 15 | 0x37d300 | *((unique, 0xc000, 8)) = (const, 0x80000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4) | exact |
| 16 | 0x37d300 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0x24, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0x24, 4) | inferred |
| 17 | 0x37d300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 18 | 0x37d300 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 19 | 0x37d300 | (unique, 0x10000028, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000028, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x37d300 | (unique, 0xc000, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8) | inferred |
| 21 | 0x37d304 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x37d304 | (ram, 0x99a82c, 4) = copy((ram, 0x99a82c, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4) | inferred |
| 23 | 0x37d304 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d2d0\n0x37d304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d2d0 | 0x37d304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d2d0\n0x37d307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d2d0 | 0x37d307 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RwError * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwErrorGet["RwErrorGet"]
    RwErrorGet_caller["RwErrorGet"]
    RwErrorGet_caller --> RwErrorGet
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwErrorGet` | `—` | `0x321800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941cb0` | — | — | DATA | No | Yes |
| `0x32180c` | RwErrorGet | — | COMPUTED_CALL | Yes | Yes |
| `0x8692b0` | — | — | INDIRECTION | No | Yes |
| `0x8914d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwErrorGet | — | DATA | Yes | Yes |
