# Function: `~CPhysical`

> **Qualified Name:** `CPhysical::~CPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0568` |
| **Signature** | `void ~CPhysical(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5e0568` .. `0x5e05bb` |

## Function Metadata

**Comment:**

Physical.cpp:204
DWARF DIE: a24341
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPhysical(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0568
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ~CPhysical(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnRealTimeShadow @ 0x31e2c0 | CRealTimeShadowManager
 * CALLEE: Flush @ 0x328ab0 | CEntryInfoList
 * CALLEE: ~CEntity @ 0x32cbb0 | CEntity
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:204
   DWARF DIE: a24341
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPhysical(CPhysical * this) */

void __thiscall CPhysical::~CPhysical(CPhysical *this)

{
  CRealTimeShadow *pRealTimeShadow;
  
                    /* Begin: inline void ~CPhysical(CPhysical * this) */
  pRealTimeShadow = this->m_pRealTimeShadow;
  (this->super_CEntity).super_CPlaceable._vptr_CPlaceable = (_func_int **)&PTR__CPhysical_0092ffc8;
  if (pRealTimeShadow != (CRealTimeShadow *)0x0) {
    CRealTimeShadowManager::ReturnRealTimeShadow(&g_realTimeShadowMan,pRealTimeShadow);
  }
  CEntryInfoList::Flush(&this->m_listEntryInfo);
  CEntity::~CEntity(&this->super_CEntity);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e057c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e057c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 3 | `0x5e0588` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92ffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e0588` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e0588` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e0588` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0588` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 8 | `0x5e058c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5e058c` | **CBRANCH** | `` | `(ram, 0x5e059c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5e0598` | **CALL** | `` | `(ram, 0x31e2c0, 8), (unique, 0x1000002d, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x5e0598` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e059c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e05a0` | **CALL** | `` | `(ram, 0x328ab0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x5e05a8` | **CALL** | `` | `(ram, 0x32cbb0, 8), (unique, 0x10000065, 8)` | Direct function call |
| 15 | `0x5e05a8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e05b8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x5e05b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRealTimeShadow | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |
| this | (register, 0x4000, 8) | ? | — | 60 | 131 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0568 | — |
| block_1 | BlockNode | B1 | 0x5e0590 | — |
| block_2 | BlockNode | B2 | 0x5e059c | — |
| stmt_0 | StmtNode | load | 0x5e057c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e057c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5e0588 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0588 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92ffc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0588 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0588 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0588 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0588 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e058c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5e058c | 9 |
| expr_19 | ExprNode | None (ram, 0x5e059c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5e0598 | 10 |
| expr_21 | ExprNode | None (ram, 0x31e2c0, 8), (unique, 0x1000002d, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e0598 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e059c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5e05a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x328ab0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5e05a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cbb0, 8), (unique, 0x10000065, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e05a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5e05b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5e05b8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e057c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e057c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 2 | 0x5e0588 | *((unique, 0x10000055, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | exact |
| 3 | 0x5e0588 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92ffc8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92ffc8, 8) | inferred |
| 4 | 0x5e0588 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e0588 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e0588 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e0588 | (unique, 0x1000005d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000025, 8) | inferred |
| 8 | 0x5e058c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e058c | if ((unique, 0x31600, 1)) goto (ram, 0x5e059c, 1) |  | (ram, 0x5e059c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5e0598 | (ram, 0x31e2c0, 8)((unique, 0x1000002d, 8), (register, 0x4008, 8)) |  | (ram, 0x31e2c0, 8), (unique, 0x1000002d, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5e0598 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 12 | 0x5e059c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 13 | 0x5e05a0 | (ram, 0x328ab0, 8)((unique, 0x23700, 8)) |  | (ram, 0x328ab0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5e05a8 | (ram, 0x32cbb0, 8)((unique, 0x10000065, 8)) |  | (ram, 0x32cbb0, 8), (unique, 0x10000065, 8) | inferred |
| 15 | 0x5e05a8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x5e05b8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5e05b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0568\n0x5e058c"]
    BB1["Block 1\n0x5e0590\n0x5e0598"]
    BB2["Block 2\n0x5e059c\n0x5e05b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0568 | 0x5e058c | 0 | 2 |
| 1 | 0x5e0590 | 0x5e0598 | 1 | 1 |
| 2 | 0x5e059c | 0x5e05b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0568\n0x5e058f"]
    BB1["Block 1\n0x5e0590\n0x5e059b"]
    BB2["Block 2\n0x5e059c\n0x5e05bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0568 | 0x5e058f | 10 |
| 1 | 0x5e0590 | 0x5e059b | 3 |
| 2 | 0x5e059c | 0x5e05bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x31e2c0, 8) |
| call_arg | callee: (ram, 0x328ab0, 8) |
| call_arg | callee: (ram, 0x32cbb0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPhysical["~CPhysical"]
    ReturnRealTimeShadow_callee["ReturnRealTimeShadow"]
    _CPhysical -->|"call"| ReturnRealTimeShadow_callee
    Flush_callee["Flush"]
    _CPhysical -->|"call"| Flush_callee
    _CEntity_callee["~CEntity"]
    _CPhysical -->|"call"| _CEntity_callee
    operator_delete_callee["operator.delete"]
    _CPhysical -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnRealTimeShadow` | `CRealTimeShadowManager` | `0x31e2c0` | `0x5e0598` | No | Yes | ReturnRealTimeShadow |
| `Flush` | `CEntryInfoList` | `0x328ab0` | `0x5e05a0` | No | Yes | Flush |
| `~CEntity` | `CEntity` | `0x32cbb0` | `0x5e05a8` | No | Yes | ~CEntity |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5e05b8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878d68` | — | — | INDIRECTION | No | Yes |
| `0x8d1628` | — | — | DATA | No | Yes |
| `0x92ffd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::~CPhysical | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
