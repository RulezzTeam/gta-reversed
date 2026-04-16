# Function: `Clone`

> **Qualified Name:** `CTaskSimpleScratchHead::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525080` |
| **Signature** | `CTask * Clone(CTaskSimpleScratchHead * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleScratchHead` |
| **Class** | `CTaskSimpleScratchHead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x525080` .. `0x5250d7` |

## Function Metadata

**Comment:**

TaskAnims.h:412
DWARF DIE: 70fd5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleScratchHead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525080
 * Qualified namespace: CTaskSimpleScratchHead
 * Class / struct (namespace): CTaskSimpleScratchHead
 * Signature: CTask * Clone(CTaskSimpleScratchHead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleScratchHead * | CTaskSimpleScratchHead
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:412
   DWARF DIE: 70fd5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleScratchHead * this) */

CTask * __thiscall CTaskSimpleScratchHead::Clone(CTaskSimpleScratchHead *this)

{
  CTaskSimpleRunAnim *this_00;
  
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x5250b4` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x5250b4` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 3 | `0x5250c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x5250c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 5 | `0x5250c8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5250c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5250c8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5250c8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5250c8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5250c8` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 11 | `0x5250d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004a, 8)` | Return from current function |
| 12 | `0x5250d4` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 118 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleScratchHead * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525080 | — |
| stmt_0 | StmtNode | call | 0x525090 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5250b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_4 | StmtNode | assignment | 0x5250b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x843c84, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5250c0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5250c8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5250c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5250c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5250c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5250c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5250c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5250c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5250d4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5250d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525090 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x5250b4 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x10000012, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x5250b4 | (unique, 0x10000012, 8) = copy((const, 0x843c84, 8)) | (unique, 0x10000012, 8) | (const, 0x843c84, 8) | inferred |
| 3 | 0x5250c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x5250c8 | *((unique, 0x1000003a, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | exact |
| 5 | 0x5250c8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 6 | 0x5250c8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5250c8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5250c8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5250c8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5250c8 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 11 | 0x5250d4 | return (unique, 0x1000004a, 8) |  | (const, 0x0, 8), (unique, 0x1000004a, 8) | inferred |
| 12 | 0x5250d4 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x525080\n0x5250d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525080 | 0x5250d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x525080\n0x5250d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525080 | 0x5250d7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleScratchHead * |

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
| `operator_new` | `CTask` | `0x32c460` | `0x525090` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x5250b4` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873070` | — | — | INDIRECTION | No | Yes |
| `0x8ba7b0` | — | — | DATA | No | Yes |
| `0x92c190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleScratchHead`

```mermaid
classDiagram
    class CTaskSimpleScratchHead {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleScratchHead()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c170`
