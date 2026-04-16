# Function: `~CEventStuckInAir`

> **Qualified Name:** `CEventStuckInAir::~CEventStuckInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a894` |
| **Signature** | `void ~CEventStuckInAir(CEventStuckInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54a894` .. `0x54a8bb` |

## Function Metadata

**Comment:**

Events.cpp:6503
DWARF DIE: 7bd648
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventStuckInAir(CEventStuckInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a894
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: void ~CEventStuckInAir(CEventStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6503
   DWARF DIE: 7bd648
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventStuckInAir(CEventStuckInAir * this) */

void __thiscall CEventStuckInAir::~CEventStuckInAir(CEventStuckInAir *this)

{
  CPed *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventStuckInAir_0092e190;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x54a8a4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92e190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a8a4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a8a4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54a8a4` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x54a8a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x54a8a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54a8ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x54a8ac` | **CBRANCH** | `` | `(ram, 0x54a8b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54a8b4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 10 | `0x54a8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x54a8b4` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x54a8b4` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x54a8b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 39 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a894 | — |
| block_1 | BlockNode | B1 | 0x54a8b8 | — |
| block_2 | BlockNode | B2 | 0x54a8b0 | — |
| stmt_0 | StmtNode | store | 0x54a8a4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a8a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92e190, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a8a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a8a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a8a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54a8a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a8a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a8ac | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x54a8ac | 8 |
| expr_17 | ExprNode | None (ram, 0x54a8b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x54a8b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x54a8b4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a8b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a8b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x54a8b8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a8a4 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x54a8a4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92e190, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92e190, 8) | inferred |
| 2 | 0x54a8a4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54a8a4 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54a8a4 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x54a8a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x54a8a8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x54a8ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54a8ac | if ((unique, 0x31600, 1)) goto (ram, 0x54a8b8, 1) |  | (ram, 0x54a8b8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x54a8b4 | (ram, 0x32e120, 8)((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x54a8b4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x54a8b4 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x54a8b4 | (unique, 0x1000003a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x54a8b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a894\n0x54a8ac"]
    BB1["Block 1\n0x54a8b8\n0x54a8b8"]
    BB2["Block 2\n0x54a8b0\n0x54a8b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a894 | 0x54a8ac | 0 | 2 |
| 1 | 0x54a8b8 | 0x54a8b8 | 1 | 0 |
| 2 | 0x54a8b0 | 0x54a8b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54a894\n0x54a8af"]
    BB1["Block 1\n0x54a8b0\n0x54a8b7"]
    BB2["Block 2\n0x54a8b8\n0x54a8bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a894 | 0x54a8af | 7 |
| 1 | 0x54a8b0 | 0x54a8b7 | 2 |
| 2 | 0x54a8b8 | 0x54a8bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventStuckInAir["~CEventStuckInAir"]
    _CEventStuckInAir_caller["~CEventStuckInAir"]
    _CEventStuckInAir_caller --> _CEventStuckInAir
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventStuckInAir -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventStuckInAir` | `CEventStuckInAir` | `0x31d6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54a8b4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc00` | — | — | DATA | No | Yes |
| `0x31d6ac` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | COMPUTED_CALL | Yes | Yes |
| `0x8747b0` | — | — | INDIRECTION | No | Yes |
| `0x8c0398` | — | — | DATA | No | Yes |
| `0x92e190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | DATA | Yes | Yes |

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
