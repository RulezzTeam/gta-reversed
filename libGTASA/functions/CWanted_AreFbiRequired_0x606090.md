# Function: `AreFbiRequired`

> **Qualified Name:** `CWanted::AreFbiRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606090` |
| **Signature** | `bool AreFbiRequired(CWanted * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x606090` .. `0x6060af` |

## Function Metadata

**Comment:**

Wanted.cpp:589
DWARF DIE: ac019b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AreFbiRequired(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606090
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AreFbiRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:589
   DWARF DIE: ac019b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AreFbiRequired(CWanted * this) */

bool __thiscall CWanted::AreFbiRequired(CWanted *this)

{
  if (this->m_WantedLevel == WANTED_LEVEL5) {
    return true;
  }
  return (bool)((byte)this->field_0x1e >> 4 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x606090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3 | `0x606098` | **CBRANCH** | `` | `(ram, 0x6060a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6060a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x6060a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6060a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6060a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6060a8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000022, 1)` | Direct copy/assignment of a value |
| 9 | `0x6060a8` | **INT_RIGHT** | `(unique, 0x10000008, 1)` | `(unique, 0x10000021, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x6060a8` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x6060a8` | **CAST** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6060a8` | **CAST** | `(unique, 0x10000022, 1)` | `(unique, 0x1000000e, 1)` | Type cast without changing bit representation |
| 13 | `0x6060ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606090 | — |
| block_1 | BlockNode | B1 | 0x6060a4 | — |
| block_2 | BlockNode | B2 | 0x60609c | — |
| stmt_0 | StmtNode | load | 0x606090 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606090 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606094 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x606098 | 3 |
| expr_7 | ExprNode | None (ram, 0x6060a4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6060a0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6060a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6060a4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6060a4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6060a8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6060a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000021, 1), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6060a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6060a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6060a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000000e, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6060ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x606090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x606094 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 3 | 0x606098 | if ((register, 0x108, 1)) goto (ram, 0x6060a4, 1) |  | (ram, 0x6060a4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6060a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x6060a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6060a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6060a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 8 | 0x6060a8 | (register, 0x4000, 1) = copy((unique, 0x10000022, 1)) | (register, 0x4000, 1) | (unique, 0x10000022, 1) | inferred |
| 9 | 0x6060a8 | (unique, 0x10000008, 1) = int_right((unique, 0x10000021, 1), (const, 0x4, 4)) | (unique, 0x10000008, 1) | (unique, 0x10000021, 1), (const, 0x4, 4) | inferred |
| 10 | 0x6060a8 | (unique, 0x1000000e, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 11 | 0x6060a8 | (unique, 0x10000021, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6060a8 | (unique, 0x10000022, 1) = cast((unique, 0x1000000e, 1)) | (unique, 0x10000022, 1) | (unique, 0x1000000e, 1) | inferred |
| 13 | 0x6060ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x606090\n0x606098"]
    BB1["Block 1\n0x6060a4\n0x6060ac"]
    BB2["Block 2\n0x60609c\n0x6060a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606090 | 0x606098 | 0 | 2 |
| 1 | 0x6060a4 | 0x6060ac | 1 | 0 |
| 2 | 0x60609c | 0x6060a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x606090\n0x60609b"]
    BB1["Block 1\n0x60609c\n0x6060a3"]
    BB2["Block 2\n0x6060a4\n0x6060af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606090 | 0x60609b | 3 |
| 1 | 0x60609c | 0x6060a3 | 2 |
| 2 | 0x6060a4 | 0x6060af | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreFbiRequired["AreFbiRequired"]
    AreFbiRequired_caller["AreFbiRequired"]
    AreFbiRequired_caller --> AreFbiRequired
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreFbiRequired` | `CWanted` | `0x31dc00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93feb0` | — | — | DATA | No | Yes |
| `0x31dc0c` | CWanted::AreFbiRequired | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b30` | — | — | INDIRECTION | No | Yes |
| `0x8d4d90` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

