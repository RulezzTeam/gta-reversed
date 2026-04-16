# Function: `~CEventPassObject`

> **Qualified Name:** `CEventPassObject::~CEventPassObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731008` |
| **Signature** | `void ~CEventPassObject(CEventPassObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPassObject` |
| **Class** | `CEventPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x731008` .. `0x73104f` |

## Function Metadata

**Comment:**

Events.h:2435
DWARF DIE: fa0ad0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPassObject(CEventPassObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731008
 * Qualified namespace: CEventPassObject
 * Class / struct (namespace): CEventPassObject
 * Signature: void ~CEventPassObject(CEventPassObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventPassObject * | CEventPassObject
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2435
   DWARF DIE: fa0ad0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPassObject(CEventPassObject * this) */

void __thiscall CEventPassObject::~CEventPassObject(CEventPassObject *this)

{
  CPed *this_00;
  
                    /* Begin: inline void ~CEventPassObject(CEventPassObject * this) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
  }
  CEvent::~CEvent(&this->super_CEvent);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 1 | `0x731028` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938e80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x731028` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731028` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x731028` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 5 | `0x73102c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x73102c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x731030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x731030` | **CBRANCH** | `` | `(ram, 0x731038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x731034` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 10 | `0x731034` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x731034` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x73103c` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x73103c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x73104c` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x73104c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 106 | 57 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 104 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPassObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731008 | — |
| block_1 | BlockNode | B1 | 0x731034 | — |
| block_2 | BlockNode | B2 | 0x731038 | — |
| stmt_0 | StmtNode | store | 0x731028 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x731028 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938e80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731028 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x731028 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731028 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73102c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73102c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731030 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x731030 | 8 |
| expr_17 | ExprNode | None (ram, 0x731038, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x731034 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731034 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731034 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x73103c | 12 |
| expr_25 | ExprNode | None (ram, 0x320800, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73103c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x73104c | 14 |
| expr_29 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x73104c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731028 | *((unique, 0x10000034, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 1 | 0x731028 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938e80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938e80, 8) | inferred |
| 2 | 0x731028 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x731028 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x731028 | (unique, 0x1000003c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8) | inferred |
| 5 | 0x73102c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x73102c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x731030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x731030 | if ((unique, 0x31600, 1)) goto (ram, 0x731038, 1) |  | (ram, 0x731038, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x731034 | (ram, 0x32e120, 8)((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 10 | 0x731034 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x731034 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x73103c | (ram, 0x320800, 8)((unique, 0x10000054, 8)) |  | (ram, 0x320800, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x73103c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x73104c | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x73104c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731008\n0x731030"]
    BB1["Block 1\n0x731034\n0x731034"]
    BB2["Block 2\n0x731038\n0x73104c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731008 | 0x731030 | 0 | 2 |
| 1 | 0x731034 | 0x731034 | 1 | 1 |
| 2 | 0x731038 | 0x73104c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731008\n0x731033"]
    BB1["Block 1\n0x731034\n0x731037"]
    BB2["Block 2\n0x731038\n0x73104f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731008 | 0x731033 | 11 |
| 1 | 0x731034 | 0x731037 | 1 |
| 2 | 0x731038 | 0x73104f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000034, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPassObject["~CEventPassObject"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPassObject -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    _CEventPassObject -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventPassObject -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x731034` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x73103c` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x73104c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882710` | — | — | INDIRECTION | No | Yes |
| `0x8f9918` | — | — | DATA | No | Yes |
| `0x938e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPassObject::~CEventPassObject | CEventPassObject | WRITE | Yes | Yes |

## Class Context: `CEventPassObject`

```mermaid
classDiagram
    class CEventPassObject {
        CEvent super_CEvent
        CPed * m_pPed
        bool8 m_isPasser
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventPassObject()
        virtual ~CEventPassObject()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938e70`
