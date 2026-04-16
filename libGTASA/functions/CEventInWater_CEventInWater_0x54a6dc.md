# Function: `CEventInWater`

> **Qualified Name:** `CEventInWater::CEventInWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a6dc` |
| **Signature** | `void CEventInWater(CEventInWater * this, float fBuoyancyFraction)` |
| **Return Type** | `void` |
| **Namespace** | `CEventInWater` |
| **Class** | `CEventInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x54a6dc` .. `0x54a6fb` |

## Function Metadata

**Comment:**

Events.cpp:6440
DWARF DIE: 7bd2e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventInWater(CEventInWater * this, float fBuoyancyFraction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a6dc
 * Qualified namespace: CEventInWater
 * Class / struct (namespace): CEventInWater
 * Signature: void CEventInWater(CEventInWater * this, float fBuoyancyFraction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CEventInWater * | CEventInWater
 */

/* Events.cpp:6440
   DWARF DIE: 7bd2e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventInWater(CEventInWater * this, float fBuoyancyFraction) */

void __thiscall CEventInWater::CEventInWater(CEventInWater *this,float fBuoyancyFraction)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  this->m_fBuoyancyFraction = fBuoyancyFraction;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092e0f8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54a6dc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x54a6e0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54a6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x54a6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54a6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 9 | `0x54a6f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92e0f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54a6f4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54a6f4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54a6f4` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 13 | `0x54a6f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBuoyancyFraction | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 25 | 30 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBuoyancyFraction | float | 1 |
| this | CEventInWater * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a6dc | — |
| stmt_0 | StmtNode | store | 0x54a6dc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a6dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a6dc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54a6e0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a6e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a6e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54a6ec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a6ec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x54a6f4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54a6f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92e0f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a6f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a6f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a6f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x54a6f8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a6dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54a6dc | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54a6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54a6e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x54a6e0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54a6e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x54a6ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x54a6ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x54a6f4 | *((unique, 0x10000048, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | exact |
| 9 | 0x54a6f4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92e0f8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92e0f8, 8) | inferred |
| 10 | 0x54a6f4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54a6f4 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54a6f4 | (unique, 0x10000050, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000000, 8) | inferred |
| 13 | 0x54a6f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a6dc\n0x54a6f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a6dc | 0x54a6f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a6dc\n0x54a6fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a6dc | 0x54a6fb | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBuoyancyFraction | float |
| parameter | this | CEventInWater * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventInWater["CEventInWater"]
    CEventInWater_caller["CEventInWater"]
    CEventInWater_caller --> CEventInWater
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventInWater` | `CEventInWater` | `0x3311c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949990` | — | — | DATA | No | Yes |
| `0x3311cc` | CEventInWater::CEventInWater | CEventInWater | COMPUTED_CALL | Yes | Yes |
| `0x874788` | — | — | INDIRECTION | No | Yes |
| `0x8c0310` | — | — | DATA | No | Yes |

## Class Context: `CEventInWater`

```mermaid
classDiagram
    class CEventInWater {
        CEvent super_CEvent
        float m_fBuoyancyFraction
        CEventInWater()
        CEventInWater()
        virtual ~CEventInWater()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e0e8`
