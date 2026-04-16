# Function: `CEventVehicleHitAndRun`

> **Qualified Name:** `CEventVehicleHitAndRun::CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54712c` |
| **Signature** | `void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed * pKnockedDownPed, CVehicle * pInflictor)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x54712c` .. `0x54717f` |

## Function Metadata

**Comment:**

Events.cpp:4106
DWARF DIE: 7b6a7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed * pKnockedDownPed, CVehicle * pInflictor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54712c
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed * pKnockedDownPed, CVehicle * pInflictor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * * | CPed
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4106
   DWARF DIE: 7b6a7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed *
   pKnockedDownPed, CVehicle * pInflictor) */

void __thiscall
CEventVehicleHitAndRun::CEventVehicleHitAndRun
          (CEventVehicleHitAndRun *this,CPed *pKnockedDownPed,CVehicle *pInflictor)

{
  CPed **ppAddress;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleHitAndRun_0092d570;
  ppAddress = &this->m_pKnockedDownPed;
  *ppAddress = pKnockedDownPed;
  this->m_pInflictor = pInflictor;
  CEntity::RegisterReference((CEntity *)pInflictor,(CEntity **)&this->m_pInflictor);
  CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54713c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54713c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x547140` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | Store value to memory address |
| 7 | `0x547158` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92d570, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547158` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547158` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547158` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 11 | `0x54715c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x54715c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547160` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8)` | Store value to memory address |
| 14 | `0x547160` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x547168` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 16 | `0x547168` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 17 | `0x547168` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x54716c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 19 | `0x54717c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000082, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 20 | `0x54717c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x54717c` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x54717c` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInflictor | (register, 0x4010, 8) | ? | — | 43 | 102 | 59 |
| ppAddress | (register, 0x4098, 8) | ? | — | 40 | 105 | 65 |
| this | (register, 0x4000, 8) | ? | — | 91 | 97 | 6 |
| pKnockedDownPed | (register, 0x4008, 8) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInflictor | CVehicle * | 1 |
| this | CEventVehicleHitAndRun * | 1 |
| pKnockedDownPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54712c | — |
| stmt_0 | StmtNode | store | 0x54713c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54713c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54713c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x547140 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x547140 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547140 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x547158 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547158 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92d570, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547158 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547158 | 9 |
| expr_19 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547158 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | store | 0x54715c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54715c | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x547160 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547160 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x547168 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547168 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547168 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54716c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | call | 0x54717c | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_40 | StmtNode | return | 0x54717c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54717c | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54717c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54713c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54713c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54713c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x547140 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x547140 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547140 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0xc, 8) | inferred |
| 6 | 0x547158 | *((unique, 0x10000062, 8)) = (unique, 0x1000006a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | exact |
| 7 | 0x547158 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92d570, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92d570, 8) | inferred |
| 8 | 0x547158 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547158 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547158 | (unique, 0x1000006a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000012, 8) | inferred |
| 11 | 0x54715c | *((register, 0x4098, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | exact |
| 12 | 0x54715c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x547160 | *((register, 0x4040, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 14 | 0x547160 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x547168 | (ram, 0x325aa0, 8)((unique, 0x10000072, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | inferred |
| 16 | 0x547168 | (unique, 0x10000072, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x547168 | (unique, 0x1000007a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x54716c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 19 | 0x54717c | (ram, 0x325aa0, 8)((unique, 0x10000082, 8), (unique, 0x1000008a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | inferred |
| 20 | 0x54717c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x54717c | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x54717c | (unique, 0x1000008a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000008a, 8) | (register, 0x4098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54712c\n0x54717c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54712c | 0x54717c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54712c\n0x54717f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54712c | 0x54717f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInflictor | CVehicle * |
| parameter | this | CEventVehicleHitAndRun * |
| parameter | pKnockedDownPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleHitAndRun["CEventVehicleHitAndRun"]
    CEventVehicleHitAndRun_caller["CEventVehicleHitAndRun"]
    CEventVehicleHitAndRun_caller --> CEventVehicleHitAndRun
    RegisterReference_callee["RegisterReference"]
    CEventVehicleHitAndRun -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventVehicleHitAndRun -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x32ebf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x547168` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54717c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486a8` | — | — | DATA | No | Yes |
| `0x32ebfc` | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | COMPUTED_CALL | Yes | Yes |
| `0x874438` | — | — | INDIRECTION | No | Yes |
| `0x8bf6f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | WRITE | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
