# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexGoToAttractor::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b208` |
| **Signature** | `bool MakeAbortable(CTaskComplexGoToAttractor * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x73b208` .. `0x73b217` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5293
DWARF DIE: fc8946
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexGoToAttractor * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b208
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: bool MakeAbortable(CTaskComplexGoToAttractor * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5293
   DWARF DIE: fc8946
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexGoToAttractor * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexGoToAttractor::MakeAbortable
          (CTaskComplexGoToAttractor *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: bool b@[???] */
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x0073b214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b208` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73b208` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000031, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x73b208` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73b208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b208` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 5 | `0x73b20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 6 | `0x73b20c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73b210` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x73b210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x73b214` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x73b214` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x73b214` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 1 | 27 | 26 |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 14 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToAttractor * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b208 | — |
| stmt_0 | StmtNode | load | 0x73b208 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b208 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000031, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x73b208 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b208 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b208 | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | load | 0x73b20c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b20c | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73b210 | 7 |
| expr_15 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73b210 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73b214 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | return | 0x73b214 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b214 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b208 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73b208 | (register, 0x4010, 8) = int_zext((unique, 0x10000031, 4)) | (register, 0x4010, 8) | (unique, 0x10000031, 4) | inferred |
| 2 | 0x73b208 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73b208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x10, 8) | inferred |
| 4 | 0x73b208 | (unique, 0x10000031, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000031, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x73b20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 6 | 0x73b20c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73b210 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x73b210 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x73b214 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x73b214 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x73b214 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b208\n0x73b214"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b208 | 0x73b214 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b208\n0x73b217"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b208 | 0x73b217 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToAttractor * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x73b214` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882cb0` | — | — | INDIRECTION | No | Yes |
| `0x8fb090` | — | — | DATA | No | Yes |
| `0x939578` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
