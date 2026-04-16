# Function: `CTaskSimplePlayerOnFire`

> **Qualified Name:** `CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f67e0` |
| **Signature** | `void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFire` |
| **Class** | `CTaskSimplePlayerOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f67e0` .. `0x6f681b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4813
DWARF DIE: ee13ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f67e0
 * Qualified namespace: CTaskSimplePlayerOnFire
 * Class / struct (namespace): CTaskSimplePlayerOnFire
 * Signature: void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 */

/* TaskBasic.cpp:4813
   DWARF DIE: ee13ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this) */

void __thiscall CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire *this)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  this->m_bAddedDamageEvent = false;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayerOnFire_00935460;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f67f0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000091, 8)` | Direct function call |
| 1 | `0x6f67f0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f67fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6f67fc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f67fc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f67fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f67fc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f67fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6f6800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x6f6800` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6800` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f6800` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6800` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6f6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6f6804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f680c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 17 | `0x6f680c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935460, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f680c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f680c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f680c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f680c` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 22 | `0x6f6818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 71 | 86 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFire * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f67e0 | — |
| stmt_0 | StmtNode | call | 0x6f67f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f67f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f67fc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f67fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f67fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f67fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f67fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f67fc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6f6800 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6800 | 9 |
| expr_19 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6800 | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6800 | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6800 | 12 |
| expr_25 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f6800 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6f6804 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6804 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6f680c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f680c | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f680c | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f680c | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f680c | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f680c | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000009, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f6818 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f67f0 | (ram, 0x32b7f0, 8)((unique, 0x10000091, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000091, 8) | inferred |
| 1 | 0x6f67f0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f67fc | *((unique, 0x10000059, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4) | exact |
| 3 | 0x6f67fc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f67fc | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f67fc | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f67fc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6f67fc | *((unique, 0x10000069, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | exact |
| 8 | 0x6f6800 | *((unique, 0x10000079, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | exact |
| 9 | 0x6f6800 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f6800 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6f6800 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f6800 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x9, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x9, 8) | inferred |
| 13 | 0x6f6800 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 14 | 0x6f6804 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x6f6804 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6f680c | *((unique, 0x10000049, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8) | exact |
| 17 | 0x6f680c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935460, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935460, 8) | inferred |
| 18 | 0x6f680c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f680c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f680c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f680c | (unique, 0x10000099, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000009, 8) | inferred |
| 22 | 0x6f6818 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f67e0\n0x6f6818"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f67e0 | 0x6f6818 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f67e0\n0x6f681b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f67e0 | 0x6f681b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayerOnFire["CTaskSimplePlayerOnFire"]
    CTaskSimplePlayerOnFire_caller["CTaskSimplePlayerOnFire"]
    CTaskSimplePlayerOnFire_caller --> CTaskSimplePlayerOnFire
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePlayerOnFire -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x32f020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f67f0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488c0` | — | — | DATA | No | Yes |
| `0x32f02c` | CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | COMPUTED_CALL | Yes | Yes |
| `0x87fc98` | — | — | INDIRECTION | No | Yes |
| `0x8eed30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFire`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFire {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        bool m_bAddedDamageEvent
        CTaskSimplePlayerOnFire()
        CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935450`
