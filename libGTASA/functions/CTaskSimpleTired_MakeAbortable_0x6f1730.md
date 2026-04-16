# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleTired::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1730` |
| **Signature** | `bool MakeAbortable(CTaskSimpleTired * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f1730` .. `0x6f1777` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1271
DWARF DIE: ed690b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleTired * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1730
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: bool MakeAbortable(CTaskSimpleTired * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1271
   DWARF DIE: ed690b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleTired * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleTired::MakeAbortable(CTaskSimpleTired *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CAnimBlendAssociation *pCVar1;
  CAnimBlendAssociation *pCVar2;
  
  pCVar2 = this->m_pAnim;
  if ((pCVar2 != (CAnimBlendAssociation *)0x0) &&
     (pCVar1 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,10),
     pCVar2 == pCVar1)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -4.0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1740` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f1740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f1744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f1744` | **CBRANCH** | `` | `(ram, 0x6f1768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f1748` | **LOAD** | `(unique, 0x10000053, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f1748` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f1748` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f1748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 9 | `0x6f1750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 10 | `0x6f1754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x6f1758` | **CBRANCH** | `` | `(ram, 0x6f1768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f175c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f175c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f1764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 15 | `0x6f1764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f1774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6f1774` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 21 | 33 | 12 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 28 | 33 | 5 |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| this | (register, 0x4000, 8) | ? | — | 113 | 116 | 3 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleTired * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1730 | — |
| block_1 | BlockNode | B1 | 0x6f1748 | — |
| block_2 | BlockNode | B2 | 0x6f175c | — |
| block_3 | BlockNode | B3 | 0x6f1768 | — |
| stmt_0 | StmtNode | load | 0x6f1740 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f1740 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f1744 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f1744 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f1768, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f1748 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f1748 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1748 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1748 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f1748 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f1750 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1754 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f1758 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f1768, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f175c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f175c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f1764 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1764 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6f1774 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1774 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1740 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f1740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f1744 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f1744 | if ((unique, 0x31600, 1)) goto (ram, 0x6f1768, 1) |  | (ram, 0x6f1768, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f1748 | (unique, 0x10000053, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000053, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f1748 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f1748 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f1748 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6f1748 | (register, 0x4000, 8) = cast((unique, 0x10000053, 8)) | (register, 0x4000, 8) | (unique, 0x10000053, 8) | inferred |
| 9 | 0x6f1750 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xa, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4) | inferred |
| 10 | 0x6f1754 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6f1758 | if ((register, 0x108, 1)) goto (ram, 0x6f1768, 1) |  | (ram, 0x6f1768, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f175c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f175c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f1764 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 15 | 0x6f1764 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 16 | 0x6f1774 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6f1774 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1730\n0x6f1744"]
    BB1["Block 1\n0x6f1748\n0x6f1758"]
    BB2["Block 2\n0x6f175c\n0x6f1764"]
    BB3["Block 3\n0x6f1768\n0x6f1774"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1730 | 0x6f1744 | 0 | 2 |
| 1 | 0x6f1748 | 0x6f1758 | 1 | 2 |
| 2 | 0x6f175c | 0x6f1764 | 1 | 1 |
| 3 | 0x6f1768 | 0x6f1774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1730\n0x6f1747"]
    BB1["Block 1\n0x6f1748\n0x6f175b"]
    BB2["Block 2\n0x6f175c\n0x6f1767"]
    BB3["Block 3\n0x6f1768\n0x6f1777"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1730 | 0x6f1747 | 6 |
| 1 | 0x6f1748 | 0x6f175b | 5 |
| 2 | 0x6f175c | 0x6f1767 | 3 |
| 3 | 0x6f1768 | 0x6f1777 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTired * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6f1750` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f6f8` | — | — | INDIRECTION | No | Yes |
| `0x8ed7a0` | — | — | DATA | No | Yes |
| `0x9348d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTired::MakeAbortable | CTaskSimpleTired | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
