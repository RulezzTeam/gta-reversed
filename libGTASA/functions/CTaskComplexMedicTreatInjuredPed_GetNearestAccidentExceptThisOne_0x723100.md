# Function: `GetNearestAccidentExceptThisOne`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::GetNearestAccidentExceptThisOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723100` |
| **Signature** | `void GetNearestAccidentExceptThisOne(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos, CAccident * exclude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x723100` .. `0x723147` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:549
DWARF DIE: f6d0e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetNearestAccidentExceptThisOne(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos, CAccident * exclude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723100
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void GetNearestAccidentExceptThisOne(CTaskComplexMedicTreatInjuredPed * this, CVector * vPos, CAccident * exclude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: GetNearestFreeAccidentExceptThisOne @ 0x320240 | CAccidentManager
 * TYPE: CAccident * | CAccident
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:549
   DWARF DIE: f6d0e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetNearestAccidentExceptThisOne(CTaskComplexMedicTreatInjuredPed *
   this, CVector * vPos, CAccident * exclude) */

void __thiscall
CTaskComplexMedicTreatInjuredPed::GetNearestAccidentExceptThisOne
          (CTaskComplexMedicTreatInjuredPed *this,CVector *vPos,CAccident *exclude)

{
  CAccidentManager *this_00;
  CAccident *pCVar1;
  
  this->m_pAccident = (CAccident *)0x0;
  this_00 = GetAccidentManager();
  pCVar1 = CAccidentManager::GetNearestFreeAccidentExceptThisOne(this_00,vPos,exclude,true);
  this->m_pAccident = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x72311c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 3 | `0x723130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320240, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x723134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x723134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x723144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 34 | 36 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 34 | 5 |
| this | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| exclude | (register, 0x4010, 8) | ? | — | 34 | 34 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| exclude | CAccident * | 1 |
| vPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723100 | — |
| stmt_0 | StmtNode | store | 0x72311c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72311c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x723120 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_6 | StmtNode | call | 0x723130 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320240, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | store | 0x723134 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723134 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | return | 0x723144 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72311c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x72311c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x723120 | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 3 | 0x723130 | (register, 0x4000, 8) = (ram, 0x320240, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x320240, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x723134 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x723134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x723144 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x723100\n0x723144"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723100 | 0x723144 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x723100\n0x723147"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723100 | 0x723147 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | exclude | CAccident * |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x320240, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNearestAccidentExceptThisOne["GetNearestAccidentExceptThisOne"]
    GetAccidentManager_callee["GetAccidentManager"]
    GetNearestAccidentExceptThisOne -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccidentExceptThisOne_callee["GetNearestFreeAccidentExceptThisOne"]
    GetNearestAccidentExceptThisOne -->|"call"| GetNearestFreeAccidentExceptThisOne_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAccidentManager` | `—` | `0x329f90` | `0x723120` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccidentExceptThisOne` | `CAccidentManager` | `0x320240` | `0x723130` | No | Yes | GetNearestFreeAccidentExceptThisOne |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881eb0` | — | — | INDIRECTION | No | Yes |
| `0x8f7658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexMedicTreatInjuredPed::GetNearestAccidentExceptThisOne | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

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
