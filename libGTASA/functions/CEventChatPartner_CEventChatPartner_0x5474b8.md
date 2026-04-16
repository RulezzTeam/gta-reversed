# Function: `CEventChatPartner`

> **Qualified Name:** `CEventChatPartner::CEventChatPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5474b8` |
| **Signature** | `void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed * pOtherPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventChatPartner` |
| **Class** | `CEventChatPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5474b8` .. `0x5474f3` |

## Function Metadata

**Comment:**

Events.cpp:4218
DWARF DIE: 7b72a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed * pOtherPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5474b8
 * Qualified namespace: CEventChatPartner
 * Class / struct (namespace): CEventChatPartner
 * Signature: void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed * pOtherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CEventChatPartner * | CEventChatPartner
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventChatPartner": ignoring overlapping field "m_bIsLeader" */
/* Events.cpp:4218
   DWARF DIE: 7b72a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed *
   pOtherPed) */

void __thiscall
CEventChatPartner::CEventChatPartner(CEventChatPartner *this,bool bIsLeader,CPed *pOtherPed)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent).field_0xd = bIsLeader;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventChatPartner_0092d740;
  this->m_pOtherPed = pOtherPed;
  if (pOtherPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pOtherPed,(CEntity **)&this->m_pOtherPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5474bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5474bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5474bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5474c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5474c0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5474c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5474d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 7 | `0x5474d0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5474d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000032, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5474d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 10 | `0x5474d8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d740, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5474d8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5474d8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5474d8` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 14 | `0x5474dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8)` | Store value to memory address |
| 15 | `0x5474dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5474e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x5474e0` | **CBRANCH** | `` | `(ram, 0x5474f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5474ec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | Direct function call |
| 19 | `0x5474ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5474ec` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x5474ec` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x5474f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bIsLeader | (register, 0x4008, 1) | ? | — | 15 | 15 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 71 | 7 |
| pOtherPed | (register, 0x4010, 8) | ? | — | 27 | 77 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsLeader | bool | 1 |
| this | CEventChatPartner * | 1 |
| pOtherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5474b8 | — |
| block_1 | BlockNode | B1 | 0x5474f0 | — |
| block_2 | BlockNode | B2 | 0x5474e4 | — |
| stmt_0 | StmtNode | store | 0x5474bc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5474bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5474bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5474c0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5474c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5474c0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5474d0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5474d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5474d0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000032, 8), (const, 0xd, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5474d8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5474d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d740, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5474d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5474d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5474d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5474dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5474dc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5474e0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5474e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x5474f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5474ec | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5474ec | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5474ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5474ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5474f0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5474bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5474bc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5474bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5474c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x5474c0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5474c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 6 | 0x5474d0 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 7 | 0x5474d0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5474d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000032, 8), (const, 0xd, 8) | inferred |
| 9 | 0x5474d8 | *((unique, 0x1000006a, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000072, 8) | exact |
| 10 | 0x5474d8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d740, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d740, 8) | inferred |
| 11 | 0x5474d8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5474d8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5474d8 | (unique, 0x10000072, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000000a, 8) | inferred |
| 14 | 0x5474dc | *((register, 0x4040, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 15 | 0x5474dc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5474e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5474e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5474f0, 1) |  | (ram, 0x5474f0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x5474ec | (ram, 0x325aa0, 8)((unique, 0x1000007a, 8), (unique, 0x10000082, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | inferred |
| 19 | 0x5474ec | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5474ec | (unique, 0x1000007a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007a, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x5474ec | (unique, 0x10000082, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x5474f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5474b8\n0x5474e0"]
    BB1["Block 1\n0x5474f0\n0x5474f0"]
    BB2["Block 2\n0x5474e4\n0x5474ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5474b8 | 0x5474e0 | 0 | 2 |
| 1 | 0x5474f0 | 0x5474f0 | 1 | 0 |
| 2 | 0x5474e4 | 0x5474ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5474b8\n0x5474e3"]
    BB1["Block 1\n0x5474e4\n0x5474ef"]
    BB2["Block 2\n0x5474f0\n0x5474f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5474b8 | 0x5474e3 | 11 |
| 1 | 0x5474e4 | 0x5474ef | 3 |
| 2 | 0x5474f0 | 0x5474f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsLeader | bool |
| parameter | this | CEventChatPartner * |
| parameter | pOtherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventChatPartner["CEventChatPartner"]
    CEventChatPartner_caller["CEventChatPartner"]
    CEventChatPartner_caller --> CEventChatPartner
    RegisterReference_callee["RegisterReference"]
    CEventChatPartner -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventChatPartner` | `CEventChatPartner` | `0x3229d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5474ec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942598` | — | — | DATA | No | Yes |
| `0x3229dc` | CEventChatPartner::CEventChatPartner | CEventChatPartner | COMPUTED_CALL | Yes | Yes |
| `0x874488` | — | — | INDIRECTION | No | Yes |
| `0x8bf820` | — | — | DATA | No | Yes |

## Class Context: `CEventChatPartner`

```mermaid
classDiagram
    class CEventChatPartner {
        CEvent super_CEvent
        bool m_bIsLeader
        undefined ?
        undefined ?
        CPed * m_pOtherPed
        CEventChatPartner()
        ~CEventChatPartner()
        CEventChatPartner()
        virtual ~CEventChatPartner()
        virtual ~CEventChatPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d730`
