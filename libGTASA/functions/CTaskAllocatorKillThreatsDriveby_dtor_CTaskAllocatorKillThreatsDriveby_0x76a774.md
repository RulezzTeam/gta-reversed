# Function: `~CTaskAllocatorKillThreatsDriveby`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a774` |
| **Signature** | `void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x76a774` .. `0x76a79b` |

## Function Metadata

**Comment:**

taskallocator.cpp:842
DWARF DIE: 10a781c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a774
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:842
   DWARF DIE: 10a781c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby
   * this) */

void __thiscall
CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby
          (CTaskAllocatorKillThreatsDriveby *this)

{
  CPed *this_00;
  
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillThreatsDriveby_0093b9e8;
  this_00 = this->m_pThreatPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pThreatPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x76a784` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x93b9e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76a784` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76a784` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76a784` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x76a788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x76a788` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76a78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x76a78c` | **CBRANCH** | `` | `(ram, 0x76a798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76a794` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 10 | `0x76a794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x76a794` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x76a794` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x76a798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskAllocatorKillThreatsDriveby * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a774 | — |
| block_1 | BlockNode | B1 | 0x76a798 | — |
| block_2 | BlockNode | B2 | 0x76a790 | — |
| stmt_0 | StmtNode | store | 0x76a784 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76a784 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x93b9e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76a784 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a784 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a784 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x76a788 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76a788 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76a78c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x76a78c | 8 |
| expr_17 | ExprNode | None (ram, 0x76a798, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x76a794 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x76a794 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76a794 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76a794 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x76a798 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a784 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x76a784 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b9e8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x93b9e8, 8) | inferred |
| 2 | 0x76a784 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76a784 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76a784 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x76a788 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x76a788 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76a78c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76a78c | if ((unique, 0x31600, 1)) goto (ram, 0x76a798, 1) |  | (ram, 0x76a798, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x76a794 | (ram, 0x32e120, 8)((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x76a794 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x76a794 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x76a794 | (unique, 0x1000003a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x76a798 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76a774\n0x76a78c"]
    BB1["Block 1\n0x76a798\n0x76a798"]
    BB2["Block 2\n0x76a790\n0x76a794"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a774 | 0x76a78c | 0 | 2 |
| 1 | 0x76a798 | 0x76a798 | 1 | 0 |
| 2 | 0x76a790 | 0x76a794 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76a774\n0x76a78f"]
    BB1["Block 1\n0x76a790\n0x76a797"]
    BB2["Block 2\n0x76a798\n0x76a79b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a774 | 0x76a78f | 7 |
| 1 | 0x76a790 | 0x76a797 | 2 |
| 2 | 0x76a798 | 0x76a79b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |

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
    _CTaskAllocatorKillThreatsDriveby["~CTaskAllocatorKillThreatsDriveby"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorKillThreatsDriveby -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x76a794` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884628` | — | — | INDIRECTION | No | Yes |
| `0x901c60` | — | — | DATA | No | Yes |
| `0x93b9e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
