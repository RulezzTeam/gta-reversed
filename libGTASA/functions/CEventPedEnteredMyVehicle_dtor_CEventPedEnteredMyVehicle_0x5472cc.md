# Function: `~CEventPedEnteredMyVehicle`

> **Qualified Name:** `CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5472cc` |
| **Signature** | `void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5472cc` .. `0x54731f` |

## Function Metadata

**Comment:**

Events.cpp:4148
DWARF DIE: 7b6deb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5472cc
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4148
   DWARF DIE: 7b6deb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this) */

void __thiscall
CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle *this)

{
  CPed *this_00;
  CVehicle *this_01;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPedEnteredMyVehicle_0092d608;
  this_00 = this->m_pPedThatEnteredVehicle;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPedThatEnteredVehicle);
  }
  this_01 = this->m_pVehicle;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5472ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x5472ec` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92d608, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5472ec` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5472ec` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5472ec` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5472ec` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 6 | `0x5472f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x5472f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5472f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5472f4` | **CBRANCH** | `` | `(ram, 0x5472fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5472f8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x5472f8` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x5472f8` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x5472fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 14 | `0x5472fc` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x547300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x547300` | **CBRANCH** | `` | `(ram, 0x547314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x547310` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | Direct function call |
| 18 | `0x547310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x547310` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x547310` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x54731c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 110 | 79 |
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 112 | 75 |
| this | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5472cc | — |
| block_1 | BlockNode | B1 | 0x5472f8 | — |
| block_2 | BlockNode | B2 | 0x5472fc | — |
| block_3 | BlockNode | B3 | 0x547314 | — |
| block_4 | BlockNode | B4 | 0x547304 | — |
| stmt_0 | StmtNode | store | 0x5472ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5472ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92d608, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5472ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5472ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5472ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5472ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000014, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5472f0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5472f0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5472f4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5472f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5472fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5472f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5472f8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5472f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5472fc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5472fc | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x547300 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x547300 | 16 |
| expr_33 | ExprNode | None (ram, 0x547314, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x547310 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_36 | StmtNode | return | 0x547310 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x547310 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x547310 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | return | 0x54731c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5472ec | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x5472ec | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92d608, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92d608, 8) | inferred |
| 2 | 0x5472ec | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5472ec | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5472ec | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5472ec | (unique, 0x10000044, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000014, 8) | inferred |
| 6 | 0x5472f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x5472f0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5472f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5472f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5472fc, 1) |  | (ram, 0x5472fc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5472f8 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x5472f8 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5472f8 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x5472fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 14 | 0x5472fc | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x547300 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x547300 | if ((unique, 0x31600, 1)) goto (ram, 0x547314, 1) |  | (ram, 0x547314, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x547310 | (ram, 0x32e120, 8)((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 18 | 0x547310 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x547310 | (unique, 0x1000005c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x547310 | (unique, 0x10000064, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000064, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x54731c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5472cc\n0x5472f4"]
    BB1["Block 1\n0x5472f8\n0x5472f8"]
    BB2["Block 2\n0x5472fc\n0x547300"]
    BB3["Block 3\n0x547314\n0x54731c"]
    BB4["Block 4\n0x547304\n0x547310"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5472cc | 0x5472f4 | 0 | 2 |
| 1 | 0x5472f8 | 0x5472f8 | 1 | 1 |
| 2 | 0x5472fc | 0x547300 | 2 | 2 |
| 3 | 0x547314 | 0x54731c | 1 | 0 |
| 4 | 0x547304 | 0x547310 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5472cc\n0x5472f7"]
    BB1["Block 1\n0x5472f8\n0x5472fb"]
    BB2["Block 2\n0x5472fc\n0x547303"]
    BB3["Block 3\n0x547304\n0x547313"]
    BB4["Block 4\n0x547314\n0x54731f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5472cc | 0x5472f7 | 11 |
| 1 | 0x5472f8 | 0x5472fb | 1 |
| 2 | 0x5472fc | 0x547303 | 2 |
| 3 | 0x547304 | 0x547313 | 4 |
| 4 | 0x547314 | 0x54731f | 3 |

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
| parameter | this | CEventPedEnteredMyVehicle * |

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
    _CEventPedEnteredMyVehicle["~CEventPedEnteredMyVehicle"]
    _CEventPedEnteredMyVehicle_caller["~CEventPedEnteredMyVehicle"]
    _CEventPedEnteredMyVehicle_caller --> _CEventPedEnteredMyVehicle
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPedEnteredMyVehicle -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPedEnteredMyVehicle -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x32f590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5472f8` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x547310` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b78` | — | — | DATA | No | Yes |
| `0x32f59c` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | COMPUTED_CALL | Yes | Yes |
| `0x874458` | — | — | INDIRECTION | No | Yes |
| `0x8bf770` | — | — | DATA | No | Yes |
| `0x92d608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
