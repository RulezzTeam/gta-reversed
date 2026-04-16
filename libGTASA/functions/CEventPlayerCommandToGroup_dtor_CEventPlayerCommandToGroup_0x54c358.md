# Function: `~CEventPlayerCommandToGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c358` |
| **Signature** | `void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54c358` .. `0x54c37f` |

## Function Metadata

**Comment:**

Events.cpp:7339
DWARF DIE: 7c1b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c358
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.cpp:7339
   DWARF DIE: 7c1b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this) */

void __thiscall
CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup *this)

{
  CPed *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPlayerCommandToGroup_0092e850;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x54c368` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92e850, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c368` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c368` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54c368` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c368` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x54c36c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x54c36c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54c370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54c370` | **CBRANCH** | `` | `(ram, 0x54c37c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54c378` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Direct function call |
| 11 | `0x54c378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x54c378` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x54c378` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x54c37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 40 | 26 |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c358 | — |
| block_1 | BlockNode | B1 | 0x54c37c | — |
| block_2 | BlockNode | B2 | 0x54c374 | — |
| stmt_0 | StmtNode | store | 0x54c368 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c368 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92e850, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c368 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c368 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c368 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c368 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x54c36c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c36c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c370 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54c370 | 9 |
| expr_19 | ExprNode | None (ram, 0x54c37c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x54c378 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | return | 0x54c378 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c378 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c378 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x54c37c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c368 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x54c368 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92e850, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92e850, 8) | inferred |
| 2 | 0x54c368 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54c368 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c368 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54c368 | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x54c36c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x54c36c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x54c370 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54c370 | if ((unique, 0x31600, 1)) goto (ram, 0x54c37c, 1) |  | (ram, 0x54c37c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54c378 | (ram, 0x32e120, 8)((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 11 | 0x54c378 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x54c378 | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x54c378 | (unique, 0x10000042, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x54c37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54c358\n0x54c370"]
    BB1["Block 1\n0x54c37c\n0x54c37c"]
    BB2["Block 2\n0x54c374\n0x54c378"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c358 | 0x54c370 | 0 | 2 |
| 1 | 0x54c37c | 0x54c37c | 1 | 0 |
| 2 | 0x54c374 | 0x54c378 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54c358\n0x54c373"]
    BB1["Block 1\n0x54c374\n0x54c37b"]
    BB2["Block 2\n0x54c37c\n0x54c37f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c358 | 0x54c373 | 7 |
| 1 | 0x54c374 | 0x54c37b | 2 |
| 2 | 0x54c37c | 0x54c37f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroup * |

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
    _CEventPlayerCommandToGroup["~CEventPlayerCommandToGroup"]
    _CEventPlayerCommandToGroup_caller["~CEventPlayerCommandToGroup"]
    _CEventPlayerCommandToGroup_caller --> _CEventPlayerCommandToGroup
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPlayerCommandToGroup -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x32af90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54c378` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946878` | — | — | DATA | No | Yes |
| `0x32af9c` | CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | COMPUTED_CALL | Yes | Yes |
| `0x8749d8` | — | — | INDIRECTION | No | Yes |
| `0x8c0d28` | — | — | DATA | No | Yes |
| `0x932698` | — | — | DATA | No | Yes |
| `0x933310` | — | — | DATA | No | Yes |
| `0x92e850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | DATA | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroup`

```mermaid
classDiagram
    class CEventPlayerCommandToGroup {
        CEventEditableResponse super_CEventEditableResponse
        int m_iType
        CPed * m_pPed
        ~CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        virtual ~CEventPlayerCommandToGroup()
        virtual AffectsPedGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e840`
