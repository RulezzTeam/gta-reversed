# Function: `IsSoundBankLoaded`

> **Qualified Name:** `CAEMP3BankLoader::IsSoundBankLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438454` |
| **Signature** | `Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x438454` .. `0x43849b` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:535
DWARF DIE: 25b2d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438454
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:535
   DWARF DIE: 25b2d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16
   BankSlotID) */

Bool8 __thiscall
CAEMP3BankLoader::IsSoundBankLoaded(CAEMP3BankLoader *this,UInt16 BankID,Int16 BankSlotID)

{
  LoadedBankData *pLVar1;
  
  if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
    return '\0';
  }
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
  pLVar1 = (this->bankSlots).dataPtr;
  if (pLVar1[(long)BankSlotID & 0xffffffffU].Bank == BankID) {
    return pLVar1[(long)BankSlotID & 0xffffffffU].singleSound == 0xffff;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x438454` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x438454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000005, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x438458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x438458` | **CBRANCH** | `` | `(ram, 0x43848c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x43845c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x43845c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43845c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x438460` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x438464` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 10 | `0x43846c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 11 | `0x43846c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43846c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x438470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 14 | `0x438474` | **CBRANCH** | `` | `(ram, 0x438494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x43847c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x43847c` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x43847c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 19 | `0x438488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x438488` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 21 | `0x438490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x438490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x438498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x438498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 98 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 25 | 25 | 0 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 6 | 103 | 97 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| BankID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438454 | — |
| block_1 | BlockNode | B1 | 0x43848c | — |
| block_2 | BlockNode | B2 | 0x43845c | — |
| block_3 | BlockNode | B3 | 0x438494 | — |
| block_4 | BlockNode | B4 | 0x438478 | — |
| stmt_0 | StmtNode | load | 0x438454 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x438454 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x438454 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000005, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438458 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x438458 | 4 |
| expr_9 | ExprNode | None (ram, 0x43848c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x43845c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43845c | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43845c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000015, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x438460 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x438464 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | load | 0x43846c | 10 |
| expr_21 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43846c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x43846c | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x438470 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x438474 | 14 |
| expr_29 | ExprNode | None (ram, 0x438494, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x43847c | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43847c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x43847c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438480 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | return | 0x438488 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x438488 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | return | 0x438490 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x438490 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x438498 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x438498 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x438454 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x438454 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000005, 8), (const, 0x20, 8) | inferred |
| 3 | 0x438458 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x438458 | if ((unique, 0x31500, 1)) goto (ram, 0x43848c, 1) |  | (ram, 0x43848c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x43845c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x43845c | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x43845c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000015, 8), (const, 0x8, 8) | inferred |
| 8 | 0x438460 | (register, 0x4048, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 9 | 0x438464 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 10 | 0x43846c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 11 | 0x43846c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 12 | 0x43846c | (unique, 0x1000002d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x438470 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 14 | 0x438474 | if ((register, 0x108, 1)) goto (ram, 0x438494, 1) |  | (ram, 0x438494, 1), (register, 0x108, 1) | inferred |
| 15 | 0x43847c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x43847c | (unique, 0x1000003d, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x43847c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 18 | 0x438480 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 19 | 0x438488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x438488 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 21 | 0x438490 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x438490 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x438498 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x438498 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x438454\n0x438458"]
    BB1["Block 1\n0x43848c\n0x438490"]
    BB2["Block 2\n0x43845c\n0x438474"]
    BB3["Block 3\n0x438494\n0x438498"]
    BB4["Block 4\n0x438478\n0x438488"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438454 | 0x438458 | 0 | 2 |
| 1 | 0x43848c | 0x438490 | 1 | 0 |
| 2 | 0x43845c | 0x438474 | 1 | 2 |
| 3 | 0x438494 | 0x438498 | 1 | 0 |
| 4 | 0x438478 | 0x438488 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x438454\n0x43845b"]
    BB1["Block 1\n0x43845c\n0x438477"]
    BB2["Block 2\n0x438478\n0x43848b"]
    BB3["Block 3\n0x43848c\n0x438493"]
    BB4["Block 4\n0x438494\n0x43849b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438454 | 0x43845b | 2 |
| 1 | 0x43845c | 0x438477 | 7 |
| 2 | 0x438478 | 0x43848b | 5 |
| 3 | 0x43848c | 0x438493 | 2 |
| 4 | 0x438494 | 0x43849b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | BankID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSoundBankLoaded["IsSoundBankLoaded"]
    IsSoundBankLoaded_caller["IsSoundBankLoaded"]
    IsSoundBankLoaded_caller --> IsSoundBankLoaded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSoundBankLoaded` | `CAEMP3BankLoader` | `0x31d850` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcd8` | — | — | DATA | No | Yes |
| `0x31d85c` | CAEMP3BankLoader::IsSoundBankLoaded | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86deb8` | — | — | INDIRECTION | No | Yes |
| `0x8a4d00` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
