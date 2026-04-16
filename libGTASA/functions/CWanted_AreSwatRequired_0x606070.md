# Function: `AreSwatRequired`

> **Qualified Name:** `CWanted::AreSwatRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606070` |
| **Signature** | `bool AreSwatRequired(CWanted * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x606070` .. `0x60608f` |

## Function Metadata

**Comment:**

Wanted.cpp:585
DWARF DIE: ac0173
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AreSwatRequired(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606070
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AreSwatRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:585
   DWARF DIE: ac0173
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AreSwatRequired(CWanted * this) */

bool __thiscall CWanted::AreSwatRequired(CWanted *this)

{
  if (this->m_WantedLevel == WANTED_LEVEL4) {
    return true;
  }
  return (bool)((byte)this->field_0x1e >> 3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x606070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3 | `0x606078` | **CBRANCH** | `` | `(ram, 0x606084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x606080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x606080` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x606084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x606084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x606088` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000022, 1)` | Direct copy/assignment of a value |
| 9 | `0x606088` | **INT_RIGHT** | `(unique, 0x10000008, 1)` | `(unique, 0x10000021, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x606088` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x606088` | **CAST** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x606088` | **CAST** | `(unique, 0x10000022, 1)` | `(unique, 0x1000000e, 1)` | Type cast without changing bit representation |
| 13 | `0x60608c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x606070 | — |
| block_1 | BlockNode | B1 | 0x606084 | — |
| block_2 | BlockNode | B2 | 0x60607c | — |
| stmt_0 | StmtNode | load | 0x606070 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606070 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606074 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x606078 | 3 |
| expr_7 | ExprNode | None (ram, 0x606084, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x606080 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x606080 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x606084 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606084 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x606088 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x606088 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000021, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x606088 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x606088 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x606088 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000000e, 1) | — | — |
| stmt_26 | StmtNode | return | 0x60608c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x606070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x606074 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x606078 | if ((register, 0x108, 1)) goto (ram, 0x606084, 1) |  | (ram, 0x606084, 1), (register, 0x108, 1) | inferred |
| 4 | 0x606080 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x606080 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x606084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x606084 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 8 | 0x606088 | (register, 0x4000, 1) = copy((unique, 0x10000022, 1)) | (register, 0x4000, 1) | (unique, 0x10000022, 1) | inferred |
| 9 | 0x606088 | (unique, 0x10000008, 1) = int_right((unique, 0x10000021, 1), (const, 0x3, 4)) | (unique, 0x10000008, 1) | (unique, 0x10000021, 1), (const, 0x3, 4) | inferred |
| 10 | 0x606088 | (unique, 0x1000000e, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 11 | 0x606088 | (unique, 0x10000021, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x606088 | (unique, 0x10000022, 1) = cast((unique, 0x1000000e, 1)) | (unique, 0x10000022, 1) | (unique, 0x1000000e, 1) | inferred |
| 13 | 0x60608c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x606070\n0x606078"]
    BB1["Block 1\n0x606084\n0x60608c"]
    BB2["Block 2\n0x60607c\n0x606080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606070 | 0x606078 | 0 | 2 |
| 1 | 0x606084 | 0x60608c | 1 | 0 |
| 2 | 0x60607c | 0x606080 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x606070\n0x60607b"]
    BB1["Block 1\n0x60607c\n0x606083"]
    BB2["Block 2\n0x606084\n0x60608f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606070 | 0x60607b | 3 |
| 1 | 0x60607c | 0x606083 | 2 |
| 2 | 0x606084 | 0x60608f | 3 |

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
    AreSwatRequired["AreSwatRequired"]
    AreSwatRequired_caller["AreSwatRequired"]
    AreSwatRequired_caller --> AreSwatRequired
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreSwatRequired` | `CWanted` | `0x326ef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944828` | — | — | DATA | No | Yes |
| `0x326efc` | CWanted::AreSwatRequired | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b28` | — | — | INDIRECTION | No | Yes |
| `0x8d4d78` | — | — | DATA | No | Yes |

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

