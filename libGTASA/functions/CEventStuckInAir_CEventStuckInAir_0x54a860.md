# Function: `CEventStuckInAir`

> **Qualified Name:** `CEventStuckInAir::CEventStuckInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a860` |
| **Signature** | `void CEventStuckInAir(CEventStuckInAir * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x54a860` .. `0x54a893` |

## Function Metadata

**Comment:**

Events.cpp:6491
DWARF DIE: 7bd602
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventStuckInAir(CEventStuckInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a860
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: void CEventStuckInAir(CEventStuckInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6491
   DWARF DIE: 7bd602
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventStuckInAir(CEventStuckInAir * this, CPed * pPed) */

void __thiscall CEventStuckInAir::CEventStuckInAir(CEventStuckInAir *this,CPed *pPed)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventStuckInAir_0092e190;
  this->m_pPed = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54a864` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x54a868` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54a868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 7 | `0x54a878` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92e190, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54a878` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a878` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54a878` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 11 | `0x54a87c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x54a87c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54a880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x54a880` | **CBRANCH** | `` | `(ram, 0x54a890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54a88c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 16 | `0x54a88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x54a88c` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x54a88c` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x54a890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPed | (register, 0x4008, 8) | ? | — | 22 | 55 | 33 |
| this | (register, 0x4000, 8) | ? | — | 45 | 50 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a860 | — |
| block_1 | BlockNode | B1 | 0x54a890 | — |
| block_2 | BlockNode | B2 | 0x54a884 | — |
| stmt_0 | StmtNode | store | 0x54a864 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a864 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a864 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54a868 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a868 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a868 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54a878 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a878 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92e190, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a878 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54a878 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a878 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x54a87c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a87c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a880 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54a880 | 14 |
| expr_29 | ExprNode | None (ram, 0x54a890, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x54a88c | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | return | 0x54a88c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a88c | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54a88c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x54a890 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a864 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54a864 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54a864 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54a868 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x54a868 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54a868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x54a878 | *((unique, 0x10000052, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | exact |
| 7 | 0x54a878 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92e190, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92e190, 8) | inferred |
| 8 | 0x54a878 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a878 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54a878 | (unique, 0x1000005a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000000a, 8) | inferred |
| 11 | 0x54a87c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x54a87c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x54a880 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54a880 | if ((unique, 0x31600, 1)) goto (ram, 0x54a890, 1) |  | (ram, 0x54a890, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x54a88c | (ram, 0x325aa0, 8)((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 16 | 0x54a88c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x54a88c | (unique, 0x10000062, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x54a88c | (unique, 0x1000006a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x54a890 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a860\n0x54a880"]
    BB1["Block 1\n0x54a890\n0x54a890"]
    BB2["Block 2\n0x54a884\n0x54a88c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a860 | 0x54a880 | 0 | 2 |
| 1 | 0x54a890 | 0x54a890 | 1 | 0 |
| 2 | 0x54a884 | 0x54a88c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a860\n0x54a883"]
    BB1["Block 1\n0x54a884\n0x54a88f"]
    BB2["Block 2\n0x54a890\n0x54a893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a860 | 0x54a883 | 9 |
| 1 | 0x54a884 | 0x54a88f | 3 |
| 2 | 0x54a890 | 0x54a893 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventStuckInAir * |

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
    CEventStuckInAir["CEventStuckInAir"]
    CEventStuckInAir_caller["CEventStuckInAir"]
    CEventStuckInAir_caller --> CEventStuckInAir
    RegisterReference_callee["RegisterReference"]
    CEventStuckInAir -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventStuckInAir` | `CEventStuckInAir` | `0x31e010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54a88c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400b8` | — | — | DATA | No | Yes |
| `0x31e01c` | CEventStuckInAir::CEventStuckInAir | CEventStuckInAir | COMPUTED_CALL | Yes | Yes |
| `0x8747a8` | — | — | INDIRECTION | No | Yes |
| `0x8c0380` | — | — | DATA | No | Yes |

## Class Context: `CEventStuckInAir`

```mermaid
classDiagram
    class CEventStuckInAir {
        CEvent super_CEvent
        CPed * m_pPed
        ~CEventStuckInAir()
        CEventStuckInAir()
        CEventStuckInAir()
        virtual ~CEventStuckInAir()
        virtual ~CEventStuckInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e180`
