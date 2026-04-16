# Function: `~CTaskComplexKillPedOnFoot`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3080` |
| **Signature** | `void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6e3080` .. `0x6e30bf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5143
DWARF DIE: eaf742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e3080
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5143
   DWARF DIE: eaf742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this) */

void __thiscall
CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *this)

{
  CPed *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  this_00 = this->m_pTargetPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetPed);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e30a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x6e30a0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e30a0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e30a0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e30a0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e30a0` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x6e30a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6e30a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e30a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e30a8` | **CBRANCH** | `` | `(ram, 0x6e30b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e30ac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 11 | `0x6e30ac` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6e30ac` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6e30bc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000053, 8)` | Direct function call |
| 14 | `0x6e30bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6e30bc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 90 | 59 |
| this | (register, 0x4000, 8) | ? | — | 85 | 92 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e3080 | — |
| block_1 | BlockNode | B1 | 0x6e30ac | — |
| block_2 | BlockNode | B2 | 0x6e30b0 | — |
| stmt_0 | StmtNode | store | 0x6e30a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e30a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e30a0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e30a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e30a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e30a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6e30a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e30a4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e30a8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e30a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6e30b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e30ac | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e30ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e30ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6e30bc | 13 |
| expr_27 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6e30bc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e30bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e30a0 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x6e30a0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 2 | 0x6e30a0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e30a0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e30a0 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e30a0 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x6e30a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6e30a4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6e30a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e30a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e30b0, 1) |  | (ram, 0x6e30b0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e30ac | (ram, 0x32e120, 8)((unique, 0x10000043, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | inferred |
| 11 | 0x6e30ac | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6e30ac | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6e30bc | (ram, 0x31e360, 8)((unique, 0x10000053, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000053, 8) | inferred |
| 14 | 0x6e30bc | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6e30bc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3080\n0x6e30a8"]
    BB1["Block 1\n0x6e30ac\n0x6e30ac"]
    BB2["Block 2\n0x6e30b0\n0x6e30bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3080 | 0x6e30a8 | 0 | 2 |
| 1 | 0x6e30ac | 0x6e30ac | 1 | 1 |
| 2 | 0x6e30b0 | 0x6e30bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3080\n0x6e30ab"]
    BB1["Block 1\n0x6e30ac\n0x6e30af"]
    BB2["Block 2\n0x6e30b0\n0x6e30bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e3080 | 0x6e30ab | 11 |
| 1 | 0x6e30ac | 0x6e30af | 1 |
| 2 | 0x6e30b0 | 0x6e30bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillPedOnFoot["~CTaskComplexKillPedOnFoot"]
    _CTaskComplexKillPedOnFoot_caller["~CTaskComplexKillPedOnFoot"]
    _CTaskComplexKillPedOnFoot_caller --> _CTaskComplexKillPedOnFoot
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexKillPedOnFoot -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexKillPedOnFoot -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x329510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e30ac` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6e30bc` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b38` | — | — | DATA | No | Yes |
| `0x32951c` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x87ef68` | — | — | INDIRECTION | No | Yes |
| `0x8eb810` | — | — | DATA | No | Yes |
| `0x933c90` | — | — | DATA | No | Yes |
| `0x933d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
