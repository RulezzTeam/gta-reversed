# Function: `~CEventCopCarBeingStolen`

> **Qualified Name:** `CEventCopCarBeingStolen::~CEventCopCarBeingStolen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54abe0` |
| **Signature** | `void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x54abe0` .. `0x54ac33` |

## Function Metadata

**Comment:**

Events.cpp:6688
DWARF DIE: 7be1b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54abe0
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6688
   DWARF DIE: 7be1b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this) */

void __thiscall CEventCopCarBeingStolen::~CEventCopCarBeingStolen(CEventCopCarBeingStolen *this)

{
  CPed *this_00;
  CVehicle *this_01;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventCopCarBeingStolen_0092e228;
  this_00 = this->m_pCriminal;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pCriminal);
  }
  this_01 = this->m_pTargetVehicle;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ac00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 1 | `0x54ac00` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92e228, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ac00` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54ac00` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54ac00` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 5 | `0x54ac04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x54ac04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54ac08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x54ac08` | **CBRANCH** | `` | `(ram, 0x54ac10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54ac0c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 10 | `0x54ac0c` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x54ac0c` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x54ac10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 13 | `0x54ac10` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ac14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x54ac14` | **CBRANCH** | `` | `(ram, 0x54ac28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x54ac24` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 17 | `0x54ac24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x54ac24` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x54ac24` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x54ac30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 109 | 78 |
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 111 | 74 |
| this | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCopCarBeingStolen * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54abe0 | — |
| block_1 | BlockNode | B1 | 0x54ac0c | — |
| block_2 | BlockNode | B2 | 0x54ac10 | — |
| block_3 | BlockNode | B3 | 0x54ac28 | — |
| block_4 | BlockNode | B4 | 0x54ac18 | — |
| stmt_0 | StmtNode | store | 0x54ac00 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ac00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92e228, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ac00 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54ac00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ac00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54ac04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ac04 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ac08 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x54ac08 | 8 |
| expr_17 | ExprNode | None (ram, 0x54ac10, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x54ac0c | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ac0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54ac0c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54ac10 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ac10 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ac14 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x54ac14 | 15 |
| expr_31 | ExprNode | None (ram, 0x54ac28, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x54ac24 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x54ac24 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54ac24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ac24 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x54ac30 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ac00 | *((unique, 0x10000034, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 1 | 0x54ac00 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92e228, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92e228, 8) | inferred |
| 2 | 0x54ac00 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54ac00 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54ac00 | (unique, 0x1000003c, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000014, 8) | inferred |
| 5 | 0x54ac04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x54ac04 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x54ac08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54ac08 | if ((unique, 0x31600, 1)) goto (ram, 0x54ac10, 1) |  | (ram, 0x54ac10, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x54ac0c | (ram, 0x32e120, 8)((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 10 | 0x54ac0c | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x54ac0c | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x54ac10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 13 | 0x54ac10 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x54ac14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54ac14 | if ((unique, 0x31600, 1)) goto (ram, 0x54ac28, 1) |  | (ram, 0x54ac28, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x54ac24 | (ram, 0x32e120, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 17 | 0x54ac24 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x54ac24 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x54ac24 | (unique, 0x1000005c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005c, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x54ac30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54abe0\n0x54ac08"]
    BB1["Block 1\n0x54ac0c\n0x54ac0c"]
    BB2["Block 2\n0x54ac10\n0x54ac14"]
    BB3["Block 3\n0x54ac28\n0x54ac30"]
    BB4["Block 4\n0x54ac18\n0x54ac24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54abe0 | 0x54ac08 | 0 | 2 |
| 1 | 0x54ac0c | 0x54ac0c | 1 | 1 |
| 2 | 0x54ac10 | 0x54ac14 | 2 | 2 |
| 3 | 0x54ac28 | 0x54ac30 | 1 | 0 |
| 4 | 0x54ac18 | 0x54ac24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54abe0\n0x54ac0b"]
    BB1["Block 1\n0x54ac0c\n0x54ac0f"]
    BB2["Block 2\n0x54ac10\n0x54ac17"]
    BB3["Block 3\n0x54ac18\n0x54ac27"]
    BB4["Block 4\n0x54ac28\n0x54ac33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54abe0 | 0x54ac0b | 11 |
| 1 | 0x54ac0c | 0x54ac0f | 1 |
| 2 | 0x54ac10 | 0x54ac17 | 2 |
| 3 | 0x54ac18 | 0x54ac27 | 4 |
| 4 | 0x54ac28 | 0x54ac33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000034, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventCopCarBeingStolen["~CEventCopCarBeingStolen"]
    _CEventCopCarBeingStolen_caller["~CEventCopCarBeingStolen"]
    _CEventCopCarBeingStolen_caller --> _CEventCopCarBeingStolen
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventCopCarBeingStolen -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventCopCarBeingStolen -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x31b580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54ac0c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54ac24` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb70` | — | — | DATA | No | Yes |
| `0x31b58c` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | COMPUTED_CALL | Yes | Yes |
| `0x874800` | — | — | INDIRECTION | No | Yes |
| `0x8c04c8` | — | — | DATA | No | Yes |
| `0x92e228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | WRITE | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
