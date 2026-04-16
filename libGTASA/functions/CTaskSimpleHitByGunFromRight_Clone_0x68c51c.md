# Function: `Clone`

> **Qualified Name:** `CTaskSimpleHitByGunFromRight::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c51c` |
| **Signature** | `CTask * Clone(CTaskSimpleHitByGunFromRight * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleHitByGunFromRight` |
| **Class** | `CTaskSimpleHitByGunFromRight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x68c51c` .. `0x68c573` |

## Function Metadata

**Comment:**

TaskAnims.h:408
DWARF DIE: d0b0ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleHitByGunFromRight * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68c51c
 * Qualified namespace: CTaskSimpleHitByGunFromRight
 * Class / struct (namespace): CTaskSimpleHitByGunFromRight
 * Signature: CTask * Clone(CTaskSimpleHitByGunFromRight * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleHitByGunFromRight * | CTaskSimpleHitByGunFromRight
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:408
   DWARF DIE: d0b0ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleHitByGunFromRight * this) */

CTask * __thiscall CTaskSimpleHitByGunFromRight::Clone(CTaskSimpleHitByGunFromRight *this)

{
  CTaskSimpleRunAnim *this_00;
  
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitByGunFromRight(CTaskSimpleHitByGunFromRight
                       * this) */
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_STD_PED,ANIM_STD_HITBYGUN_RIGHT,4.0,0x19a,"HitByGunFromRight",false);
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00931620;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68c52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x68c550` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x68c550` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x85caba, 8)` | Direct copy/assignment of a value |
| 3 | `0x68c55c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x68c564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 5 | `0x68c564` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x931620, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68c564` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68c564` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x68c564` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68c564` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x68c564` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 11 | `0x68c570` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004a, 8)` | Return from current function |
| 12 | `0x68c570` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 121 | 101 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHitByGunFromRight * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68c51c | — |
| stmt_0 | StmtNode | call | 0x68c52c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x68c550 | 1 |
| expr_3 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1f... | — | — |
| stmt_4 | StmtNode | assignment | 0x68c550 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x85caba, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68c55c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x68c564 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68c564 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x931620, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68c564 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68c564 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68c564 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68c564 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68c564 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_22 | StmtNode | return | 0x68c570 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x68c570 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68c52c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x68c550 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x40800000, 4), (const, 0x19a, 4), (unique, 0x10000012, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x68c550 | (unique, 0x10000012, 8) = copy((const, 0x85caba, 8)) | (unique, 0x10000012, 8) | (const, 0x85caba, 8) | inferred |
| 3 | 0x68c55c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x68c564 | *((unique, 0x1000003a, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | exact |
| 5 | 0x68c564 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x931620, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x931620, 8) | inferred |
| 6 | 0x68c564 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x68c564 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x68c564 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68c564 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x68c564 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 11 | 0x68c570 | return (unique, 0x1000004a, 8) |  | (const, 0x0, 8), (unique, 0x1000004a, 8) | inferred |
| 12 | 0x68c570 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68c51c\n0x68c570"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c51c | 0x68c570 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68c51c\n0x68c573"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68c51c | 0x68c573 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHitByGunFromRight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    Clone -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x68c52c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x68c550` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c708` | — | — | INDIRECTION | No | Yes |
| `0x8e1040` | — | — | DATA | No | Yes |
| `0x931630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleHitByGunFromRight::Clone | CTaskSimpleHitByGunFromRight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHitByGunFromRight`

```mermaid
classDiagram
    class CTaskSimpleHitByGunFromRight {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleHitByGunFromRight()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931610`
