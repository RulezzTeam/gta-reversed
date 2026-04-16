# Function: `~CEventVehicleHitAndRun`

> **Qualified Name:** `CEventVehicleHitAndRun::~CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547180` |
| **Signature** | `void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x547180` .. `0x5471d3` |

## Function Metadata

**Comment:**

Events.cpp:4118
DWARF DIE: 7b6acb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547180
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4118
   DWARF DIE: 7b6acb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this) */

void __thiscall CEventVehicleHitAndRun::~CEventVehicleHitAndRun(CEventVehicleHitAndRun *this)

{
  CVehicle *this_00;
  CPed *this_01;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleHitAndRun_0092d570;
  this_00 = this->m_pInflictor;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pInflictor);
  }
  this_01 = this->m_pKnockedDownPed;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pKnockedDownPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5471a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 1 | `0x5471a0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92d570, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5471a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5471a0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5471a0` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 5 | `0x5471a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x5471a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5471a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5471a8` | **CBRANCH** | `` | `(ram, 0x5471b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5471ac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 10 | `0x5471ac` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x5471ac` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x5471b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 13 | `0x5471b0` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5471b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5471b4` | **CBRANCH** | `` | `(ram, 0x5471c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5471c4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 17 | `0x5471c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x5471c4` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x5471c4` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x5471d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 109 | 78 |
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 111 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleHitAndRun * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547180 | — |
| block_1 | BlockNode | B1 | 0x5471ac | — |
| block_2 | BlockNode | B2 | 0x5471b0 | — |
| block_3 | BlockNode | B3 | 0x5471c8 | — |
| block_4 | BlockNode | B4 | 0x5471b8 | — |
| stmt_0 | StmtNode | store | 0x5471a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5471a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92d570, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5471a0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5471a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5471a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5471a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5471a4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5471a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5471a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5471b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5471ac | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5471ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5471ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5471b0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5471b0 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5471b4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5471b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5471c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5471c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5471c4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5471c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5471c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x5471d0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5471a0 | *((unique, 0x10000034, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 1 | 0x5471a0 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92d570, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92d570, 8) | inferred |
| 2 | 0x5471a0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5471a0 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5471a0 | (unique, 0x1000003c, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000014, 8) | inferred |
| 5 | 0x5471a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x5471a4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5471a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5471a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5471b0, 1) |  | (ram, 0x5471b0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5471ac | (ram, 0x32e120, 8)((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 10 | 0x5471ac | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x5471ac | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x5471b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 13 | 0x5471b0 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5471b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5471b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5471c8, 1) |  | (ram, 0x5471c8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5471c4 | (ram, 0x32e120, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 17 | 0x5471c4 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x5471c4 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x5471c4 | (unique, 0x1000005c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005c, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x5471d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x547180\n0x5471a8"]
    BB1["Block 1\n0x5471ac\n0x5471ac"]
    BB2["Block 2\n0x5471b0\n0x5471b4"]
    BB3["Block 3\n0x5471c8\n0x5471d0"]
    BB4["Block 4\n0x5471b8\n0x5471c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547180 | 0x5471a8 | 0 | 2 |
| 1 | 0x5471ac | 0x5471ac | 1 | 1 |
| 2 | 0x5471b0 | 0x5471b4 | 2 | 2 |
| 3 | 0x5471c8 | 0x5471d0 | 1 | 0 |
| 4 | 0x5471b8 | 0x5471c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x547180\n0x5471ab"]
    BB1["Block 1\n0x5471ac\n0x5471af"]
    BB2["Block 2\n0x5471b0\n0x5471b7"]
    BB3["Block 3\n0x5471b8\n0x5471c7"]
    BB4["Block 4\n0x5471c8\n0x5471d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547180 | 0x5471ab | 11 |
| 1 | 0x5471ac | 0x5471af | 1 |
| 2 | 0x5471b0 | 0x5471b7 | 2 |
| 3 | 0x5471b8 | 0x5471c7 | 4 |
| 4 | 0x5471c8 | 0x5471d3 | 3 |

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
| parameter | this | CEventVehicleHitAndRun * |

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
    _CEventVehicleHitAndRun["~CEventVehicleHitAndRun"]
    _CEventVehicleHitAndRun_caller["~CEventVehicleHitAndRun"]
    _CEventVehicleHitAndRun_caller --> _CEventVehicleHitAndRun
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventVehicleHitAndRun -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventVehicleHitAndRun -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x3305d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5471ac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5471c4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949398` | — | — | DATA | No | Yes |
| `0x3305dc` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | COMPUTED_CALL | Yes | Yes |
| `0x874440` | — | — | INDIRECTION | No | Yes |
| `0x8bf710` | — | — | DATA | No | Yes |
| `0x92d570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | WRITE | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
