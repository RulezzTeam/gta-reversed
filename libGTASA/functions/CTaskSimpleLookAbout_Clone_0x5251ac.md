# Function: `Clone`

> **Qualified Name:** `CTaskSimpleLookAbout::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5251ac` |
| **Signature** | `CTask * Clone(CTaskSimpleLookAbout * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleLookAbout` |
| **Class** | `CTaskSimpleLookAbout` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5251ac` .. `0x52520f` |

## Function Metadata

**Comment:**

TaskAnims.h:419
DWARF DIE: 70fe58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleLookAbout * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5251ac
 * Qualified namespace: CTaskSimpleLookAbout
 * Class / struct (namespace): CTaskSimpleLookAbout
 * Signature: CTask * Clone(CTaskSimpleLookAbout * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskSimpleLookAbout * | CTaskSimpleLookAbout
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:419
   DWARF DIE: 70fe58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleLookAbout * this) */

CTask * __thiscall CTaskSimpleLookAbout::Clone(CTaskSimpleLookAbout *this)

{
  CTaskSimpleRunTimedAnim *this_00;
  
  this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
  CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
            (this_00,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,
             (this->super_CTaskSimpleRunTimedAnim).m_iDuration,0x1a6,"LookAbout",false);
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_0092c1f0;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5251c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x5251c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5251c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5251c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5251ec` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 5 | `0x5251ec` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 6 | `0x5251f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x525200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 8 | `0x525200` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x525200` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x525200` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x525200` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x525200` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x525200` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 14 | `0x52520c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000062, 8)` | Return from current function |
| 15 | `0x52520c` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 141 | 122 |
| this | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleLookAbout * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5251ac | — |
| stmt_0 | StmtNode | call | 0x5251c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5251c4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5251c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5251c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5251ec | 4 |
| expr_9 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_10 | StmtNode | assignment | 0x5251ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x843c90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5251f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x525200 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x525200 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x92c1f0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x525200 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x525200 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x525200 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525200 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x525200 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_28 | StmtNode | return | 0x52520c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (unique, 0x10000062, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52520c | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5251c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x5251c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5251c4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5251c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x5251ec | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x48f00, 4), (const, 0x1a6, 4), (unique, 0x10000012, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 5 | 0x5251ec | (unique, 0x10000012, 8) = copy((const, 0x843c90, 8)) | (unique, 0x10000012, 8) | (const, 0x843c90, 8) | inferred |
| 6 | 0x5251f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x525200 | *((unique, 0x10000052, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | exact |
| 8 | 0x525200 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 9 | 0x525200 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x525200 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x525200 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 12 | 0x525200 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x525200 | (unique, 0x1000005a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000001a, 8) | inferred |
| 14 | 0x52520c | return (unique, 0x10000062, 8) |  | (const, 0x0, 8), (unique, 0x10000062, 8) | inferred |
| 15 | 0x52520c | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5251ac\n0x52520c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5251ac | 0x52520c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5251ac\n0x52520f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5251ac | 0x52520f | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleLookAbout * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000062 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    Clone -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x5251c0` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x5251ec` | No | Yes | CTaskSimpleRunTimedAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873090` | — | — | INDIRECTION | No | Yes |
| `0x8ba828` | — | — | DATA | No | Yes |
| `0x92c200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleLookAbout`

```mermaid
classDiagram
    class CTaskSimpleLookAbout {
        CTaskSimpleRunTimedAnim super_CTaskSimpleRunTimedAnim
        virtual ~CTaskSimpleLookAbout()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c1e0`
