# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleStandStill::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9b98` |
| **Signature** | `bool MakeAbortable(CTaskSimpleStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6f9b98` .. `0x6f9bc7` |

## Function Metadata

**Comment:**

TaskBasic.h:328
DWARF DIE: ee67f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9b98
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: bool MakeAbortable(CTaskSimpleStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:328
   DWARF DIE: ee67f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleStandStill * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleStandStill::MakeAbortable
          (CTaskSimpleStandStill *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (iPriority != 0) {
    return true;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = -1;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9b98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6f9b98` | **CBRANCH** | `` | `(ram, 0x6f9ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f9b98` | **COPY** | `(unique, 0x10000041, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f9ba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x6f9ba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6f9ba0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x6f9bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x6f9bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6f9bb8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f9bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000001, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f9bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000041, 4)` | Store value to memory address |
| 11 | `0x6f9bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x6f9bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6f9bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6f9bbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f9bbc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f9bbc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f9bbc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9bc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6f9bc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x6f9bc4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000041, 4) | ? | — | 19 | 53 | 34 |
| this | (register, 0x4000, 8) | ? | — | 45 | 49 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandStill * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9b98 | — |
| block_1 | BlockNode | B1 | 0x6f9ba4 | — |
| block_2 | BlockNode | B2 | 0x6f9b9c | — |
| stmt_0 | StmtNode | assignment | 0x6f9b98 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f9b98 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f9ba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9b98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | return | 0x6f9ba0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9ba0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9ba0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6f9bb8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9bb8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9bb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9bb8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000001, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f9bbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000041, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6f9bbc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9bbc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9bbc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9bbc | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9bbc | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9bbc | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9bbc | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f9bc4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9bc4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9bc4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9b98 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6f9b98 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9ba4, 1) |  | (ram, 0x6f9ba4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6f9b98 | (unique, 0x10000041, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000041, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x6f9ba0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x6f9ba0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6f9ba0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x6f9bb8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x6f9bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 8 | 0x6f9bb8 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x6f9bb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000001, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f9bbc | *((unique, 0x10000019, 8)) = (unique, 0x10000041, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000041, 4) | exact |
| 11 | 0x6f9bbc | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x6f9bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 13 | 0x6f9bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15, 4) | inferred |
| 14 | 0x6f9bbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x6f9bbc | (unique, 0x10000019, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f9bbc | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 17 | 0x6f9bbc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 18 | 0x6f9bc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6f9bc4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x6f9bc4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9b98\n0x6f9b98"]
    BB1["Block 1\n0x6f9ba4\n0x6f9bc4"]
    BB2["Block 2\n0x6f9b9c\n0x6f9ba0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9b98 | 0x6f9b98 | 0 | 2 |
| 1 | 0x6f9ba4 | 0x6f9bc4 | 1 | 0 |
| 2 | 0x6f9b9c | 0x6f9ba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9b98\n0x6f9b9b"]
    BB1["Block 1\n0x6f9b9c\n0x6f9ba3"]
    BB2["Block 2\n0x6f9ba4\n0x6f9bc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9b98 | 0x6f9b9b | 1 |
| 1 | 0x6f9b9c | 0x6f9ba3 | 2 |
| 2 | 0x6f9ba4 | 0x6f9bc7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fff8` | — | — | INDIRECTION | No | Yes |
| `0x8efa90` | — | — | DATA | No | Yes |
| `0x934440` | — | — | DATA | No | Yes |
| `0x935ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6f9ba4` | CTaskSimpleStandStill::MakeAbortable | CTaskSimpleStandStill::MakeAbortable | CTaskSimpleStandStill | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
