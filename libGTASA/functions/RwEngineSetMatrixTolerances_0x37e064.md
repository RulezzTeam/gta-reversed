# Function: `RwEngineSetMatrixTolerances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e064` |
| **Signature** | `RwBool RwEngineSetMatrixTolerances(RwMatrixTolerance * tolerance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x37e064` .. `0x37e093` |

## Function Metadata

**Comment:**

bamatrix.cpp:1013
DWARF DIE: 12ed5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e064
 * Signature: RwBool RwEngineSetMatrixTolerances(RwMatrixTolerance * tolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrixTolerance * | RwMatrixTolerance
 * TYPE: int | int
 * TYPE: void * | void
 */

/* bamatrix.cpp:1013
   DWARF DIE: 12ed5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwEngineSetMatrixTolerances(RwMatrixTolerance *tolerance)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = _ZL12matrixModule_0;
                    /* Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwMatrixTolerance * dest@[???] */
  pvVar1 = RwEngineInstance;
  *(RwReal *)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x20) = tolerance->Identity;
  *(undefined8 *)((long)pvVar1 + (long)iVar2 + 0x18) = *(undefined8 *)tolerance;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e064` | **COPY** | `(unique, 0x10000018, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x37e064` | **COPY** | `(unique, 0x10000020, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 2 | `0x37e070` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x37e070` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000020, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x37e074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x37e074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37e080` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (unique, 0x10000008, 8)` | Integer addition |
| 7 | `0x37e080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x37e080` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37e080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37e080` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 11 | `0x37e080` | **CAST** | `(unique, 0x10000024, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x37e080` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 13 | `0x37e084` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 14 | `0x37e084` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x37e08c` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000010, 8)` | Integer addition |
| 16 | `0x37e08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 17 | `0x37e08c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37e08c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37e08c` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x37e08c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 21 | `0x37e08c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 22 | `0x37e090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x37e090` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x37e090` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 25 | `0x37e090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tolerance | (register, 0x4000, 8) | ? | — | 37 | 46 | 9 |
| iVar2 | (unique, 0x10000020, 4) | ? | — | 41 | 43 | 2 |
| pvVar1 | (unique, 0x10000018, 8) | ? | — | 42 | 47 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tolerance | RwMatrixTolerance * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e064 | — |
| stmt_0 | StmtNode | assignment | 0x37e064 | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37e064 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 4) (ram, 0x99a870, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e070 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e070 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000020, 4) | — | — |
| stmt_8 | StmtNode | load | 0x37e074 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e074 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e080 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (unique, 0x10000008, 8) | — | — |
| stmt_14 | StmtNode | store | 0x37e080 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e080 | 8 |
| expr_17 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e080 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e080 | 10 |
| expr_21 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e080 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e080 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x37e084 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37e084 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e08c | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (unique, 0x10000010, 8) | — | — |
| stmt_32 | StmtNode | store | 0x37e08c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e08c | 17 |
| expr_35 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e08c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e08c | 19 |
| expr_39 | ExprNode | (unique, 0x10000010, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e08c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e08c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_44 | StmtNode | return | 0x37e090 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e090 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e090 | 24 |
| expr_49 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e090 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e064 | (unique, 0x10000018, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000018, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x37e064 | (unique, 0x10000020, 4) = copy((ram, 0x99a870, 4)) | (unique, 0x10000020, 4) | (ram, 0x99a870, 4) | inferred |
| 2 | 0x37e070 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 3 | 0x37e070 | (register, 0x4048, 8) = int_sext((unique, 0x10000020, 4)) | (register, 0x4048, 8) | (unique, 0x10000020, 4) | inferred |
| 4 | 0x37e074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x37e074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x37e080 | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (unique, 0x10000008, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (unique, 0x10000008, 8) | exact |
| 7 | 0x37e080 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x37e080 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x14, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x14, 4) | inferred |
| 9 | 0x37e080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14, 4) | inferred |
| 10 | 0x37e080 | (unique, 0x10000008, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 11 | 0x37e080 | (unique, 0x10000024, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000024, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x37e080 | (unique, 0xc000, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8) | inferred |
| 13 | 0x37e084 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 14 | 0x37e084 | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x37e08c | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (unique, 0x10000010, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (unique, 0x10000010, 8) | exact |
| 16 | 0x37e08c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 17 | 0x37e08c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x19, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x19, 4) | inferred |
| 18 | 0x37e08c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 19 | 0x37e08c | (unique, 0x10000010, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000010, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 20 | 0x37e08c | (unique, 0x1000003c, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000018, 8) | inferred |
| 21 | 0x37e08c | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 22 | 0x37e090 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x37e090 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x37e090 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 25 | 0x37e090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e064\n0x37e090"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e064 | 0x37e090 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e064\n0x37e093"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e064 | 0x37e093 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tolerance | RwMatrixTolerance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869438` | — | — | INDIRECTION | No | Yes |
| `0x891a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwEngineSetMatrixTolerances | — | DATA | Yes | Yes |
