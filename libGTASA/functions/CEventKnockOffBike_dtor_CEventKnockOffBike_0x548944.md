# Function: `~CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::~CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548944` |
| **Signature** | `void ~CEventKnockOffBike(CEventKnockOffBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x548944` .. `0x548997` |

## Function Metadata

**Comment:**

Events.cpp:5239
DWARF DIE: 7b96e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventKnockOffBike(CEventKnockOffBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548944
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void ~CEventKnockOffBike(CEventKnockOffBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5239
   DWARF DIE: 7b96e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventKnockOffBike(CEventKnockOffBike * this) */

void __thiscall CEventKnockOffBike::~CEventKnockOffBike(CEventKnockOffBike *this)

{
  CVehicle *this_00;
  CPed *this_01;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventKnockOffBike_0092dcb8;
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
  }
  this_01 = this->m_pDraggingPed;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pDraggingPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 1 | `0x548964` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92dcb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548964` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x548964` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x548964` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 5 | `0x548968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x548968` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54896c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x54896c` | **CBRANCH** | `` | `(ram, 0x548974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x548970` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 10 | `0x548970` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x548970` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x548974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 13 | `0x548974` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x548978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x548978` | **CBRANCH** | `` | `(ram, 0x54898c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x548988` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 17 | `0x548988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x548988` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x548988` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x548994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventKnockOffBike * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548944 | — |
| block_1 | BlockNode | B1 | 0x548970 | — |
| block_2 | BlockNode | B2 | 0x548974 | — |
| block_3 | BlockNode | B3 | 0x54898c | — |
| block_4 | BlockNode | B4 | 0x54897c | — |
| stmt_0 | StmtNode | store | 0x548964 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92dcb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548964 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x548964 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x548964 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | load | 0x548968 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x548968 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54896c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x54896c | 8 |
| expr_17 | ExprNode | None (ram, 0x548974, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x548970 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548970 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x548970 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x548974 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x548974 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x548978 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x548978 | 15 |
| expr_31 | ExprNode | None (ram, 0x54898c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x548988 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x548988 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548988 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548988 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x548994 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548964 | *((unique, 0x10000034, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | exact |
| 1 | 0x548964 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92dcb8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92dcb8, 8) | inferred |
| 2 | 0x548964 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x548964 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x548964 | (unique, 0x1000003c, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000014, 8) | inferred |
| 5 | 0x548968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x548968 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 7 | 0x54896c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54896c | if ((unique, 0x31600, 1)) goto (ram, 0x548974, 1) |  | (ram, 0x548974, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x548970 | (ram, 0x32e120, 8)((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 10 | 0x548970 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x548970 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x548974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 13 | 0x548974 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x548978 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x548978 | if ((unique, 0x31600, 1)) goto (ram, 0x54898c, 1) |  | (ram, 0x54898c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x548988 | (ram, 0x32e120, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 17 | 0x548988 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x548988 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x548988 | (unique, 0x1000005c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005c, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x548994 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548944\n0x54896c"]
    BB1["Block 1\n0x548970\n0x548970"]
    BB2["Block 2\n0x548974\n0x548978"]
    BB3["Block 3\n0x54898c\n0x548994"]
    BB4["Block 4\n0x54897c\n0x548988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548944 | 0x54896c | 0 | 2 |
| 1 | 0x548970 | 0x548970 | 1 | 1 |
| 2 | 0x548974 | 0x548978 | 2 | 2 |
| 3 | 0x54898c | 0x548994 | 1 | 0 |
| 4 | 0x54897c | 0x548988 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x548944\n0x54896f"]
    BB1["Block 1\n0x548970\n0x548973"]
    BB2["Block 2\n0x548974\n0x54897b"]
    BB3["Block 3\n0x54897c\n0x54898b"]
    BB4["Block 4\n0x54898c\n0x548997"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548944 | 0x54896f | 11 |
| 1 | 0x548970 | 0x548973 | 1 |
| 2 | 0x548974 | 0x54897b | 2 |
| 3 | 0x54897c | 0x54898b | 4 |
| 4 | 0x54898c | 0x548997 | 3 |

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
| parameter | this | CEventKnockOffBike * |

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
    _CEventKnockOffBike["~CEventKnockOffBike"]
    _CEventKnockOffBike_caller["~CEventKnockOffBike"]
    _CEventKnockOffBike_caller --> _CEventKnockOffBike
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventKnockOffBike -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventKnockOffBike -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x548970` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x548988` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942740` | — | — | DATA | No | Yes |
| `0x322d2c` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x8745f0` | — | — | INDIRECTION | No | Yes |
| `0x8bfd28` | — | — | DATA | No | Yes |
| `0x92dcb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
