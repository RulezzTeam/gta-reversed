# Function: `NumOfHelisRequired`

> **Qualified Name:** `CWanted::NumOfHelisRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6060d0` |
| **Signature** | `Int32 NumOfHelisRequired(CWanted * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6060d0` .. `0x606103` |

## Function Metadata

**Comment:**

Wanted.cpp:597
DWARF DIE: ac01eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 NumOfHelisRequired(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6060d0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: Int32 NumOfHelisRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:597
   DWARF DIE: ac01eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 NumOfHelisRequired(CWanted * this) */

Int32 __thiscall CWanted::NumOfHelisRequired(CWanted *this)

{
  uint uVar1;
  
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
  if (((this->field_0x1e & 7) == 0) && (uVar1 = this->m_WantedLevel - WANTED_LEVEL3, uVar1 < 4)) {
    return *(Int32 *)(&DAT_0085291c + (long)(int)uVar1 * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6060d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6060d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6060d4` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x6060d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6060d8` | **CBRANCH** | `` | `(ram, 0x6060fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6060dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6060dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6060e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 8 | `0x6060e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x6060e8` | **CBRANCH** | `` | `(ram, 0x6060fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6060f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000023, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6060f4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12 | `0x6060f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6060f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 14 | `0x6060f4` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x85291c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6060f4` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 16 | `0x6060f4` | **CAST** | `(unique, 0x10000027, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x6060f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x6060f8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x606100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x606100` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 10 | 83 | 73 |
| this | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6060d0 | — |
| block_1 | BlockNode | B1 | 0x6060dc | — |
| block_2 | BlockNode | B2 | 0x6060fc | — |
| block_3 | BlockNode | B3 | 0x6060ec | — |
| stmt_0 | StmtNode | load | 0x6060d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6060d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6060d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6060d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6060d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6060fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6060dc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6060dc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6060e0 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6060e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6060e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6060fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6060f4 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000023, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6060f4 | 11 |
| expr_23 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6060f4 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x6060f4 | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6060f4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x85291c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6060f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000023, 4) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6060f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000027, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6060f8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6060f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | return | 0x606100 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x606100 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6060d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6060d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x6060d4 | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 3 | 0x6060d8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6060d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6060fc, 1) |  | (ram, 0x6060fc, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x6060dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6060dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x6060e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 8 | 0x6060e8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x6060e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6060fc, 1) |  | (ram, 0x6060fc, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x6060f4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000023, 4)) | (unique, 0xb700, 8) | (unique, 0x10000023, 4) | inferred |
| 11 | 0x6060f4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6060f4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6060f4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 14 | 0x6060f4 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x85291c, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x85291c, 8) | inferred |
| 15 | 0x6060f4 | (unique, 0x10000023, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000023, 4) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x6060f4 | (unique, 0x10000027, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000027, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x6060f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6060f8 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 19 | 0x606100 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x606100 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6060d0\n0x6060d8"]
    BB1["Block 1\n0x6060dc\n0x6060e8"]
    BB2["Block 2\n0x6060fc\n0x606100"]
    BB3["Block 3\n0x6060ec\n0x6060f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6060d0 | 0x6060d8 | 0 | 2 |
| 1 | 0x6060dc | 0x6060e8 | 1 | 2 |
| 2 | 0x6060fc | 0x606100 | 2 | 0 |
| 3 | 0x6060ec | 0x6060f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6060d0\n0x6060db"]
    BB1["Block 1\n0x6060dc\n0x6060eb"]
    BB2["Block 2\n0x6060ec\n0x6060fb"]
    BB3["Block 3\n0x6060fc\n0x606103"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6060d0 | 0x6060db | 3 |
| 1 | 0x6060dc | 0x6060eb | 4 |
| 2 | 0x6060ec | 0x6060fb | 4 |
| 3 | 0x6060fc | 0x606103 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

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
    NumOfHelisRequired["NumOfHelisRequired"]
    NumOfHelisRequired_caller["NumOfHelisRequired"]
    NumOfHelisRequired_caller --> NumOfHelisRequired
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NumOfHelisRequired` | `CWanted` | `0x31a1e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1a0` | — | — | DATA | No | Yes |
| `0x31a1ec` | CWanted::NumOfHelisRequired | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b40` | — | — | INDIRECTION | No | Yes |
| `0x8d4dc0` | — | — | DATA | No | Yes |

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

