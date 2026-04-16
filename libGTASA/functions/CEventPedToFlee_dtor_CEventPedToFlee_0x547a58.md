# Function: `~CEventPedToFlee`

> **Qualified Name:** `CEventPedToFlee::~CEventPedToFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547a58` |
| **Signature** | `void ~CEventPedToFlee(CEventPedToFlee * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedToFlee` |
| **Class** | `CEventPedToFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x547a58` .. `0x547a7f` |

## Function Metadata

**Comment:**

Events.cpp:4560
DWARF DIE: 7b7f69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPedToFlee(CEventPedToFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547a58
 * Qualified namespace: CEventPedToFlee
 * Class / struct (namespace): CEventPedToFlee
 * Signature: void ~CEventPedToFlee(CEventPedToFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventPedToFlee * | CEventPedToFlee
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4560
   DWARF DIE: 7b7f69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPedToFlee(CEventPedToFlee * this) */

void __thiscall CEventPedToFlee::~CEventPedToFlee(CEventPedToFlee *this)

{
  CPed *this_00;
  
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPedToFlee_0092d9a8;
  this_00 = this->m_pPedToFlee;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPedToFlee);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x547a68` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92d9a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x547a68` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547a68` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x547a68` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x547a6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x547a6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x547a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x547a70` | **CBRANCH** | `` | `(ram, 0x547a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x547a78` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 10 | `0x547a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x547a78` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x547a78` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x547a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 14 | 39 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedToFlee * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547a58 | — |
| block_1 | BlockNode | B1 | 0x547a7c | — |
| block_2 | BlockNode | B2 | 0x547a74 | — |
| stmt_0 | StmtNode | store | 0x547a68 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547a68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92d9a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x547a68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x547a68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x547a68 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x547a6c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x547a6c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547a70 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x547a70 | 8 |
| expr_17 | ExprNode | None (ram, 0x547a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x547a78 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x547a78 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x547a78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547a78 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x547a7c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547a68 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x547a68 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92d9a8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92d9a8, 8) | inferred |
| 2 | 0x547a68 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x547a68 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x547a68 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x547a6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x547a6c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x547a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x547a70 | if ((unique, 0x31600, 1)) goto (ram, 0x547a7c, 1) |  | (ram, 0x547a7c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x547a78 | (ram, 0x32e120, 8)((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x547a78 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x547a78 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x547a78 | (unique, 0x1000003a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x547a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547a58\n0x547a70"]
    BB1["Block 1\n0x547a7c\n0x547a7c"]
    BB2["Block 2\n0x547a74\n0x547a78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547a58 | 0x547a70 | 0 | 2 |
| 1 | 0x547a7c | 0x547a7c | 1 | 0 |
| 2 | 0x547a74 | 0x547a78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x547a58\n0x547a73"]
    BB1["Block 1\n0x547a74\n0x547a7b"]
    BB2["Block 2\n0x547a7c\n0x547a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547a58 | 0x547a73 | 7 |
| 1 | 0x547a74 | 0x547a7b | 2 |
| 2 | 0x547a7c | 0x547a7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToFlee * |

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
    _CEventPedToFlee["~CEventPedToFlee"]
    _CEventPedToFlee_caller["~CEventPedToFlee"]
    _CEventPedToFlee_caller --> _CEventPedToFlee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPedToFlee -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPedToFlee` | `CEventPedToFlee` | `0x325230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x547a78` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439c8` | — | — | DATA | No | Yes |
| `0x32523c` | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | COMPUTED_CALL | Yes | Yes |
| `0x874510` | — | — | INDIRECTION | No | Yes |
| `0x8bf9f0` | — | — | DATA | No | Yes |
| `0x92d9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | DATA | Yes | Yes |

## Class Context: `CEventPedToFlee`

```mermaid
classDiagram
    class CEventPedToFlee {
        CEvent super_CEvent
        CPed * m_pPedToFlee
        CEventPedToFlee()
        ~CEventPedToFlee()
        CEventPedToFlee()
        virtual ~CEventPedToFlee()
        virtual ~CEventPedToFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d998`
