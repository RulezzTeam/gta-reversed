# Function: `CEventDeath`

> **Qualified Name:** `CEventDeath::CEventDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54632c` |
| **Signature** | `void CEventDeath(CEventDeath * this, bool bHasDrowned)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x54632c` .. `0x54635f` |

## Function Metadata

**Comment:**

Events.cpp:3501
DWARF DIE: 7b4ec0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventDeath(CEventDeath * this, bool bHasDrowned)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54632c
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: void CEventDeath(CEventDeath * this, bool bHasDrowned)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDeath * | CEventDeath
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* Events.cpp:3501
   DWARF DIE: 7b4ec0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventDeath(CEventDeath * this, bool bHasDrowned) */

void __thiscall CEventDeath::CEventDeath(CEventDeath *this,bool bHasDrowned)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent).field_0xd = bHasDrowned;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092d120;
  this->m_iTimeOfDeath = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54632c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54632c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54632c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54632c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x546330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x546330` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 9 | `0x546340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x546340` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54634c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 13 | `0x54634c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x54634c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92d120, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54634c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54634c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54634c` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 18 | `0x546358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 19 | `0x546358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x546358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54635c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x54635c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 63 | 7 |
| bHasDrowned | (register, 0x4008, 1) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDeath * | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54632c | — |
| stmt_0 | StmtNode | store | 0x54632c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54632c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54632c | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54632c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x546330 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x546330 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x546330 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546330 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x546340 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x546340 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x546340 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546340 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0xd, 8) | — | — |
| stmt_24 | StmtNode | store | 0x54634c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54634c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x54634c | 14 |
| expr_29 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92d120, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54634c | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54634c | 16 |
| expr_33 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54634c | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x546358 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x546358 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x546358 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | return | 0x54635c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54635c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54632c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54632c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2, 4) | inferred |
| 2 | 0x54632c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54632c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x546330 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x546330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6, 4) | inferred |
| 6 | 0x546330 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x546330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 8 | 0x546340 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 9 | 0x546340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 10 | 0x546340 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x546340 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0xd, 8) | inferred |
| 12 | 0x54634c | *((unique, 0x10000060, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | exact |
| 13 | 0x54634c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 14 | 0x54634c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92d120, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92d120, 8) | inferred |
| 15 | 0x54634c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54634c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54634c | (unique, 0x10000068, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000000, 8) | inferred |
| 18 | 0x546358 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 19 | 0x546358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x546358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x54635c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x54635c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54632c\n0x54635c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54632c | 0x54635c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54632c\n0x54635f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54632c | 0x54635f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDeath * |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDeath["CEventDeath"]
    CEventDeath_caller["CEventDeath"]
    CEventDeath_caller --> CEventDeath
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDeath` | `CEventDeath` | `0x31a120` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e140` | — | — | DATA | No | Yes |
| `0x31a12c` | CEventDeath::CEventDeath | CEventDeath | COMPUTED_CALL | Yes | Yes |
| `0x874330` | — | — | INDIRECTION | No | Yes |
| `0x8bf358` | — | — | DATA | No | Yes |

## Class Context: `CEventDeath`

```mermaid
classDiagram
    class CEventDeath {
        CEvent super_CEvent
        bool m_bHasDrowned
        undefined ?
        undefined ?
        int m_iTimeOfDeath
        CEventDeath()
        CEventDeath()
        CEventDeath()
        virtual AffectsPed()
        virtual ~CEventDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d110`
