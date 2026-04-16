# Function: `CTaskComplexBeInGroup`

> **Qualified Name:** `CTaskComplexBeInGroup::CTaskComplexBeInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5430` |
| **Signature** | `void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID, bool bIsLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f5430` .. `0x6f548f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3892
DWARF DIE: edecb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID, bool bIsLeader)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5430
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID, bool bIsLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3892
   DWARF DIE: edecb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID,
   bool bIsLeader) */

void __thiscall
CTaskComplexBeInGroup::CTaskComplexBeInGroup
          (CTaskComplexBeInGroup *this,int iGroupID,bool bIsLeader)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iGroupID = iGroupID;
  this->m_bIsLeader = bIsLeader;
  this->m_pPed = (CPed *)0x0;
  this->m_pTaskMainGroup = (CTask *)0x0;
  this->m_pTaskSecondaryGroup = (CTask *)0x0;
  this->m_iTaskMainGroupType = 200;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexBeInGroup_00935190;
  this->m_iTaskSecondaryGroupSlot = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f544c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000061, 8)` | Direct function call |
| 1 | `0x6f544c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f5460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f5468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 5 | `0x6f5468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6f546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6f546c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f546c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f5470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6f5470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f5474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 13 | `0x6f5474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f5478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 15 | `0x6f5478` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935190, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5478` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f5478` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f5478` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f5478` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 20 | `0x6f547c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 21 | `0x6f547c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f548c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iGroupID | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 117 | 127 | 10 |
| bIsLeader | (register, 0x4010, 1) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupID | int | 1 |
| this | CTaskComplexBeInGroup * | 1 |
| bIsLeader | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5430 | — |
| stmt_0 | StmtNode | call | 0x6f544c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f544c | 1 |
| expr_3 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f5460 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5460 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f5468 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5468 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f546c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f546c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f546c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f546c | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f5470 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5470 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6f5474 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f5474 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f5478 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5478 | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935190, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5478 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5478 | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5478 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5478 | 19 |
| expr_39 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f547c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f547c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f548c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f544c | (ram, 0x329ba0, 8)((unique, 0x10000061, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000061, 8) | inferred |
| 1 | 0x6f544c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f5460 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f5460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f5468 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 5 | 0x6f5468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6f546c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 7 | 0x6f546c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 8 | 0x6f546c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6f546c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6f5470 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x6f5470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x6f5474 | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 13 | 0x6f5474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6f5478 | *((unique, 0x10000059, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000069, 8) | exact |
| 15 | 0x6f5478 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935190, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935190, 8) | inferred |
| 16 | 0x6f5478 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f5478 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f5478 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f5478 | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 20 | 0x6f547c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 21 | 0x6f547c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x6f548c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5430\n0x6f548c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5430 | 0x6f548c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5430\n0x6f548f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5430 | 0x6f548f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupID | int |
| parameter | this | CTaskComplexBeInGroup * |
| parameter | bIsLeader | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexBeInGroup["CTaskComplexBeInGroup"]
    CTaskComplexBeInGroup_caller["CTaskComplexBeInGroup"]
    CTaskComplexBeInGroup_caller --> CTaskComplexBeInGroup
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexBeInGroup -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f544c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948610` | — | — | DATA | No | Yes |
| `0x32eacc` | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | COMPUTED_CALL | Yes | Yes |
| `0x87fb30` | — | — | INDIRECTION | No | Yes |
| `0x8ee7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
