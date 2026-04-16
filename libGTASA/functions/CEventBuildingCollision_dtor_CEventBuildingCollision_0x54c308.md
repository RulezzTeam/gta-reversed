# Function: `~CEventBuildingCollision`

> **Qualified Name:** `CEventBuildingCollision::~CEventBuildingCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c308` |
| **Signature** | `void ~CEventBuildingCollision(CEventBuildingCollision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54c308` .. `0x54c32f` |

## Function Metadata

**Comment:**

Events.cpp:1490
DWARF DIE: 7c1774
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventBuildingCollision(CEventBuildingCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c308
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: void ~CEventBuildingCollision(CEventBuildingCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1490
   DWARF DIE: 7c1774
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventBuildingCollision(CEventBuildingCollision * this) */

void __thiscall CEventBuildingCollision::~CEventBuildingCollision(CEventBuildingCollision *this)

{
  CEntity *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventBuildingCollision_0092cf48;
  this_00 = &this->m_pBuilding->super_CEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,(CEntity **)&this->m_pBuilding);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x54c318` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92cf48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c318` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c318` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54c318` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x54c31c` | **LOAD** | `(unique, 0x10000032, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x54c31c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c31c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x54c320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54c320` | **CBRANCH** | `` | `(ram, 0x54c32c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54c328` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 11 | `0x54c328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x54c328` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x54c32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 15 | 39 | 24 |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventBuildingCollision * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c308 | — |
| block_1 | BlockNode | B1 | 0x54c32c | — |
| block_2 | BlockNode | B2 | 0x54c324 | — |
| stmt_0 | StmtNode | store | 0x54c318 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c318 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92cf48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c318 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c318 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c318 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54c31c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c31c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c31c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000032, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c320 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54c320 | 9 |
| expr_19 | ExprNode | None (ram, 0x54c32c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x54c328 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_22 | StmtNode | return | 0x54c328 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c328 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x54c32c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c318 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x54c318 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92cf48, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92cf48, 8) | inferred |
| 2 | 0x54c318 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54c318 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c318 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x54c31c | (unique, 0x10000032, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000032, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x54c31c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x54c31c | (register, 0x4000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000032, 8), (const, 0x0, 4) | inferred |
| 8 | 0x54c320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54c320 | if ((unique, 0x31600, 1)) goto (ram, 0x54c32c, 1) |  | (ram, 0x54c32c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54c328 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8) | inferred |
| 11 | 0x54c328 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x54c328 | (unique, 0x1000003a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x54c32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54c308\n0x54c320"]
    BB1["Block 1\n0x54c32c\n0x54c32c"]
    BB2["Block 2\n0x54c324\n0x54c328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c308 | 0x54c320 | 0 | 2 |
| 1 | 0x54c32c | 0x54c32c | 1 | 0 |
| 2 | 0x54c324 | 0x54c328 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54c308\n0x54c323"]
    BB1["Block 1\n0x54c324\n0x54c32b"]
    BB2["Block 2\n0x54c32c\n0x54c32f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c308 | 0x54c323 | 7 |
| 1 | 0x54c324 | 0x54c32b | 2 |
| 2 | 0x54c32c | 0x54c32f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventBuildingCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventBuildingCollision["~CEventBuildingCollision"]
    _CEventBuildingCollision_caller["~CEventBuildingCollision"]
    _CEventBuildingCollision_caller --> _CEventBuildingCollision
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventBuildingCollision -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventBuildingCollision` | `CEventBuildingCollision` | `0x3319b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54c328` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d88` | — | — | DATA | No | Yes |
| `0x3319bc` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | COMPUTED_CALL | Yes | Yes |
| `0x8749c8` | — | — | INDIRECTION | No | Yes |
| `0x8c0be0` | — | — | DATA | No | Yes |
| `0x92cf48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | DATA | Yes | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
