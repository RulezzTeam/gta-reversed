# Function: `~CEventSoundQuiet`

> **Qualified Name:** `CEventSoundQuiet::~CEventSoundQuiet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f6c0` |
| **Signature** | `void ~CEventSoundQuiet(CEventSoundQuiet * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSoundQuiet` |
| **Class** | `CEventSoundQuiet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x69f6c0` .. `0x69f6ff` |

## Function Metadata

**Comment:**

events.h:3151
DWARF DIE: d55c6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventSoundQuiet(CEventSoundQuiet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f6c0
 * Qualified namespace: CEventSoundQuiet
 * Class / struct (namespace): CEventSoundQuiet
 * Signature: void ~CEventSoundQuiet(CEventSoundQuiet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * TYPE: CEntity * | CEntity
 * TYPE: CEventSoundQuiet * | CEventSoundQuiet
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:3151
   DWARF DIE: d55c6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventSoundQuiet(CEventSoundQuiet * this) */

void __thiscall CEventSoundQuiet::~CEventSoundQuiet(CEventSoundQuiet *this)

{
  CEntity *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventSoundQuiet_00932228;
  this_00 = this->m_pEntityMakingSound;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntityMakingSound);
  }
  CEvent::~CEvent((CEvent *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x69f6e0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69f6e0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f6e0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69f6e0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f6e0` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x69f6e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x69f6e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69f6e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x69f6e8` | **CBRANCH** | `` | `(ram, 0x69f6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69f6ec` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x69f6fc` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x69f6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x69f6fc` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| this | (register, 0x4000, 8) | ? | — | 85 | 90 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSoundQuiet * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f6c0 | — |
| block_1 | BlockNode | B1 | 0x69f6ec | — |
| block_2 | BlockNode | B2 | 0x69f6f0 | — |
| stmt_0 | StmtNode | store | 0x69f6e0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f6e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f6e0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f6e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f6e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69f6e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x69f6e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f6e4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69f6e8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x69f6e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x69f6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x69f6ec | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x69f6fc | 11 |
| expr_23 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x69f6fc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f6fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f6e0 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x69f6e0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 2 | 0x69f6e0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69f6e0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69f6e0 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69f6e0 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x69f6e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x69f6e4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x69f6e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69f6e8 | if ((unique, 0x31600, 1)) goto (ram, 0x69f6f0, 1) |  | (ram, 0x69f6f0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x69f6ec | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x69f6fc | (ram, 0x31d840, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x69f6fc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x69f6fc | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69f6c0\n0x69f6e8"]
    BB1["Block 1\n0x69f6ec\n0x69f6ec"]
    BB2["Block 2\n0x69f6f0\n0x69f6fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f6c0 | 0x69f6e8 | 0 | 2 |
| 1 | 0x69f6ec | 0x69f6ec | 1 | 1 |
| 2 | 0x69f6f0 | 0x69f6fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69f6c0\n0x69f6eb"]
    BB1["Block 1\n0x69f6ec\n0x69f6ef"]
    BB2["Block 2\n0x69f6f0\n0x69f6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f6c0 | 0x69f6eb | 11 |
| 1 | 0x69f6ec | 0x69f6ef | 1 |
| 2 | 0x69f6f0 | 0x69f6ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSoundQuiet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventSoundQuiet["~CEventSoundQuiet"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventSoundQuiet -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    _CEventSoundQuiet -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69f6ec` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x69f6fc` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cea8` | — | — | INDIRECTION | No | Yes |
| `0x8e2660` | — | — | DATA | No | Yes |
| `0x932228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | WRITE | Yes | Yes |

## Class Context: `CEventSoundQuiet`

```mermaid
classDiagram
    class CEventSoundQuiet {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        int m_iTimeHeard
        CVector m_vTargetPosAtHeardTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventSoundQuiet()
        virtual ~CEventSoundQuiet()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932218`
