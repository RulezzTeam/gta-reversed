# Function: `~CEventDraggedOutCar`

> **Qualified Name:** `CEventDraggedOutCar::~CEventDraggedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5439fc` |
| **Signature** | `void ~CEventDraggedOutCar(CEventDraggedOutCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5439fc` .. `0x543a4f` |

## Function Metadata

**Comment:**

Events.cpp:1695
DWARF DIE: 7b1dab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventDraggedOutCar(CEventDraggedOutCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5439fc
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: void ~CEventDraggedOutCar(CEventDraggedOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1695
   DWARF DIE: 7b1dab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventDraggedOutCar(CEventDraggedOutCar * this) */

void __thiscall CEventDraggedOutCar::~CEventDraggedOutCar(CEventDraggedOutCar *this)

{
  CVehicle *this_00;
  CPed *this_01;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDraggedOutCar_0092cfe0;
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
| 0 | `0x543a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x543a1c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92cfe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x543a1c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543a1c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x543a1c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x543a1c` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 6 | `0x543a20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x543a20` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x543a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x543a24` | **CBRANCH** | `` | `(ram, 0x543a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x543a28` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x543a28` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x543a28` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x543a2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 14 | `0x543a2c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x543a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x543a30` | **CBRANCH** | `` | `(ram, 0x543a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x543a40` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | Direct function call |
| 18 | `0x543a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x543a40` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x543a40` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x543a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 112 | 75 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 110 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDraggedOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5439fc | — |
| block_1 | BlockNode | B1 | 0x543a28 | — |
| block_2 | BlockNode | B2 | 0x543a2c | — |
| block_3 | BlockNode | B3 | 0x543a44 | — |
| block_4 | BlockNode | B4 | 0x543a34 | — |
| stmt_0 | StmtNode | store | 0x543a1c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x543a1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92cfe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543a1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x543a1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x543a1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x543a1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000014, 8) | — | — |
| stmt_12 | StmtNode | load | 0x543a20 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x543a20 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x543a24 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x543a24 | 9 |
| expr_19 | ExprNode | None (ram, 0x543a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x543a28 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x543a28 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x543a28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x543a2c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x543a2c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x543a30 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x543a30 | 16 |
| expr_33 | ExprNode | None (ram, 0x543a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x543a40 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_36 | StmtNode | return | 0x543a40 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x543a40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x543a40 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | return | 0x543a4c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543a1c | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x543a1c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92cfe0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92cfe0, 8) | inferred |
| 2 | 0x543a1c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x543a1c | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x543a1c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x543a1c | (unique, 0x10000044, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000014, 8) | inferred |
| 6 | 0x543a20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x543a20 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x543a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x543a24 | if ((unique, 0x31600, 1)) goto (ram, 0x543a2c, 1) |  | (ram, 0x543a2c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x543a28 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x543a28 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x543a28 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x543a2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 14 | 0x543a2c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x543a30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x543a30 | if ((unique, 0x31600, 1)) goto (ram, 0x543a44, 1) |  | (ram, 0x543a44, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x543a40 | (ram, 0x32e120, 8)((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 18 | 0x543a40 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x543a40 | (unique, 0x1000005c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x543a40 | (unique, 0x10000064, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000064, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x543a4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5439fc\n0x543a24"]
    BB1["Block 1\n0x543a28\n0x543a28"]
    BB2["Block 2\n0x543a2c\n0x543a30"]
    BB3["Block 3\n0x543a44\n0x543a4c"]
    BB4["Block 4\n0x543a34\n0x543a40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5439fc | 0x543a24 | 0 | 2 |
| 1 | 0x543a28 | 0x543a28 | 1 | 1 |
| 2 | 0x543a2c | 0x543a30 | 2 | 2 |
| 3 | 0x543a44 | 0x543a4c | 1 | 0 |
| 4 | 0x543a34 | 0x543a40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5439fc\n0x543a27"]
    BB1["Block 1\n0x543a28\n0x543a2b"]
    BB2["Block 2\n0x543a2c\n0x543a33"]
    BB3["Block 3\n0x543a34\n0x543a43"]
    BB4["Block 4\n0x543a44\n0x543a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5439fc | 0x543a27 | 11 |
| 1 | 0x543a28 | 0x543a2b | 1 |
| 2 | 0x543a2c | 0x543a33 | 2 |
| 3 | 0x543a34 | 0x543a43 | 4 |
| 4 | 0x543a44 | 0x543a4f | 3 |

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
| parameter | this | CEventDraggedOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventDraggedOutCar["~CEventDraggedOutCar"]
    _CEventDraggedOutCar_caller["~CEventDraggedOutCar"]
    _CEventDraggedOutCar_caller --> _CEventDraggedOutCar
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventDraggedOutCar -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventDraggedOutCar -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x543a28` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x543a40` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480d8` | — | — | DATA | No | Yes |
| `0x32e05c` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | COMPUTED_CALL | Yes | Yes |
| `0x874228` | — | — | INDIRECTION | No | Yes |
| `0x8bef20` | — | — | DATA | No | Yes |
| `0x92cfe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | WRITE | Yes | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
