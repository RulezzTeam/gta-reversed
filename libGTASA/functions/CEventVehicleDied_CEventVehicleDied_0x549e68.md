# Function: `CEventVehicleDied`

> **Qualified Name:** `CEventVehicleDied::CEventVehicleDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549e68` |
| **Signature** | `void CEventVehicleDied(CEventVehicleDied * this, CVehicle * pDeadVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x549e68` .. `0x549e97` |

## Function Metadata

**Comment:**

Events.cpp:5888
DWARF DIE: 7bb8f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventVehicleDied(CEventVehicleDied * this, CVehicle * pDeadVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549e68
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: void CEventVehicleDied(CEventVehicleDied * this, CVehicle * pDeadVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5888
   DWARF DIE: 7bb8f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventVehicleDied(CEventVehicleDied * this, CVehicle *
   pDeadVehicle) */

void __thiscall CEventVehicleDied::CEventVehicleDied(CEventVehicleDied *this,CVehicle *pDeadVehicle)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleDied_0092df28;
  this->m_pDeadVehicle = pDeadVehicle;
  this->m_bLeavingVehicle = false;
  CEntity::RegisterReference((CEntity *)pDeadVehicle,(CEntity **)&this->m_pDeadVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x549e68` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x549e6c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x549e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x549e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000061, 8)` | Store value to memory address |
| 7 | `0x549e80` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92df28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x549e80` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x549e80` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x549e80` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 11 | `0x549e84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x549e84` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x549e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x549e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x549e94` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000069, 8), (unique, 0x10000071, 8)` | Direct function call |
| 16 | `0x549e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x549e94` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x549e94` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDeadVehicle | (register, 0x4008, 8) | ? | — | 22 | 55 | 33 |
| this | (register, 0x4000, 8) | ? | — | 44 | 50 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDeadVehicle | CVehicle * | 1 |
| this | CEventVehicleDied * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549e68 | — |
| stmt_0 | StmtNode | store | 0x549e68 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x549e68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549e68 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x549e6c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x549e6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549e6c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x549e80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000061, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549e80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92df28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x549e80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549e80 | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x549e80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000009, 8) | — | — |
| stmt_22 | StmtNode | store | 0x549e84 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549e84 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x549e88 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x549e88 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x549e94 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000069, 8), (unique, 0x10000071, 8) | — | — |
| stmt_32 | StmtNode | return | 0x549e94 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x549e94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549e94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549e68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x549e68 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x549e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 3 | 0x549e6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x549e6c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x549e6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0xc, 8) | inferred |
| 6 | 0x549e80 | *((unique, 0x10000059, 8)) = (unique, 0x10000061, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x10000061, 8) | exact |
| 7 | 0x549e80 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92df28, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92df28, 8) | inferred |
| 8 | 0x549e80 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x549e80 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x549e80 | (unique, 0x10000061, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000009, 8) | inferred |
| 11 | 0x549e84 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x549e84 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x549e88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x549e88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x549e94 | (ram, 0x325aa0, 8)((unique, 0x10000069, 8), (unique, 0x10000071, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000069, 8), (unique, 0x10000071, 8) | inferred |
| 16 | 0x549e94 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x549e94 | (unique, 0x10000069, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x549e94 | (unique, 0x10000071, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549e68\n0x549e94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549e68 | 0x549e94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549e68\n0x549e97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549e68 | 0x549e97 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDeadVehicle | CVehicle * |
| parameter | this | CEventVehicleDied * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleDied["CEventVehicleDied"]
    CEventVehicleDied_caller["CEventVehicleDied"]
    CEventVehicleDied_caller --> CEventVehicleDied
    RegisterReference_callee["RegisterReference"]
    CEventVehicleDied -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventVehicleDied` | `CEventVehicleDied` | `0x31b670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x549e94` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ebe8` | — | — | DATA | No | Yes |
| `0x31b67c` | CEventVehicleDied::CEventVehicleDied | CEventVehicleDied | COMPUTED_CALL | Yes | Yes |
| `0x8746d0` | — | — | INDIRECTION | No | Yes |
| `0x8c0090` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDied`

```mermaid
classDiagram
    class CEventVehicleDied {
        CEvent super_CEvent
        CVehicle * m_pDeadVehicle
        bool m_bLeavingVehicle
        CEventVehicleDied()
        ~CEventVehicleDied()
        CEventVehicleDied()
        virtual ~CEventVehicleDied()
        virtual ~CEventVehicleDied()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92df18`
