# Function: `_rpMeshGetNextSerialNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c02c4` |
| **Signature** | `RwInt16 _rpMeshGetNextSerialNumber(void)` |
| **Return Type** | `typedef RwInt16 sword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3c02c4` .. `0x3c02eb` |

## Function Metadata

**Comment:**

bamesh.cpp:861
DWARF DIE: 1bf1e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c02c4
 * Signature: RwInt16 _rpMeshGetNextSerialNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamesh.cpp:861
   DWARF DIE: 1bf1e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt16 _rpMeshGetNextSerialNumber(void)

{
  short sVar1;
  
                    /* Unresolved local var: RwInt16 serialNum@[???] */
  sVar1 = *(short *)((long)RwEngineInstance + (long)meshModule.globalsOffset);
  *(short *)((long)RwEngineInstance + (long)meshModule.globalsOffset) = sVar1 + 1;
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c02d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c02dc` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3c02dc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3c02dc` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3c02dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x3c02e0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 6 | `0x3c02e4` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4048, 8)` | Integer addition |
| 7 | `0x3c02e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 8 | `0x3c02e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c02e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c02e4` | **CAST** | `(unique, 0x10000010, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3c02e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 12 | `0x3c02e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x3c02e8` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 14 | `0x3c02e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c02e8` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |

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
| sVar1 | (unique, 0x4a900, 2) | ? | — | 15 | 40 | 25 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c02c4 | — |
| stmt_0 | StmtNode | assignment | 0x3c02d8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c02dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c02dc | 2 |
| expr_5 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c02dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c02dc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c02e0 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c02e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3c02e4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c02e4 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c02e4 | 9 |
| expr_19 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c02e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000010, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c02e4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3c02e8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c02e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (unique, 0x4a900, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c02e8 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c02e8 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c02d8 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 1 | 0x3c02dc | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4048, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3c02dc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3c02dc | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3c02dc | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x3c02e0 | (unique, 0x22f00, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 6 | 0x3c02e4 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4048, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4048, 8) | exact |
| 7 | 0x3c02e4 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | exact |
| 8 | 0x3c02e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 9 | 0x3c02e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x3c02e4 | (unique, 0x10000010, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000010, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3c02e4 | (unique, 0xe300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8) | inferred |
| 12 | 0x3c02e8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x3c02e8 | (register, 0x4000, 2) = copy((unique, 0x4a900, 2)) | (register, 0x4000, 2) | (unique, 0x4a900, 2) | inferred |
| 14 | 0x3c02e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3c02e8 | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c02c4\n0x3c02e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c02c4 | 0x3c02e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c02c4\n0x3c02eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c02c4 | 0x3c02eb | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b1c0` | — | — | INDIRECTION | No | Yes |
| `0x899160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rpMeshGetNextSerialNumber | — | DATA | Yes | Yes |
