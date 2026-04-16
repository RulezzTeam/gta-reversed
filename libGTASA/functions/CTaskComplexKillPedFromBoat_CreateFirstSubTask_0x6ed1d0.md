# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedFromBoat::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed1d0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedFromBoat` |
| **Class** | `CTaskComplexKillPedFromBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6ed1d0` .. `0x6ed21b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10365
DWARF DIE: ebb403
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed1d0
 * Qualified namespace: CTaskComplexKillPedFromBoat
 * Class / struct (namespace): CTaskComplexKillPedFromBoat
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10365
   DWARF DIE: ebb403
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedFromBoat * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedFromBoat::CreateFirstSubTask(CTaskComplexKillPedFromBoat *this,CPed *pPed)

{
  CTaskSimpleStandStill *this_00;
  
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x200000;
  this_00 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,true,false,8.0);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ed1e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 2 | `0x6ed1e0` | **CAST** | `(unique, 0x1000001a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x6ed1e8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200000, 8)` | Bitwise OR |
| 4 | `0x6ed1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x4048, 8)` | Store value to memory address |
| 5 | `0x6ed1ec` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x6ed1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 7 | `0x6ed208` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 8 | `0x6ed210` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6ed218` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002a, 8)` | Return from current function |
| 10 | `0x6ed218` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 50 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 102 | 102 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedFromBoat * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed1d0 | — |
| stmt_0 | StmtNode | assignment | 0x6ed1dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ed1e0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed1e0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed1e8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ed1ec | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed1ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6ed1f0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ed208 | 7 |
| expr_15 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1,... | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed210 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6ed218 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed218 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed1dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6ed1e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 2 | 0x6ed1e0 | (unique, 0x1000001a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000001a, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x6ed1e8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200000, 8) | inferred |
| 4 | 0x6ed1ec | *((unique, 0x10000022, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x4048, 8) | exact |
| 5 | 0x6ed1ec | (unique, 0x10000022, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000022, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x6ed1f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6ed208 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 8 | 0x6ed210 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6ed218 | return (unique, 0x1000002a, 8) |  | (const, 0x0, 8), (unique, 0x1000002a, 8) | inferred |
| 10 | 0x6ed218 | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed1d0\n0x6ed218"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed1d0 | 0x6ed218 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed1d0\n0x6ed21b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed1d0 | 0x6ed21b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedFromBoat * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed1f0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ed208` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2a8` | — | — | INDIRECTION | No | Yes |
| `0x8ec668` | — | — | DATA | No | Yes |
| `0x934268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedFromBoat::CreateFirstSubTask | CTaskComplexKillPedFromBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedFromBoat`

```mermaid
classDiagram
    class CTaskComplexKillPedFromBoat {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexKillPedFromBoat()
        CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934200`
