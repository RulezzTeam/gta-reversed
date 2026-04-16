# Function: `ReleaseObjectCarriedWithRope`

> **Qualified Name:** `CObject::ReleaseObjectCarriedWithRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f228` |
| **Signature** | `void ReleaseObjectCarriedWithRope(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x63f228` .. `0x63f24b` |

## Function Metadata

**Comment:**

Object.cpp:2602
DWARF DIE: baccfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReleaseObjectCarriedWithRope(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f228
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ReleaseObjectCarriedWithRope(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: ReleasePickedUpObject @ 0x326110 | CRope
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2602
   DWARF DIE: baccfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReleaseObjectCarriedWithRope(CObject * this) */

void __thiscall CObject::ReleaseObjectCarriedWithRope(CObject *this)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)this);
  CRope::ReleasePickedUpObject(CRopes::aRopes + IVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x10000022, 8)` | Direct function call |
| 1 | `0x63f230` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x63f240` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x63f240` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63f240` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x63f248` | **CALL** | `` | `(ram, 0x326110, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x63f248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 8 | 13 | 5 |
| this | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f228 | — |
| stmt_0 | StmtNode | call | 0x63f230 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f230 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f240 | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f240 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f240 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_10 | StmtNode | call | 0x63f248 | 5 |
| expr_11 | ExprNode | None (ram, 0x326110, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x63f248 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f230 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x10000022, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x10000022, 8) | inferred |
| 1 | 0x63f230 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x63f240 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x63f240 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 4 | 0x63f240 | (register, 0x4000, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (register, 0x4000, 8) | (unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 5 | 0x63f248 | (ram, 0x326110, 8)((register, 0x4000, 8)) |  | (ram, 0x326110, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x63f248 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f228\n0x63f248"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f228 | 0x63f248 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f228\n0x63f24b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f228 | 0x63f24b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x326110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseObjectCarriedWithRope["ReleaseObjectCarriedWithRope"]
    ReleaseObjectCarriedWithRope_caller["ReleaseObjectCarriedWithRope"]
    ReleaseObjectCarriedWithRope_caller --> ReleaseObjectCarriedWithRope
    FindRope_callee["FindRope"]
    ReleaseObjectCarriedWithRope -->|"call"| FindRope_callee
    ReleasePickedUpObject_callee["ReleasePickedUpObject"]
    ReleaseObjectCarriedWithRope -->|"call"| ReleasePickedUpObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseObjectCarriedWithRope` | `CObject` | `0x31f490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x63f230` | No | Yes | FindRope |
| `ReleasePickedUpObject` | `CRope` | `0x326110` | `0x63f248` | No | Yes | ReleasePickedUpObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940af8` | — | — | DATA | No | Yes |
| `0x31f49c` | CObject::ReleaseObjectCarriedWithRope | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae70` | — | — | INDIRECTION | No | Yes |
| `0x8da4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CObject::ReleaseObjectCarriedWithRope | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
