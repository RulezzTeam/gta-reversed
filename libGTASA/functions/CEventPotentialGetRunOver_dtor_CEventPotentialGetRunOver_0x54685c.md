# Function: `~CEventPotentialGetRunOver`

> **Qualified Name:** `CEventPotentialGetRunOver::~CEventPotentialGetRunOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54685c` |
| **Signature** | `void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54685c` .. `0x546883` |

## Function Metadata

**Comment:**

Events.cpp:3721
DWARF DIE: 7b570d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54685c
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3721
   DWARF DIE: 7b570d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this) */

void __thiscall
CEventPotentialGetRunOver::~CEventPotentialGetRunOver(CEventPotentialGetRunOver *this)

{
  CVehicle *this_00;
  
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialGetRunOver_0092d2f0;
  this_00 = this->m_pThreatVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pThreatVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x54686c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d2f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54686c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54686c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54686c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54686c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x546870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x546870` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x546874` | **CBRANCH** | `` | `(ram, 0x546880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54687c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Direct function call |
| 11 | `0x54687c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x54687c` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x54687c` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x546880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPotentialGetRunOver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54685c | — |
| block_1 | BlockNode | B1 | 0x546880 | — |
| block_2 | BlockNode | B2 | 0x546878 | — |
| stmt_0 | StmtNode | store | 0x54686c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54686c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d2f0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54686c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54686c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54686c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54686c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x546870 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546870 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546874 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x546874 | 9 |
| expr_19 | ExprNode | None (ram, 0x546880, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x54687c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | return | 0x54687c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54687c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54687c | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x546880 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54686c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x54686c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d2f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d2f0, 8) | inferred |
| 2 | 0x54686c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54686c | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54686c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54686c | (unique, 0x10000032, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x546870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x546870 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x546874 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546874 | if ((unique, 0x31600, 1)) goto (ram, 0x546880, 1) |  | (ram, 0x546880, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54687c | (ram, 0x32e120, 8)((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 11 | 0x54687c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x54687c | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x54687c | (unique, 0x10000042, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x546880 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54685c\n0x546874"]
    BB1["Block 1\n0x546880\n0x546880"]
    BB2["Block 2\n0x546878\n0x54687c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54685c | 0x546874 | 0 | 2 |
| 1 | 0x546880 | 0x546880 | 1 | 0 |
| 2 | 0x546878 | 0x54687c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54685c\n0x546877"]
    BB1["Block 1\n0x546878\n0x54687f"]
    BB2["Block 2\n0x546880\n0x546883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54685c | 0x546877 | 7 |
| 1 | 0x546878 | 0x54687f | 2 |
| 2 | 0x546880 | 0x546883 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |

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
    _CEventPotentialGetRunOver["~CEventPotentialGetRunOver"]
    _CEventPotentialGetRunOver_caller["~CEventPotentialGetRunOver"]
    _CEventPotentialGetRunOver_caller --> _CEventPotentialGetRunOver
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPotentialGetRunOver -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x32fd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54687c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f78` | — | — | DATA | No | Yes |
| `0x32fd9c` | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | COMPUTED_CALL | Yes | Yes |
| `0x8743a8` | — | — | INDIRECTION | No | Yes |
| `0x8bf4e8` | — | — | DATA | No | Yes |
| `0x92d2f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | DATA | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
