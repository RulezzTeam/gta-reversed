# Function: `GetNearestAccident`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::GetNearestAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722eb0` |
| **Signature** | `void GetNearestAccident(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x722eb0` .. `0x722ee7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:543
DWARF DIE: f6ccea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetNearestAccident(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722eb0
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void GetNearestAccident(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: GetNearestFreeAccident @ 0x3210c0 | CAccidentManager
 * TYPE: CAccident * | CAccident
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:543
   DWARF DIE: f6ccea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetNearestAccident(CTaskComplexMedicTreatInjuredPed * this,
   CVector * vPos) */

void __thiscall
CTaskComplexMedicTreatInjuredPed::GetNearestAccident
          (CTaskComplexMedicTreatInjuredPed *this,CVector *vPos)

{
  CAccidentManager *this_00;
  CAccident *pCVar1;
  
  this->m_pAccident = (CAccident *)0x0;
  this_00 = GetAccidentManager();
  pCVar1 = CAccidentManager::GetNearestFreeAccident(this_00,vPos,true);
  this->m_pAccident = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x722ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x722ec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 3 | `0x722ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4 | `0x722ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x722ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x722ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 31 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 29 | 4 |
| this | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| vPos | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| vPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722eb0 | — |
| stmt_0 | StmtNode | store | 0x722ec4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722ec4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x722ec8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_6 | StmtNode | call | 0x722ed4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | store | 0x722ed8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x722ed8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | return | 0x722ee4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722ec4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x722ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x722ec8 | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 3 | 0x722ed4 | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x722ed8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x722ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x722ee4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722eb0\n0x722ee4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722eb0 | 0x722ee4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722eb0\n0x722ee7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722eb0 | 0x722ee7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3210c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNearestAccident["GetNearestAccident"]
    GetAccidentManager_callee["GetAccidentManager"]
    GetNearestAccident -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    GetNearestAccident -->|"call"| GetNearestFreeAccident_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAccidentManager` | `—` | `0x329f90` | `0x722ec8` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x722ed4` | No | Yes | GetNearestFreeAccident |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e98` | — | — | INDIRECTION | No | Yes |
| `0x8f7600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexMedicTreatInjuredPed::GetNearestAccident | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
