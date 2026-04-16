# Function: `CEventPedToChase`

> **Qualified Name:** `CEventPedToChase::CEventPedToChase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547938` |
| **Signature** | `void CEventPedToChase(CEventPedToChase * this, CPed * pPedToChase)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedToChase` |
| **Class** | `CEventPedToChase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x547938` .. `0x54796b` |

## Function Metadata

**Comment:**

Events.cpp:4511
DWARF DIE: 7b7c80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPedToChase(CEventPedToChase * this, CPed * pPedToChase)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547938
 * Qualified namespace: CEventPedToChase
 * Class / struct (namespace): CEventPedToChase
 * Signature: void CEventPedToChase(CEventPedToChase * this, CPed * pPedToChase)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventPedToChase * | CEventPedToChase
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4511
   DWARF DIE: 7b7c80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPedToChase(CEventPedToChase * this, CPed * pPedToChase) */

void __thiscall CEventPedToChase::CEventPedToChase(CEventPedToChase *this,CPed *pPedToChase)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPedToChase_0092d910;
  this->m_pPedToChase = pPedToChase;
  if (pPedToChase != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPedToChase,(CEntity **)&this->m_pPedToChase);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54793c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54793c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54793c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x547940` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 7 | `0x547950` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d910, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547950` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547950` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547950` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 11 | `0x547954` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x547954` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x547958` | **CBRANCH** | `` | `(ram, 0x547968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x547964` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 16 | `0x547964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x547964` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x547964` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x547968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPedToChase | (register, 0x4008, 8) | ? | — | 22 | 55 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedToChase * | 1 |
| pPedToChase | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547938 | — |
| block_1 | BlockNode | B1 | 0x547968 | — |
| block_2 | BlockNode | B2 | 0x54795c | — |
| stmt_0 | StmtNode | store | 0x54793c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54793c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54793c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x547940 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x547940 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547940 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x547950 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547950 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d910, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547950 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547950 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547950 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x547954 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547954 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x547958 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x547958 | 14 |
| expr_29 | ExprNode | None (ram, 0x547968, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x547964 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | return | 0x547964 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547964 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x547964 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x547968 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54793c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54793c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54793c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x547940 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x547940 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x547950 | *((unique, 0x10000052, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | exact |
| 7 | 0x547950 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d910, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d910, 8) | inferred |
| 8 | 0x547950 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547950 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547950 | (unique, 0x1000005a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000000a, 8) | inferred |
| 11 | 0x547954 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x547954 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x547958 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x547958 | if ((unique, 0x31600, 1)) goto (ram, 0x547968, 1) |  | (ram, 0x547968, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x547964 | (ram, 0x325aa0, 8)((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 16 | 0x547964 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x547964 | (unique, 0x10000062, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x547964 | (unique, 0x1000006a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x547968 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547938\n0x547958"]
    BB1["Block 1\n0x547968\n0x547968"]
    BB2["Block 2\n0x54795c\n0x547964"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547938 | 0x547958 | 0 | 2 |
| 1 | 0x547968 | 0x547968 | 1 | 0 |
| 2 | 0x54795c | 0x547964 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547938\n0x54795b"]
    BB1["Block 1\n0x54795c\n0x547967"]
    BB2["Block 2\n0x547968\n0x54796b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547938 | 0x54795b | 9 |
| 1 | 0x54795c | 0x547967 | 3 |
| 2 | 0x547968 | 0x54796b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToChase * |
| parameter | pPedToChase | CPed * |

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
    CEventPedToChase["CEventPedToChase"]
    CEventPedToChase_caller["CEventPedToChase"]
    CEventPedToChase_caller --> CEventPedToChase
    RegisterReference_callee["RegisterReference"]
    CEventPedToChase -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPedToChase` | `CEventPedToChase` | `0x31d700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x547964` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc30` | — | — | DATA | No | Yes |
| `0x31d70c` | CEventPedToChase::CEventPedToChase | CEventPedToChase | COMPUTED_CALL | Yes | Yes |
| `0x8744e8` | — | — | INDIRECTION | No | Yes |
| `0x8bf970` | — | — | DATA | No | Yes |

## Class Context: `CEventPedToChase`

```mermaid
classDiagram
    class CEventPedToChase {
        CEvent super_CEvent
        CPed * m_pPedToChase
        CEventPedToChase()
        ~CEventPedToChase()
        CEventPedToChase()
        virtual ~CEventPedToChase()
        virtual ~CEventPedToChase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d900`
