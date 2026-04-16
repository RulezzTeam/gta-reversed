# Function: `AreMiamiViceRequired`

> **Qualified Name:** `CWanted::AreMiamiViceRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606060` |
| **Signature** | `bool AreMiamiViceRequired(CWanted * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x606060` .. `0x60606f` |

## Function Metadata

**Comment:**

Wanted.cpp:581
DWARF DIE: ac014b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AreMiamiViceRequired(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606060
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AreMiamiViceRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:581
   DWARF DIE: ac014b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AreMiamiViceRequired(CWanted * this) */

bool __thiscall CWanted::AreMiamiViceRequired(CWanted *this)

{
  return 2 < (int)this->m_WantedLevel;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x606060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606068` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x2, 4), (unique, 0x1000000c, 4)` | Signed integer less-than (<) |
| 3 | `0x606068` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x60606c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x60606c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606060 | — |
| stmt_0 | StmtNode | load | 0x606060 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606060 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606068 | 2 |
| expr_5 | ExprNode | (unique, 0x5a00, 1) (const, 0x2, 4), (unique, 0x1000000c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x606068 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | return | 0x60606c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60606c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x606060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x606068 | (unique, 0x5a00, 1) = int_sless((const, 0x2, 4), (unique, 0x1000000c, 4)) | (unique, 0x5a00, 1) | (const, 0x2, 4), (unique, 0x1000000c, 4) | inferred |
| 3 | 0x606068 | (unique, 0x1000000c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000000c, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x60606c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x60606c | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606060\n0x60606c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606060 | 0x60606c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606060\n0x60606f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606060 | 0x60606f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879b20` | — | — | INDIRECTION | No | Yes |
| `0x8d4d60` | — | — | DATA | No | Yes |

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

