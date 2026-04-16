# Function: `~CEventAttractor`

> **Qualified Name:** `CEventAttractor::~CEventAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547b50` |
| **Signature** | `void ~CEventAttractor(CEventAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x547b50` .. `0x547b77` |

## Function Metadata

**Comment:**

Events.cpp:4598
DWARF DIE: 7b8280
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventAttractor(CEventAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547b50
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: void ~CEventAttractor(CEventAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventAttractor * | CEventAttractor
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:4598
   DWARF DIE: 7b8280
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventAttractor(CEventAttractor * this) */

void __thiscall CEventAttractor::~CEventAttractor(CEventAttractor *this)

{
  CEntity *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAttractor_0092da40;
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x547b60` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92da40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x547b60` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547b60` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x547b60` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547b60` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x547b64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x547b64` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x547b68` | **CBRANCH** | `` | `(ram, 0x547b74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x547b70` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Direct function call |
| 11 | `0x547b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x547b74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 18 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547b50 | — |
| block_1 | BlockNode | B1 | 0x547b74 | — |
| block_2 | BlockNode | B2 | 0x547b6c | — |
| stmt_0 | StmtNode | store | 0x547b60 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547b60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92da40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x547b60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x547b60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x547b60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547b60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x547b64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547b64 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547b68 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x547b68 | 9 |
| expr_19 | ExprNode | None (ram, 0x547b74, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x547b70 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x547b70 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x547b74 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547b60 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x547b60 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92da40, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92da40, 8) | inferred |
| 2 | 0x547b60 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x547b60 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x547b60 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547b60 | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x547b64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x547b64 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x547b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547b68 | if ((unique, 0x31600, 1)) goto (ram, 0x547b74, 1) |  | (ram, 0x547b74, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x547b70 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4040, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x547b70 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x547b74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547b50\n0x547b68"]
    BB1["Block 1\n0x547b74\n0x547b74"]
    BB2["Block 2\n0x547b6c\n0x547b70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547b50 | 0x547b68 | 0 | 2 |
| 1 | 0x547b74 | 0x547b74 | 1 | 0 |
| 2 | 0x547b6c | 0x547b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547b50\n0x547b6b"]
    BB1["Block 1\n0x547b6c\n0x547b73"]
    BB2["Block 2\n0x547b74\n0x547b77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547b50 | 0x547b6b | 7 |
| 1 | 0x547b6c | 0x547b73 | 2 |
| 2 | 0x547b74 | 0x547b77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAttractor * |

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
    _CEventAttractor["~CEventAttractor"]
    _CEventAttractor_caller["~CEventAttractor"]
    _CEventAttractor_caller --> _CEventAttractor
    _CEventAttractor_caller["~CEventAttractor"]
    _CEventAttractor_caller --> _CEventAttractor
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventAttractor -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventAttractor` | `CEventAttractor` | `0x31b500` |
| `~CEventAttractor` | `CEventAttractor` | `0x321fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x547b70` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb30` | — | — | DATA | No | Yes |
| `0x942080` | — | — | DATA | No | Yes |
| `0x31b50c` | CEventAttractor::~CEventAttractor | CEventAttractor | COMPUTED_CALL | Yes | Yes |
| `0x321fac` | CEventAttractor::~CEventAttractor | CEventAttractor | COMPUTED_CALL | Yes | Yes |
| `0x874530` | — | — | INDIRECTION | No | Yes |
| `0x8bfa58` | — | — | DATA | No | Yes |
| `0x932ee0` | — | — | DATA | No | Yes |
| `0x92da40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CEventAttractor::~CEventAttractor | CEventAttractor | DATA | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
