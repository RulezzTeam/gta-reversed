# Function: `~CEventDamage`

> **Qualified Name:** `CEventDamage::~CEventDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5446c8` |
| **Signature** | `void ~CEventDamage(CEventDamage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5446c8` .. `0x5446ef` |

## Function Metadata

**Comment:**

Events.cpp:2188
DWARF DIE: 7b286c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventDamage(CEventDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5446c8
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ~CEventDamage(CEventDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2188
   DWARF DIE: 7b286c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventDamage(CEventDamage * this) */

void __thiscall CEventDamage::~CEventDamage(CEventDamage *this)

{
  CEntity *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDamage_0092d080;
  this_00 = this->m_pInflictor;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pInflictor);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5446d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x5446d8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d080, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5446d8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5446d8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5446d8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5446d8` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x5446dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x5446dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5446e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5446e0` | **CBRANCH** | `` | `(ram, 0x5446ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5446e8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Direct function call |
| 11 | `0x5446e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x5446ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 18 | 4 |
| this | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5446c8 | — |
| block_1 | BlockNode | B1 | 0x5446ec | — |
| block_2 | BlockNode | B2 | 0x5446e4 | — |
| stmt_0 | StmtNode | store | 0x5446d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5446d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d080, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5446d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5446d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5446d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5446d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5446dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5446dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5446e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5446e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5446ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5446e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5446e8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5446ec | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5446d8 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x5446d8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d080, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d080, 8) | inferred |
| 2 | 0x5446d8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5446d8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5446d8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5446d8 | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x5446dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x5446dc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5446e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5446e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5446ec, 1) |  | (ram, 0x5446ec, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5446e8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4040, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x5446e8 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x5446ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5446c8\n0x5446e0"]
    BB1["Block 1\n0x5446ec\n0x5446ec"]
    BB2["Block 2\n0x5446e4\n0x5446e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5446c8 | 0x5446e0 | 0 | 2 |
| 1 | 0x5446ec | 0x5446ec | 1 | 0 |
| 2 | 0x5446e4 | 0x5446e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5446c8\n0x5446e3"]
    BB1["Block 1\n0x5446e4\n0x5446eb"]
    BB2["Block 2\n0x5446ec\n0x5446ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5446c8 | 0x5446e3 | 7 |
| 1 | 0x5446e4 | 0x5446eb | 2 |
| 2 | 0x5446ec | 0x5446ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |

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
    _CEventDamage["~CEventDamage"]
    _CEventDamage_caller["~CEventDamage"]
    _CEventDamage_caller --> _CEventDamage
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventDamage -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventDamage` | `CEventDamage` | `0x326790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5446e8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944478` | — | — | DATA | No | Yes |
| `0x32679c` | CEventDamage::~CEventDamage | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874298` | — | — | INDIRECTION | No | Yes |
| `0x8bf0f0` | — | — | DATA | No | Yes |
| `0x92d080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CEventDamage::~CEventDamage | CEventDamage | DATA | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
