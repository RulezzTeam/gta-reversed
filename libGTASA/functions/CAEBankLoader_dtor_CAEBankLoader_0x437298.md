# Function: `~CAEBankLoader`

> **Qualified Name:** `CAEBankLoader::~CAEBankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437298` |
| **Signature** | `void ~CAEBankLoader(CAEBankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x437298` .. `0x4372db` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:30
DWARF DIE: 254b29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEBankLoader(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437298
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: void ~CAEBankLoader(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CAEBankLoader * | CAEBankLoader
 */

/* AEBankLoader.cpp:30
   DWARF DIE: 254b29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEBankLoader(CAEBankLoader * this) */

void __thiscall CAEBankLoader::~CAEBankLoader(CAEBankLoader *this)

{
  if (this->m_bInitialised != '\0') {
    if (this->m_pBankSlotData != (tBankSlot *)0x0) {
      operator_delete__(this->m_pBankSlotData);
    }
    if (this->m_pBankLookupData != (tBankLookup *)0x0) {
      operator_delete__(this->m_pBankLookupData);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4372a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4372a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4372ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4372ac` | **CBRANCH** | `` | `(ram, 0x4372d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4372b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 5 | `0x4372b0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4372b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4372b4` | **CBRANCH** | `` | `(ram, 0x4372bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4372b8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4372bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4372bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4372c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4372c0` | **CBRANCH** | `` | `(ram, 0x4372d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4372cc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x4372cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x4372d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 107 | 109 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437298 | — |
| block_1 | BlockNode | B1 | 0x4372b0 | — |
| block_2 | BlockNode | B2 | 0x4372b8 | — |
| block_3 | BlockNode | B3 | 0x4372bc | — |
| block_4 | BlockNode | B4 | 0x4372d0 | — |
| block_5 | BlockNode | B5 | 0x4372c4 | — |
| stmt_0 | StmtNode | load | 0x4372a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4372a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4372ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4372ac | 3 |
| expr_7 | ExprNode | None (ram, 0x4372d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4372b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4372b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4372b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4372b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4372bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4372b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4372bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4372bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4372c0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4372c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4372d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4372cc | 13 |
| expr_27 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x4372cc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4372d8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4372a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4372a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4372ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4372ac | if ((unique, 0x31500, 1)) goto (ram, 0x4372d0, 1) |  | (ram, 0x4372d0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4372b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 5 | 0x4372b0 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4372b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4372b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4372bc, 1) |  | (ram, 0x4372bc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4372b8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4372bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4372bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4372c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4372c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4372d0, 1) |  | (ram, 0x4372d0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4372cc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4372cc | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x4372d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x437298\n0x4372ac"]
    BB1["Block 1\n0x4372b0\n0x4372b4"]
    BB2["Block 2\n0x4372b8\n0x4372b8"]
    BB3["Block 3\n0x4372bc\n0x4372c0"]
    BB4["Block 4\n0x4372d0\n0x4372d8"]
    BB5["Block 5\n0x4372c4\n0x4372cc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437298 | 0x4372ac | 0 | 2 |
| 1 | 0x4372b0 | 0x4372b4 | 1 | 2 |
| 2 | 0x4372b8 | 0x4372b8 | 1 | 1 |
| 3 | 0x4372bc | 0x4372c0 | 2 | 2 |
| 4 | 0x4372d0 | 0x4372d8 | 2 | 0 |
| 5 | 0x4372c4 | 0x4372cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x437298\n0x4372af"]
    BB1["Block 1\n0x4372b0\n0x4372b7"]
    BB2["Block 2\n0x4372b8\n0x4372bb"]
    BB3["Block 3\n0x4372bc\n0x4372c3"]
    BB4["Block 4\n0x4372c4\n0x4372cf"]
    BB5["Block 5\n0x4372d0\n0x4372db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437298 | 0x4372af | 6 |
| 1 | 0x4372b0 | 0x4372b7 | 2 |
| 2 | 0x4372b8 | 0x4372bb | 1 |
| 3 | 0x4372bc | 0x4372c3 | 2 |
| 4 | 0x4372c4 | 0x4372cf | 3 |
| 5 | 0x4372d0 | 0x4372db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEBankLoader["~CAEBankLoader"]
    _CAEBankLoader_caller["~CAEBankLoader"]
    _CAEBankLoader_caller --> _CAEBankLoader
    operator_delete___callee["operator.delete[]"]
    _CAEBankLoader -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    _CAEBankLoader -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEBankLoader` | `CAEBankLoader` | `0x3284e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4372b8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4372cc` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945320` | — | — | DATA | No | Yes |
| `0x3284ec` | CAEBankLoader::~CAEBankLoader | CAEBankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de28` | — | — | INDIRECTION | No | Yes |
| `0x8a4a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEBankLoader::~CAEBankLoader | CAEBankLoader | WRITE | Yes | Yes |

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

