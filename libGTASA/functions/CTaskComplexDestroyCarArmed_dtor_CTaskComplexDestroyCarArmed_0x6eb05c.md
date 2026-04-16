# Function: `~CTaskComplexDestroyCarArmed`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb05c` |
| **Signature** | `void ~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6eb05c` .. `0x6eb0a3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9381
DWARF DIE: eb84d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb05c
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: void ~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9381
   DWARF DIE: eb84d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed * this)
    */

void __thiscall
CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void ~CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed *
                       this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDestroyCarArmed_00933fc8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x6eb07c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933fc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eb07c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eb07c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eb07c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eb07c` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x6eb080` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6eb080` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eb084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6eb084` | **CBRANCH** | `` | `(ram, 0x6eb08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6eb088` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x6eb088` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6eb088` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6eb090` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 14 | `0x6eb090` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6eb0a0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6eb0a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 105 | 74 |
| this | (register, 0x4000, 8) | ? | — | 49 | 107 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb05c | — |
| block_1 | BlockNode | B1 | 0x6eb088 | — |
| block_2 | BlockNode | B2 | 0x6eb08c | — |
| stmt_0 | StmtNode | store | 0x6eb07c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eb07c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933fc8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb07c | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eb07c | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eb07c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eb07c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6eb080 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eb080 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eb084 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6eb084 | 9 |
| expr_19 | ExprNode | None (ram, 0x6eb08c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6eb088 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eb088 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eb088 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6eb090 | 13 |
| expr_27 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eb090 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6eb0a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6eb0a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb07c | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x6eb07c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933fc8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933fc8, 8) | inferred |
| 2 | 0x6eb07c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eb07c | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6eb07c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6eb07c | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x6eb080 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6eb080 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6eb084 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6eb084 | if ((unique, 0x31600, 1)) goto (ram, 0x6eb08c, 1) |  | (ram, 0x6eb08c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6eb088 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x6eb088 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6eb088 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6eb090 | (ram, 0x31e360, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000005c, 8) | inferred |
| 14 | 0x6eb090 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6eb0a0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6eb0a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb05c\n0x6eb084"]
    BB1["Block 1\n0x6eb088\n0x6eb088"]
    BB2["Block 2\n0x6eb08c\n0x6eb0a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb05c | 0x6eb084 | 0 | 2 |
| 1 | 0x6eb088 | 0x6eb088 | 1 | 1 |
| 2 | 0x6eb08c | 0x6eb0a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb05c\n0x6eb087"]
    BB1["Block 1\n0x6eb088\n0x6eb08b"]
    BB2["Block 2\n0x6eb08c\n0x6eb0a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb05c | 0x6eb087 | 11 |
| 1 | 0x6eb088 | 0x6eb08b | 1 |
| 2 | 0x6eb08c | 0x6eb0a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexDestroyCarArmed["~CTaskComplexDestroyCarArmed"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexDestroyCarArmed -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexDestroyCarArmed -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexDestroyCarArmed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6eb088` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6eb090` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6eb0a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f160` | — | — | INDIRECTION | No | Yes |
| `0x8ec120` | — | — | DATA | No | Yes |
| `0x933fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`
