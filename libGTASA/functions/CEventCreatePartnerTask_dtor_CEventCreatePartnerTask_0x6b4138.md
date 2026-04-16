# Function: `~CEventCreatePartnerTask`

> **Qualified Name:** `CEventCreatePartnerTask::~CEventCreatePartnerTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4138` |
| **Signature** | `void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCreatePartnerTask` |
| **Class** | `CEventCreatePartnerTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6b4138` .. `0x6b417f` |

## Function Metadata

**Comment:**

Events.h:2676
DWARF DIE: dba2f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4138
 * Qualified namespace: CEventCreatePartnerTask
 * Class / struct (namespace): CEventCreatePartnerTask
 * Signature: void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventCreatePartnerTask * | CEventCreatePartnerTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2676
   DWARF DIE: dba2f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this) */

void __thiscall CEventCreatePartnerTask::~CEventCreatePartnerTask(CEventCreatePartnerTask *this)

{
  CPed *this_00;
  
                    /* Begin: inline void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
                        */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
  this_00 = this->m_pPartner;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPartner);
  }
  CEvent::~CEvent(&this->super_CEvent);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 1 | `0x6b4158` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4158` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b4158` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b4158` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 5 | `0x6b415c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x6b415c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b4160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6b4160` | **CBRANCH** | `` | `(ram, 0x6b4168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b4164` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 10 | `0x6b4164` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x6b4164` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6b416c` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x6b416c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b417c` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6b417c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventCreatePartnerTask * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4138 | — |
| block_1 | BlockNode | B1 | 0x6b4164 | — |
| block_2 | BlockNode | B2 | 0x6b4168 | — |
| stmt_0 | StmtNode | store | 0x6b4158 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4158 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x932600, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b4158 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4158 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4158 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6b415c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b415c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b4160 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6b4160 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b4168, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6b4164 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4164 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b4164 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6b416c | 12 |
| expr_25 | ExprNode | None (ram, 0x320800, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b416c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6b417c | 14 |
| expr_29 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6b417c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4158 | *((unique, 0x10000034, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 1 | 0x6b4158 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 2 | 0x6b4158 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b4158 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b4158 | (unique, 0x1000003c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8) | inferred |
| 5 | 0x6b415c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x6b415c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6b4160 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b4160 | if ((unique, 0x31600, 1)) goto (ram, 0x6b4168, 1) |  | (ram, 0x6b4168, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6b4164 | (ram, 0x32e120, 8)((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 10 | 0x6b4164 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x6b4164 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6b416c | (ram, 0x320800, 8)((unique, 0x10000054, 8)) |  | (ram, 0x320800, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x6b416c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6b417c | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6b417c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4138\n0x6b4160"]
    BB1["Block 1\n0x6b4164\n0x6b4164"]
    BB2["Block 2\n0x6b4168\n0x6b417c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4138 | 0x6b4160 | 0 | 2 |
| 1 | 0x6b4164 | 0x6b4164 | 1 | 1 |
| 2 | 0x6b4168 | 0x6b417c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4138\n0x6b4163"]
    BB1["Block 1\n0x6b4164\n0x6b4167"]
    BB2["Block 2\n0x6b4168\n0x6b417f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4138 | 0x6b4163 | 11 |
| 1 | 0x6b4164 | 0x6b4167 | 1 |
| 2 | 0x6b4168 | 0x6b417f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCreatePartnerTask * |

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
    _CEventCreatePartnerTask["~CEventCreatePartnerTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventCreatePartnerTask -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    _CEventCreatePartnerTask -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventCreatePartnerTask -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b4164` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x6b416c` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x6b417c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d7b0` | — | — | INDIRECTION | No | Yes |
| `0x8e5598` | — | — | DATA | No | Yes |
| `0x932608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | WRITE | Yes | Yes |

## Class Context: `CEventCreatePartnerTask`

```mermaid
classDiagram
    class CEventCreatePartnerTask {
        CEvent super_CEvent
        int32 m_type
        CPed * m_pPartner
        bool8 m_isLeader
        float m_meetDist
        virtual GetEventPriority()
        virtual ~CEventCreatePartnerTask()
        virtual ~CEventCreatePartnerTask()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9325f0`
