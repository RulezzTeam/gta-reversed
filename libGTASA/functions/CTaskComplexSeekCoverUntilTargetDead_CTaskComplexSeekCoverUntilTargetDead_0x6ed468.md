# Function: `CTaskComplexSeekCoverUntilTargetDead`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed468` |
| **Signature** | `void CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, int iGroupId)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6ed468` .. `0x6ed4a3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10458
DWARF DIE: ebb7ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, int iGroupId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed468
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: void CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, int iGroupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10458
   DWARF DIE: ebb7ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, int iGroupId)
    */

void __thiscall
CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead
          (CTaskComplexSeekCoverUntilTargetDead *this,int iGroupId)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iGroupId = iGroupId;
  this->m_pTargetPed = (CPed *)0x0;
  this->m_pCoverPed = (CPed *)0x0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSeekCoverUntilTargetDead_00934288;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed47c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x6ed47c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6ed488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ed48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6ed48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6ed48c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ed48c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 9 | `0x6ed494` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934288, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ed494` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ed494` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ed494` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ed494` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x6ed4a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupId | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 80 | 86 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupId | int | 1 |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed468 | — |
| stmt_0 | StmtNode | call | 0x6ed47c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed47c | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ed488 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed488 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ed48c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6ed48c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed48c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed48c | 7 |
| expr_15 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6ed494 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed494 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934288, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed494 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed494 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed494 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed494 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6ed4a0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed47c | (ram, 0x329ba0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x6ed47c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ed488 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6ed488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6ed48c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 5 | 0x6ed48c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x6ed48c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6ed48c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6ed494 | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 9 | 0x6ed494 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934288, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934288, 8) | inferred |
| 10 | 0x6ed494 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ed494 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ed494 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ed494 | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x6ed4a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed468\n0x6ed4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed468 | 0x6ed4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed468\n0x6ed4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed468 | 0x6ed4a3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupId | int |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSeekCoverUntilTargetDead["CTaskComplexSeekCoverUntilTargetDead"]
    CTaskComplexSeekCoverUntilTargetDead_caller["CTaskComplexSeekCoverUntilTargetDead"]
    CTaskComplexSeekCoverUntilTargetDead_caller --> CTaskComplexSeekCoverUntilTargetDead
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSeekCoverUntilTargetDead -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x325560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ed47c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b60` | — | — | DATA | No | Yes |
| `0x32556c` | CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | COMPUTED_CALL | Yes | Yes |
| `0x87f2c0` | — | — | INDIRECTION | No | Yes |
| `0x8ec6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
