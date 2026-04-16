# Function: `~CPhysical`

> **Qualified Name:** `CPhysical::~CPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e051c` |
| **Signature** | `void ~CPhysical(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5e051c` .. `0x5e0567` |

## Function Metadata

**Comment:**

Physical.cpp:204
DWARF DIE: a242e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPhysical(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e051c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ~CPhysical(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnRealTimeShadow @ 0x31e2c0 | CRealTimeShadowManager
 * CALLEE: Flush @ 0x328ab0 | CEntryInfoList
 * CALLEE: ~CEntity @ 0x32cbb0 | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:204
   DWARF DIE: a242e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPhysical(CPhysical * this) */

void __thiscall CPhysical::~CPhysical(CPhysical *this)

{
  CRealTimeShadow *pRealTimeShadow;
  
  pRealTimeShadow = this->m_pRealTimeShadow;
  (this->super_CEntity).super_CPlaceable._vptr_CPlaceable = (_func_int **)&PTR__CPhysical_0092ffc8;
  if (pRealTimeShadow != (CRealTimeShadow *)0x0) {
    CRealTimeShadowManager::ReturnRealTimeShadow(&g_realTimeShadowMan,pRealTimeShadow);
  }
  CEntryInfoList::Flush(&this->m_listEntryInfo);
  CEntity::~CEntity(&this->super_CEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e0530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e053c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 3 | `0x5e053c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92ffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e053c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e053c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e053c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e053c` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 8 | `0x5e0540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5e0540` | **CBRANCH** | `` | `(ram, 0x5e0550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5e054c` | **CALL** | `` | `(ram, 0x31e2c0, 8), (unique, 0x10000024, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x5e054c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e0550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e0554` | **CALL** | `` | `(ram, 0x328ab0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x5e0564` | **CALL** | `` | `(ram, 0x32cbb0, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 15 | `0x5e0564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5e0564` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |
| pRealTimeShadow | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e051c | — |
| block_1 | BlockNode | B1 | 0x5e0544 | — |
| block_2 | BlockNode | B2 | 0x5e0550 | — |
| stmt_0 | StmtNode | load | 0x5e0530 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0530 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5e053c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e053c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92ffc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e053c | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e053c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e053c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e053c | 7 |
| expr_15 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0540 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5e0540 | 9 |
| expr_19 | ExprNode | None (ram, 0x5e0550, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5e054c | 10 |
| expr_21 | ExprNode | None (ram, 0x31e2c0, 8), (unique, 0x10000024, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e054c | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0550 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5e0554 | 13 |
| expr_27 | ExprNode | None (ram, 0x328ab0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5e0564 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cbb0, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5e0564 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0564 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0530 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e0530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 2 | 0x5e053c | *((unique, 0x1000004c, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | exact |
| 3 | 0x5e053c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92ffc8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92ffc8, 8) | inferred |
| 4 | 0x5e053c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e053c | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e053c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e053c | (unique, 0x10000054, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000001c, 8) | inferred |
| 8 | 0x5e0540 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e0540 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0550, 1) |  | (ram, 0x5e0550, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5e054c | (ram, 0x31e2c0, 8)((unique, 0x10000024, 8), (register, 0x4008, 8)) |  | (ram, 0x31e2c0, 8), (unique, 0x10000024, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5e054c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 12 | 0x5e0550 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 13 | 0x5e0554 | (ram, 0x328ab0, 8)((unique, 0x23700, 8)) |  | (ram, 0x328ab0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5e0564 | (ram, 0x32cbb0, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x32cbb0, 8), (unique, 0x1000005c, 8) | inferred |
| 15 | 0x5e0564 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5e0564 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e051c\n0x5e0540"]
    BB1["Block 1\n0x5e0544\n0x5e054c"]
    BB2["Block 2\n0x5e0550\n0x5e0564"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e051c | 0x5e0540 | 0 | 2 |
| 1 | 0x5e0544 | 0x5e054c | 1 | 1 |
| 2 | 0x5e0550 | 0x5e0564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e051c\n0x5e0543"]
    BB1["Block 1\n0x5e0544\n0x5e054f"]
    BB2["Block 2\n0x5e0550\n0x5e0567"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e051c | 0x5e0543 | 10 |
| 1 | 0x5e0544 | 0x5e054f | 3 |
| 2 | 0x5e0550 | 0x5e0567 | 6 |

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
| global_write | addr: (unique, 0x1000004c, 8) |
| call_arg | callee: (ram, 0x31e2c0, 8) |
| call_arg | callee: (ram, 0x328ab0, 8) |
| call_arg | callee: (ram, 0x32cbb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPhysical["~CPhysical"]
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> _CPhysical
    ReturnRealTimeShadow_callee["ReturnRealTimeShadow"]
    _CPhysical -->|"call"| ReturnRealTimeShadow_callee
    Flush_callee["Flush"]
    _CPhysical -->|"call"| Flush_callee
    _CEntity_callee["~CEntity"]
    _CPhysical -->|"call"| _CEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPhysical` | `CPhysical` | `0x323cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnRealTimeShadow` | `CRealTimeShadowManager` | `0x31e2c0` | `0x5e054c` | No | Yes | ReturnRealTimeShadow |
| `Flush` | `CEntryInfoList` | `0x328ab0` | `0x5e0554` | No | Yes | Flush |
| `~CEntity` | `CEntity` | `0x32cbb0` | `0x5e0564` | No | Yes | ~CEntity |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f10` | — | — | DATA | No | Yes |
| `0x323ccc` | CPhysical::~CPhysical | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878d60` | — | — | INDIRECTION | No | Yes |
| `0x8d1608` | — | — | DATA | No | Yes |
| `0x92ffc8` | — | — | DATA | No | Yes |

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
