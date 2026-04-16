# Function: `SetRopeHeight`

> **Qualified Name:** `CObject::SetRopeHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f1cc` |
| **Signature** | `void SetRopeHeight(CObject * this, float Val)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x63f1cc` .. `0x63f1ff` |

## Function Metadata

**Comment:**

Object.cpp:2588
DWARF DIE: bacc7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRopeHeight(CObject * this, float Val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f1cc
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetRopeHeight(CObject * this, float Val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CObject * | CObject
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2588
   DWARF DIE: bacc7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRopeHeight(CObject * this, float Val) */

void __thiscall CObject::SetRopeHeight(CObject *this,float Val)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)this);
  CRopes::aRopes[IVar1].m_fWinchHeight = Val;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f1dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x63f1dc` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x63f1f0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x63f1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x63f1f4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63f1f4` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x63f1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63f1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 19 | 30 | 11 |
| this | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| Val | (register, 0x5000, 4) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| Val | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f1cc | — |
| stmt_0 | StmtNode | call | 0x63f1dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f1dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f1f0 | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x63f1f4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f1f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f1f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x63f1f4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x330, 8) | — | — |
| stmt_14 | StmtNode | return | 0x63f1fc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f1dc | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x10000039, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x63f1dc | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x63f1f0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x63f1f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 4 | 0x63f1f4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 5 | 0x63f1f4 | (unique, 0x10000029, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 6 | 0x63f1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x330, 8) | inferred |
| 7 | 0x63f1fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f1cc\n0x63f1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f1cc | 0x63f1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f1cc\n0x63f1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f1cc | 0x63f1ff | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | Val | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRopeHeight["SetRopeHeight"]
    SetRopeHeight_caller["SetRopeHeight"]
    SetRopeHeight_caller --> SetRopeHeight
    FindRope_callee["FindRope"]
    SetRopeHeight -->|"call"| FindRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRopeHeight` | `CObject` | `0x31ff40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x63f1dc` | No | Yes | FindRope |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941050` | — | — | DATA | No | Yes |
| `0x31ff4c` | CObject::SetRopeHeight | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae60` | — | — | INDIRECTION | No | Yes |
| `0x8da478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::SetRopeHeight | CObject | WRITE | Yes | Yes |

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
