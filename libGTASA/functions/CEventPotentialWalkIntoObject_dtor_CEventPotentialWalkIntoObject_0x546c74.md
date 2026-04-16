# Function: `~CEventPotentialWalkIntoObject`

> **Qualified Name:** `CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546c74` |
| **Signature** | `void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x546c74` .. `0x546c9b` |

## Function Metadata

**Comment:**

Events.cpp:3914
DWARF DIE: 7b5f80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546c74
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Events.cpp:3914
   DWARF DIE: 7b5f80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject *
   this) */

void __thiscall
CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject *this)

{
  CObject *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialWalkIntoObject_0092d430;
  this_00 = this->m_pObject;
  if (this_00 != (CObject *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pObject);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x546c84` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d430, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546c84` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546c84` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546c84` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546c84` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x546c88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x546c88` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546c8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x546c8c` | **CBRANCH** | `` | `(ram, 0x546c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x546c94` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Direct function call |
| 11 | `0x546c94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x546c94` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x546c94` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x546c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 40 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546c74 | — |
| block_1 | BlockNode | B1 | 0x546c98 | — |
| block_2 | BlockNode | B2 | 0x546c90 | — |
| stmt_0 | StmtNode | store | 0x546c84 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x546c84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d430, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546c84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x546c84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x546c84 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546c84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x546c88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546c88 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546c8c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x546c8c | 9 |
| expr_19 | ExprNode | None (ram, 0x546c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x546c94 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | return | 0x546c94 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546c94 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546c94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x546c98 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546c84 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x546c84 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d430, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d430, 8) | inferred |
| 2 | 0x546c84 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x546c84 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x546c84 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x546c84 | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x546c88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x546c88 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x546c8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546c8c | if ((unique, 0x31600, 1)) goto (ram, 0x546c98, 1) |  | (ram, 0x546c98, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x546c94 | (ram, 0x32e120, 8)((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 11 | 0x546c94 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x546c94 | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x546c94 | (unique, 0x10000042, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x546c98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546c74\n0x546c8c"]
    BB1["Block 1\n0x546c98\n0x546c98"]
    BB2["Block 2\n0x546c90\n0x546c94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546c74 | 0x546c8c | 0 | 2 |
| 1 | 0x546c98 | 0x546c98 | 1 | 0 |
| 2 | 0x546c90 | 0x546c94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x546c74\n0x546c8f"]
    BB1["Block 1\n0x546c90\n0x546c97"]
    BB2["Block 2\n0x546c98\n0x546c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546c74 | 0x546c8f | 7 |
| 1 | 0x546c90 | 0x546c97 | 2 |
| 2 | 0x546c98 | 0x546c9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPotentialWalkIntoObject["~CEventPotentialWalkIntoObject"]
    _CEventPotentialWalkIntoObject_caller["~CEventPotentialWalkIntoObject"]
    _CEventPotentialWalkIntoObject_caller --> _CEventPotentialWalkIntoObject
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPotentialWalkIntoObject -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x327fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x546c94` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945088` | — | — | DATA | No | Yes |
| `0x327fbc` | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | COMPUTED_CALL | Yes | Yes |
| `0x8743f0` | — | — | INDIRECTION | No | Yes |
| `0x8bf5e8` | — | — | DATA | No | Yes |
| `0x92d430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
