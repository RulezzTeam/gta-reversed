# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimplePause::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5248d8` |
| **Signature** | `bool MakeAbortable(CTaskSimplePause * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePause` |
| **Class** | `CTaskSimplePause` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5248d8` .. `0x5248ff` |

## Function Metadata

**Comment:**

TaskBasic.h:145
DWARF DIE: 70f54b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimplePause * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5248d8
 * Qualified namespace: CTaskSimplePause
 * Class / struct (namespace): CTaskSimplePause
 * Signature: bool MakeAbortable(CTaskSimplePause * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimplePause * | CTaskSimplePause
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:145
   DWARF DIE: 70f54b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimplePause * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimplePause::MakeAbortable(CTaskSimplePause *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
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
| 0 | `0x5248d8` | **COPY** | `(unique, 0x10000040, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5248f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x5248f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5248f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5248f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5248f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000040, 4)` | Store value to memory address |
| 6 | `0x5248f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x5248f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5248f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5248f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5248f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5248f8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5248f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5248fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5248fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x5248fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 36 | 40 | 4 |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar1 | (unique, 0x10000040, 4) | ? | — | 16 | 44 | 28 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskSimplePause * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5248d8 | — |
| stmt_0 | StmtNode | assignment | 0x5248d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000040, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5248f4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5248f4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5248f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5248f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5248f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000040, 4) | — | — |
| stmt_12 | StmtNode | store | 0x5248f8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5248f8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5248f8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5248f8 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5248f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5248f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5248f8 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5248fc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5248fc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5248fc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5248d8 | (unique, 0x10000040, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000040, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5248f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x5248f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc, 4) | inferred |
| 3 | 0x5248f4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5248f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5248f8 | *((unique, 0x10000018, 8)) = (unique, 0x10000040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000040, 4) | exact |
| 6 | 0x5248f8 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x5248f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10, 4) | inferred |
| 8 | 0x5248f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12, 4) | inferred |
| 9 | 0x5248f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5248f8 | (unique, 0x10000018, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5248f8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5248f8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5248fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5248fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x5248fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5248d8\n0x5248fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5248d8 | 0x5248fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5248d8\n0x5248ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5248d8 | 0x5248ff | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimplePause * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872fb0` | — | — | INDIRECTION | No | Yes |
| `0x8ba4e0` | — | — | DATA | No | Yes |
| `0x92bf98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTaskSimplePause::MakeAbortable | CTaskSimplePause | DATA | Yes | Yes |

## Class Context: `CTaskSimplePause`

```mermaid
classDiagram
    class CTaskSimplePause {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int m_iPauseTime
        virtual ~CTaskSimplePause()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bf50`
