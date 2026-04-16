# Function: `CTaskSimpleAffectSecondaryBehaviour`

> **Qualified Name:** `CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e59c` |
| **Signature** | `void CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int iType, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Class** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x75e59c` .. `0x75e5eb` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:642
DWARF DIE: 105f2fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int iType, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e59c
 * Qualified namespace: CTaskSimpleAffectSecondaryBehaviour
 * Class / struct (namespace): CTaskSimpleAffectSecondaryBehaviour
 * Signature: void CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int iType, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 */

/* TaskSecondary.cpp:642
   DWARF DIE: 105f2fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int
   iType, CTask * pTask) */

void __thiscall
CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour
          (CTaskSimpleAffectSecondaryBehaviour *this,bool bAdd,int iType,CTask *pTask)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bAdd = bAdd;
  this->m_iType = iType;
  this->m_pTask = pTask;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAffectSecondaryBehaviour_0093b110;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e5bc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x75e5bc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x75e5c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 5 | `0x75e5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 7 | `0x75e5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75e5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 9 | `0x75e5d8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93b110, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e5d8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75e5d8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e5d8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75e5d8` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x75e5e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iType | (register, 0x4010, 4) | ? | — | 39 | 39 | 0 |
| bAdd | (register, 0x4008, 1) | ? | — | 37 | 37 | 0 |
| pTask | (register, 0x4018, 8) | ? | — | 41 | 41 | 0 |
| this | (register, 0x4000, 8) | ? | — | 108 | 114 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| bAdd | bool | 1 |
| pTask | CTask * | 1 |
| this | CTaskSimpleAffectSecondaryBehaviour * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e59c | — |
| stmt_0 | StmtNode | call | 0x75e5bc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e5bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75e5c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e5c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75e5cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e5cc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | store | 0x75e5d0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e5d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75e5d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93b110, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75e5d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e5d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e5d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e5d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x75e5e8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e5bc | (ram, 0x32b7f0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x75e5bc | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75e5c8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x75e5c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x75e5cc | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 5 | 0x75e5cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x75e5d0 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 7 | 0x75e5d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75e5d8 | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 9 | 0x75e5d8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93b110, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93b110, 8) | inferred |
| 10 | 0x75e5d8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75e5d8 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75e5d8 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75e5d8 | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x75e5e8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x75e59c\n0x75e5e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e59c | 0x75e5e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75e59c\n0x75e5eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e59c | 0x75e5eb | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | bAdd | bool |
| parameter | pTask | CTask * |
| parameter | this | CTaskSimpleAffectSecondaryBehaviour * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAffectSecondaryBehaviour["CTaskSimpleAffectSecondaryBehaviour"]
    CTaskSimpleAffectSecondaryBehaviour_caller["CTaskSimpleAffectSecondaryBehaviour"]
    CTaskSimpleAffectSecondaryBehaviour_caller --> CTaskSimpleAffectSecondaryBehaviour
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleAffectSecondaryBehaviour -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x31dcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e5bc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff08` | — | — | DATA | No | Yes |
| `0x31dcbc` | CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | COMPUTED_CALL | Yes | Yes |
| `0x883f28` | — | — | INDIRECTION | No | Yes |
| `0x8ffe70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAffectSecondaryBehaviour`

```mermaid
classDiagram
    class CTaskSimpleAffectSecondaryBehaviour {
        CTaskSimple super_CTaskSimple
        bool m_bAdd
        int m_iType
        CTask * m_pTask
        CTaskSimpleAffectSecondaryBehaviour()
        CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b100`
