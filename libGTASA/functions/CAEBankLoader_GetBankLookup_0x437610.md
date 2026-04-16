# Function: `GetBankLookup`

> **Qualified Name:** `CAEBankLoader::GetBankLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437610` |
| **Signature** | `tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID)` |
| **Return Type** | `tBankLookup *` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x437610` .. `0x437647` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:182
DWARF DIE: 2551dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437610
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEBankLoader * | CAEBankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* AEBankLoader.cpp:182
   DWARF DIE: 2551dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID) */

tBankLookup * __thiscall CAEBankLoader::GetBankLookup(CAEBankLoader *this,UInt16 BankID)

{
  if (this->m_bInitialised == '\0') {
    return (tBankLookup *)0x0;
  }
  if ((int)(uint)BankID < (int)this->m_nBankCount) {
    return this->m_pBankLookupData + BankID;
  }
  return (tBankLookup *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x437610` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x437610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x437614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x437614` | **CBRANCH** | `` | `(ram, 0x437638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x437618` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x437618` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x437620` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x437620` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x437624` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000025, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 10 | `0x437624` | **CBRANCH** | `` | `(ram, 0x437640, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 11 | `0x437624` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 12 | `0x437628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x437628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x437630` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x437634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x437638` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x43763c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x437640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x437644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 55 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 38 | 43 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |
| BankID | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEBankLoader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437610 | — |
| block_1 | BlockNode | B1 | 0x437638 | — |
| block_2 | BlockNode | B2 | 0x437618 | — |
| block_3 | BlockNode | B3 | 0x437640 | — |
| block_4 | BlockNode | B4 | 0x437628 | — |
| stmt_0 | StmtNode | load | 0x437610 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x437610 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x437610 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x437614 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x437614 | 4 |
| expr_9 | ExprNode | None (ram, 0x437638, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x437618 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x437618 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437620 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x437620 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x437624 | 9 |
| expr_19 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000025, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x437624 | 10 |
| expr_21 | ExprNode | None (ram, 0x437640, 1), (unique, 0x2200, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x437624 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | load | 0x437628 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x437628 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x437630 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | return | 0x437634 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x437638 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x43763c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x437640 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x437644 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x437610 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x437610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x437614 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x437614 | if ((unique, 0x31500, 1)) goto (ram, 0x437638, 1) |  | (ram, 0x437638, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x437618 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x437618 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 7 | 0x437620 | (register, 0x4040, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4040, 4) | (register, 0x4008, 2) | inferred |
| 8 | 0x437620 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x437624 | (unique, 0x2200, 1) = int_sless((unique, 0x10000025, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (unique, 0x10000025, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x437624 | if ((unique, 0x2200, 1)) goto (ram, 0x437640, 1) |  | (ram, 0x437640, 1), (unique, 0x2200, 1) | inferred |
| 11 | 0x437624 | (unique, 0x10000025, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000025, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x437628 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x437628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x437630 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4008, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 15 | 0x437634 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x437638 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x43763c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x437640 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x437644 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x437610\n0x437614"]
    BB1["Block 1\n0x437638\n0x43763c"]
    BB2["Block 2\n0x437618\n0x437624"]
    BB3["Block 3\n0x437640\n0x437644"]
    BB4["Block 4\n0x437628\n0x437634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437610 | 0x437614 | 0 | 2 |
| 1 | 0x437638 | 0x43763c | 1 | 0 |
| 2 | 0x437618 | 0x437624 | 1 | 2 |
| 3 | 0x437640 | 0x437644 | 1 | 0 |
| 4 | 0x437628 | 0x437634 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x437610\n0x437617"]
    BB1["Block 1\n0x437618\n0x437627"]
    BB2["Block 2\n0x437628\n0x437637"]
    BB3["Block 3\n0x437638\n0x43763f"]
    BB4["Block 4\n0x437640\n0x437647"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437610 | 0x437617 | 2 |
| 1 | 0x437618 | 0x437627 | 4 |
| 2 | 0x437628 | 0x437637 | 4 |
| 3 | 0x437638 | 0x43763f | 2 |
| 4 | 0x437640 | 0x437647 | 2 |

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
| parameter | this | CAEBankLoader * |
| parameter | BankID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBankLookup["GetBankLookup"]
    GetBankLookup_caller["GetBankLookup"]
    GetBankLookup_caller --> GetBankLookup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBankLookup` | `CAEBankLoader` | `0x3236d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c18` | — | — | DATA | No | Yes |
| `0x3236dc` | CAEBankLoader::GetBankLookup | CAEBankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de50` | — | — | INDIRECTION | No | Yes |
| `0x8a4ab8` | — | — | DATA | No | Yes |

## Class Context: `CAEBankLoader`

```mermaid
classDiagram
    class CAEBankLoader {
        tBankSlot * m_pBankSlotData
        tBankLookup * m_pBankLookupData
        tSfxPackFile * m_pSfxPakLookupData
        Int16 m_nBankSlotCount
        Int16 m_nBankCount
        CAEBankLoader()
        GetBankLookup()
        ~CAEBankLoader()
        Initialise()
        CAEBankLoader()
    }
    note "No inheritance relations found"
```

