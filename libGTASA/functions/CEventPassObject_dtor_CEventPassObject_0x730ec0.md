# Function: `~CEventPassObject`

> **Qualified Name:** `CEventPassObject::~CEventPassObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730ec0` |
| **Signature** | `void ~CEventPassObject(CEventPassObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPassObject` |
| **Class** | `CEventPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x730ec0` .. `0x730eff` |

## Function Metadata

**Comment:**

Events.h:2435
DWARF DIE: f95eac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPassObject(CEventPassObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x730ec0
 * Qualified namespace: CEventPassObject
 * Class / struct (namespace): CEventPassObject
 * Signature: void ~CEventPassObject(CEventPassObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * TYPE: CEventPassObject * | CEventPassObject
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2435
   DWARF DIE: f95eac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPassObject(CEventPassObject * this) */

void __thiscall CEventPassObject::~CEventPassObject(CEventPassObject *this)

{
  CPed *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
  }
  CEvent::~CEvent(&this->super_CEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x10000033, 8)` | Store value to memory address |
| 1 | `0x730ee0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x938e80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x730ee0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x730ee0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x730ee0` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 5 | `0x730ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x730ee4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x730ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x730ee8` | **CBRANCH** | `` | `(ram, 0x730ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x730eec` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Direct function call |
| 10 | `0x730eec` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x730eec` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x730efc` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 13 | `0x730efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x730efc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 85 | 91 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 89 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPassObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x730ec0 | — |
| block_1 | BlockNode | B1 | 0x730eec | — |
| block_2 | BlockNode | B2 | 0x730ef0 | — |
| stmt_0 | StmtNode | store | 0x730ee0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x730ee0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x938e80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x730ee0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x730ee0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x730ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000013, 8) | — | — |
| stmt_10 | StmtNode | load | 0x730ee4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x730ee4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x730ee8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x730ee8 | 8 |
| expr_17 | ExprNode | None (ram, 0x730ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x730eec | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x730eec | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x730eec | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x730efc | 12 |
| expr_25 | ExprNode | None (ram, 0x320800, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | return | 0x730efc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x730efc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x730ee0 | *((unique, 0x1000002b, 8)) = (unique, 0x10000033, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x10000033, 8) | exact |
| 1 | 0x730ee0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x938e80, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x938e80, 8) | inferred |
| 2 | 0x730ee0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x730ee0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x730ee0 | (unique, 0x10000033, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000013, 8) | inferred |
| 5 | 0x730ee4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x730ee4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x730ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x730ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x730ef0, 1) |  | (ram, 0x730ef0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x730eec | (ram, 0x32e120, 8)((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 10 | 0x730eec | (unique, 0x1000003b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x730eec | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x730efc | (ram, 0x320800, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x320800, 8), (unique, 0x1000004b, 8) | inferred |
| 13 | 0x730efc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x730efc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x730ec0\n0x730ee8"]
    BB1["Block 1\n0x730eec\n0x730eec"]
    BB2["Block 2\n0x730ef0\n0x730efc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730ec0 | 0x730ee8 | 0 | 2 |
| 1 | 0x730eec | 0x730eec | 1 | 1 |
| 2 | 0x730ef0 | 0x730efc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x730ec0\n0x730eeb"]
    BB1["Block 1\n0x730eec\n0x730eef"]
    BB2["Block 2\n0x730ef0\n0x730eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x730ec0 | 0x730eeb | 11 |
| 1 | 0x730eec | 0x730eef | 1 |
| 2 | 0x730ef0 | 0x730eff | 4 |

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
| global_write | addr: (unique, 0x1000002b, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x320800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPassObject["~CEventPassObject"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPassObject -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    _CEventPassObject -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x730eec` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x730efc` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8826d8` | — | — | INDIRECTION | No | Yes |
| `0x8f8940` | — | — | DATA | No | Yes |
| `0x938e80` | — | — | DATA | No | Yes |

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
