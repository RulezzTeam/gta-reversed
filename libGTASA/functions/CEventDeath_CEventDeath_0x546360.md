# Function: `CEventDeath`

> **Qualified Name:** `CEventDeath::CEventDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546360` |
| **Signature** | `void CEventDeath(CEventDeath * this, bool bHasDrowned, int iTimeOfDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x546360` .. `0x546387` |

## Function Metadata

**Comment:**

Events.cpp:3511
DWARF DIE: 7b4f28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventDeath(CEventDeath * this, bool bHasDrowned, int iTimeOfDeath)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546360
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: void CEventDeath(CEventDeath * this, bool bHasDrowned, int iTimeOfDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDeath * | CEventDeath
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* Events.cpp:3511
   DWARF DIE: 7b4f28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventDeath(CEventDeath * this, bool bHasDrowned, int
   iTimeOfDeath) */

void __thiscall CEventDeath::CEventDeath(CEventDeath *this,bool bHasDrowned,int iTimeOfDeath)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent).field_0xd = bHasDrowned;
  this->m_iTimeOfDeath = iTimeOfDeath;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092d120;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x546360` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x546364` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 7 | `0x546374` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 10 | `0x546378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 12 | `0x546380` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92d120, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546380` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546380` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546380` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 16 | `0x546384` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 46 | 53 | 7 |
| iTimeOfDeath | (register, 0x4010, 4) | ? | — | 16 | 16 | 0 |
| bHasDrowned | (register, 0x4008, 1) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDeath * | 1 |
| iTimeOfDeath | int | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546360 | — |
| stmt_0 | StmtNode | store | 0x546360 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x546360 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546360 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546364 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x546364 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546364 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x546374 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x546374 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546374 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0xd, 8) | — | — |
| stmt_18 | StmtNode | store | 0x546378 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x546378 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x546380 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546380 | 12 |
| expr_25 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92d120, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546380 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546380 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546380 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x546384 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546360 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x546360 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x546360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x546364 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x546364 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x546364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x546374 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 7 | 0x546374 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546374 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0xd, 8) | inferred |
| 9 | 0x546378 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 10 | 0x546378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x546380 | *((unique, 0x10000060, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | exact |
| 12 | 0x546380 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92d120, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92d120, 8) | inferred |
| 13 | 0x546380 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x546380 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x546380 | (unique, 0x10000068, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000000, 8) | inferred |
| 16 | 0x546384 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546360\n0x546384"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546360 | 0x546384 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546360\n0x546387"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546360 | 0x546387 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDeath * |
| parameter | iTimeOfDeath | int |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874338` | — | — | INDIRECTION | No | Yes |
| `0x8bf370` | — | — | DATA | No | Yes |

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
