# Function: `AffectsPed`

> **Qualified Name:** `CEventStuckInAir::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a944` |
| **Signature** | `bool AffectsPed(CEventStuckInAir * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x54a944` .. `0x54a967` |

## Function Metadata

**Comment:**

Events.cpp:6510
DWARF DIE: 7bd785
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventStuckInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a944
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: bool AffectsPed(CEventStuckInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6510
   DWARF DIE: 7bd785
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventStuckInAir * this, CPed * pPed) */

bool __thiscall CEventStuckInAir::AffectsPed(CEventStuckInAir *this,CPed *pPed)

{
  if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0) {
    return (pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck != 0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a944` | **LOAD** | `(unique, 0x10000036, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x54a944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a948` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 3 | `0x54a948` | **CBRANCH** | `` | `(ram, 0x54a960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54a948` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000046, 16), (const, 0x1, 16)` | Bitwise AND |
| 5 | `0x54a948` | **CAST** | `(unique, 0x10000046, 16)` | `(unique, 0x10000036, 16)` | Type cast without changing bit representation |
| 6 | `0x54a948` | **CAST** | `(unique, 0x10000056, 1)` | `(unique, 0x1000000c, 1)` | Type cast without changing bit representation |
| 7 | `0x54a94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54a94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a950` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x54a950` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54a950` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54a954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x54a95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x54a95c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 15 | `0x54a964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x54a964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 44 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a944 | — |
| block_1 | BlockNode | B1 | 0x54a960 | — |
| block_2 | BlockNode | B2 | 0x54a94c | — |
| stmt_0 | StmtNode | load | 0x54a944 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a944 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a948 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 16) | — | — |
| stmt_6 | StmtNode | branch | 0x54a948 | 3 |
| expr_7 | ExprNode | None (ram, 0x54a960, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a948 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000046, 16), (const, 0x1, 16) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a948 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 16) (unique, 0x10000036, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a948 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54a94c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a94c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54a950 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a950 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a950 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001e, 8), (const, 0xe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a954 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | return | 0x54a95c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a95c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x54a964 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54a964 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a944 | (unique, 0x10000036, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000036, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x54a944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x54a948 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 16) | inferred |
| 3 | 0x54a948 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a960, 1) |  | (ram, 0x54a960, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x54a948 | (unique, 0x1000000c, 1) = int_and((unique, 0x10000046, 16), (const, 0x1, 16)) | (unique, 0x1000000c, 1) | (unique, 0x10000046, 16), (const, 0x1, 16) | inferred |
| 5 | 0x54a948 | (unique, 0x10000046, 16) = cast((unique, 0x10000036, 16)) | (unique, 0x10000046, 16) | (unique, 0x10000036, 16) | inferred |
| 6 | 0x54a948 | (unique, 0x10000056, 1) = cast((unique, 0x1000000c, 1)) | (unique, 0x10000056, 1) | (unique, 0x1000000c, 1) | inferred |
| 7 | 0x54a94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54a94c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 9 | 0x54a950 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x54a950 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x1000001e, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 11 | 0x54a950 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001e, 8), (const, 0xe, 8) | inferred |
| 12 | 0x54a954 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 13 | 0x54a95c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x54a95c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 15 | 0x54a964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x54a964 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a944\n0x54a948"]
    BB1["Block 1\n0x54a960\n0x54a964"]
    BB2["Block 2\n0x54a94c\n0x54a95c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a944 | 0x54a948 | 0 | 2 |
| 1 | 0x54a960 | 0x54a964 | 1 | 0 |
| 2 | 0x54a94c | 0x54a95c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a944\n0x54a94b"]
    BB1["Block 1\n0x54a94c\n0x54a95f"]
    BB2["Block 2\n0x54a960\n0x54a967"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a944 | 0x54a94b | 2 |
| 1 | 0x54a94c | 0x54a95f | 5 |
| 2 | 0x54a960 | 0x54a967 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8747c0` | — | — | INDIRECTION | No | Yes |
| `0x8c03d0` | — | — | DATA | No | Yes |
| `0x92e1c0` | — | — | DATA | No | Yes |

## Class Context: `CEventStuckInAir`

```mermaid
classDiagram
    class CEventStuckInAir {
        CEvent super_CEvent
        CPed * m_pPed
        ~CEventStuckInAir()
        CEventStuckInAir()
        CEventStuckInAir()
        virtual ~CEventStuckInAir()
        virtual ~CEventStuckInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e180`
