# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplex::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ded0` |
| **Signature** | `bool MakeAbortable(CTaskComplex * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x52ded0` .. `0x52dedf` |

## Function Metadata

**Comment:**

Task.h:327
DWARF DIE: 741688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplex * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ded0
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: bool MakeAbortable(CTaskComplex * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Task.h:327
   DWARF DIE: 741688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplex * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskComplex::MakeAbortable(CTaskComplex *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0052dedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*this->m_pSubTask->_vptr_CTask[7])(this->m_pSubTask,pPed,(ulong)(uint)iPriority);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ded0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x52ded0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000021, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x52ded0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52ded0` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x52ded4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 5 | `0x52ded4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52ded8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x52ded8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x52dedc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x52dedc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x52dedc` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 14 | 7 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskComplex * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ded0 | — |
| stmt_0 | StmtNode | load | 0x52ded0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52ded0 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000021, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52ded0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52ded0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x52ded4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52ded4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x52ded8 | 6 |
| expr_13 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52ded8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x52dedc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | return | 0x52dedc | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52dedc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ded0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x52ded0 | (register, 0x4010, 8) = int_zext((unique, 0x10000021, 4)) | (register, 0x4010, 8) | (unique, 0x10000021, 4) | inferred |
| 2 | 0x52ded0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x52ded0 | (unique, 0x10000021, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000021, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x52ded4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 5 | 0x52ded4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x52ded8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x52ded8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x52dedc | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x52dedc | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 10 | 0x52dedc | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52ded0\n0x52dedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ded0 | 0x52dedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52ded0\n0x52dedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ded0 | 0x52dedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplex * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |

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
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x52dedc` | Yes | No |  |

## Reference Graph

**Incoming:** 98 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731d0` | — | — | INDIRECTION | No | Yes |
| `0x8bae50` | — | — | DATA | No | Yes |
| `0x92c310` | — | — | DATA | No | Yes |
| `0x92eba0` | — | — | DATA | No | Yes |
| `0x92eca8` | — | — | DATA | No | Yes |
| `0x92ec30` | — | — | DATA | No | Yes |
| `0x92ed20` | — | — | DATA | No | Yes |
| `0x9383b8` | — | — | DATA | No | Yes |
| `0x938450` | — | — | DATA | No | Yes |
| `0x939be0` | — | — | DATA | No | Yes |
| `0x939c58` | — | — | DATA | No | Yes |
| `0x939cf0` | — | — | DATA | No | Yes |
| `0x93a838` | — | — | DATA | No | Yes |
| `0x93b430` | — | — | DATA | No | Yes |
| `0x93b6a8` | — | — | DATA | No | Yes |
| `0x93b720` | — | — | DATA | No | Yes |
| `0x9334e0` | — | — | DATA | No | Yes |
| `0x9337c8` | — | — | DATA | No | Yes |
| `0x9340f0` | — | — | DATA | No | Yes |
| `0x934168` | — | — | DATA | No | Yes |
| `0x934248` | — | — | DATA | No | Yes |
| `0x9342c0` | — | — | DATA | No | Yes |
| `0x934cc0` | — | — | DATA | No | Yes |
| `0x934ea0` | — | — | DATA | No | Yes |
| `0x934f18` | — | — | DATA | No | Yes |
| `0x934f90` | — | — | DATA | No | Yes |
| `0x935008` | — | — | DATA | No | Yes |
| `0x935240` | — | — | DATA | No | Yes |
| `0x9352b8` | — | — | DATA | No | Yes |
| `0x935330` | — | — | DATA | No | Yes |
| `0x9353a8` | — | — | DATA | No | Yes |
| `0x935420` | — | — | DATA | No | Yes |
| `0x935788` | — | — | DATA | No | Yes |
| `0x9358f0` | — | — | DATA | No | Yes |
| `0x935b28` | — | — | DATA | No | Yes |
| `0x936220` | — | — | DATA | No | Yes |
| `0x936298` | — | — | DATA | No | Yes |
| `0x936310` | — | — | DATA | No | Yes |
| `0x936388` | — | — | DATA | No | Yes |
| `0x936478` | — | — | DATA | No | Yes |
| `0x9364f0` | — | — | DATA | No | Yes |
| `0x936568` | — | — | DATA | No | Yes |
| `0x9366c0` | — | — | DATA | No | Yes |
| `0x936750` | — | — | DATA | No | Yes |
| `0x9367e0` | — | — | DATA | No | Yes |
| `0x936870` | — | — | DATA | No | Yes |
| `0x936900` | — | — | DATA | No | Yes |
| `0x936978` | — | — | DATA | No | Yes |
| `0x936b48` | — | — | DATA | No | Yes |
| `0x937718` | — | — | DATA | No | Yes |
| `0x937a10` | — | — | DATA | No | Yes |
| `0x937b68` | — | — | DATA | No | Yes |
| `0x937cb0` | — | — | DATA | No | Yes |
| `0x937da0` | — | — | DATA | No | Yes |
| `0x937e18` | — | — | DATA | No | Yes |
| `0x937e90` | — | — | DATA | No | Yes |
| `0x937f08` | — | — | DATA | No | Yes |
| `0x938060` | — | — | DATA | No | Yes |
| `0x9380d8` | — | — | DATA | No | Yes |
| `0x938150` | — | — | DATA | No | Yes |
| `0x9381c8` | — | — | DATA | No | Yes |
| `0x9382c8` | — | — | DATA | No | Yes |
| `0x938340` | — | — | DATA | No | Yes |
| `0x938560` | — | — | DATA | No | Yes |
| `0x938650` | — | — | DATA | No | Yes |
| `0x938740` | — | — | DATA | No | Yes |
| `0x938990` | — | — | DATA | No | Yes |
| `0x938a08` | — | — | DATA | No | Yes |
| `0x938a80` | — | — | DATA | No | Yes |
| `0x938b60` | — | — | DATA | No | Yes |
| `0x939088` | — | — | DATA | No | Yes |
| `0x939178` | — | — | DATA | No | Yes |
| `0x9391f0` | — | — | DATA | No | Yes |
| `0x939358` | — | — | DATA | No | Yes |
| `0x9394e0` | — | — | DATA | No | Yes |
| `0x9395f0` | — | — | DATA | No | Yes |
| `0x939668` | — | — | DATA | No | Yes |
| `0x939928` | — | — | DATA | No | Yes |
| `0x9399c0` | — | — | DATA | No | Yes |
| `0x939a58` | — | — | DATA | No | Yes |
| `0x939d68` | — | — | DATA | No | Yes |
| `0x939de0` | — | — | DATA | No | Yes |
| `0x939e78` | — | — | DATA | No | Yes |
| `0x939ef0` | — | — | DATA | No | Yes |
| `0x93a220` | — | — | DATA | No | Yes |
| `0x93a3f0` | — | — | DATA | No | Yes |
| `0x93a760` | — | — | DATA | No | Yes |
| `0x93a8c8` | — | — | DATA | No | Yes |
| `0x93a958` | — | — | DATA | No | Yes |
| `0x93aa78` | — | — | DATA | No | Yes |
| `0x93aaf0` | — | — | DATA | No | Yes |
| `0x93b218` | — | — | DATA | No | Yes |
| `0x93b4a8` | — | — | DATA | No | Yes |
| `0x93b520` | — | — | DATA | No | Yes |
| `0x93b798` | — | — | DATA | No | Yes |
| `0x93b810` | — | — | DATA | No | Yes |
| `0x93b888` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplex`

```mermaid
classDiagram
    class CTaskComplex {
        CTask super_CTask
        CTask * m_pSubTask
        ~CTaskComplex()
        CTaskComplex()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933498`
