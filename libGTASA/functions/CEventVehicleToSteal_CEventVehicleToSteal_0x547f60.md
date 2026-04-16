# Function: `CEventVehicleToSteal`

> **Qualified Name:** `CEventVehicleToSteal::CEventVehicleToSteal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547f60` |
| **Signature** | `void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleToSteal` |
| **Class** | `CEventVehicleToSteal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x547f60` .. `0x547f93` |

## Function Metadata

**Comment:**

Events.cpp:4732
DWARF DIE: 7b8b57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547f60
 * Qualified namespace: CEventVehicleToSteal
 * Class / struct (namespace): CEventVehicleToSteal
 * Signature: void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventVehicleToSteal * | CEventVehicleToSteal
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4732
   DWARF DIE: 7b8b57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle *
   pVehicle) */

void __thiscall
CEventVehicleToSteal::CEventVehicleToSteal(CEventVehicleToSteal *this,CVehicle *pVehicle)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleToSteal_0092dae0;
  this->m_pVehicle = pVehicle;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x547f64` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x547f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x547f68` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 7 | `0x547f78` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92dae0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547f78` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547f78` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547f78` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 11 | `0x547f7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x547f7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x547f80` | **CBRANCH** | `` | `(ram, 0x547f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x547f8c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 16 | `0x547f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x547f8c` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x547f8c` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x547f90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 50 | 5 |
| pVehicle | (register, 0x4008, 8) | ? | — | 22 | 55 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleToSteal * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547f60 | — |
| block_1 | BlockNode | B1 | 0x547f90 | — |
| block_2 | BlockNode | B2 | 0x547f84 | — |
| stmt_0 | StmtNode | store | 0x547f64 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x547f64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x547f64 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x547f68 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x547f68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547f68 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x547f78 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547f78 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92dae0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547f78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547f78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547f78 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x547f7c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547f7c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x547f80 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x547f80 | 14 |
| expr_29 | ExprNode | None (ram, 0x547f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x547f8c | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | return | 0x547f8c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547f8c | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x547f8c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x547f90 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547f64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x547f64 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x547f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x547f68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x547f68 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547f68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x547f78 | *((unique, 0x10000052, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | exact |
| 7 | 0x547f78 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92dae0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92dae0, 8) | inferred |
| 8 | 0x547f78 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547f78 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547f78 | (unique, 0x1000005a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000000a, 8) | inferred |
| 11 | 0x547f7c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x547f7c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x547f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x547f80 | if ((unique, 0x31600, 1)) goto (ram, 0x547f90, 1) |  | (ram, 0x547f90, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x547f8c | (ram, 0x325aa0, 8)((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 16 | 0x547f8c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x547f8c | (unique, 0x10000062, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x547f8c | (unique, 0x1000006a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x547f90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547f60\n0x547f80"]
    BB1["Block 1\n0x547f90\n0x547f90"]
    BB2["Block 2\n0x547f84\n0x547f8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547f60 | 0x547f80 | 0 | 2 |
| 1 | 0x547f90 | 0x547f90 | 1 | 0 |
| 2 | 0x547f84 | 0x547f8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547f60\n0x547f83"]
    BB1["Block 1\n0x547f84\n0x547f8f"]
    BB2["Block 2\n0x547f90\n0x547f93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547f60 | 0x547f83 | 9 |
| 1 | 0x547f84 | 0x547f8f | 3 |
| 2 | 0x547f90 | 0x547f93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleToSteal * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleToSteal["CEventVehicleToSteal"]
    CEventVehicleToSteal_caller["CEventVehicleToSteal"]
    CEventVehicleToSteal_caller --> CEventVehicleToSteal
    RegisterReference_callee["RegisterReference"]
    CEventVehicleToSteal -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x31c2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x547f8c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f220` | — | — | DATA | No | Yes |
| `0x31c2ec` | CEventVehicleToSteal::CEventVehicleToSteal | CEventVehicleToSteal | COMPUTED_CALL | Yes | Yes |
| `0x874550` | — | — | INDIRECTION | No | Yes |
| `0x8bfae8` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleToSteal`

```mermaid
classDiagram
    class CEventVehicleToSteal {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        CEventVehicleToSteal()
        ~CEventVehicleToSteal()
        CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dad0`
