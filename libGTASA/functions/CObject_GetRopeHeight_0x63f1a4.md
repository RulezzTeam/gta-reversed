# Function: `GetRopeHeight`

> **Qualified Name:** `CObject::GetRopeHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f1a4` |
| **Signature** | `float GetRopeHeight(CObject * this)` |
| **Return Type** | `float` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x63f1a4` .. `0x63f1cb` |

## Function Metadata

**Comment:**

Object.cpp:2581
DWARF DIE: bacc44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetRopeHeight(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f1a4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: float GetRopeHeight(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * TYPE: CObject * | CObject
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2581
   DWARF DIE: bacc44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetRopeHeight(CObject * this) */

float __thiscall CObject::GetRopeHeight(CObject *this)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)this);
  return CRopes::aRopes[IVar1].m_fWinchHeight;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f1ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x63f1ac` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x63f1bc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x63f1c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x63f1c0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63f1c0` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x63f1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63f1c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 8 | 13 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f1a4 | — |
| stmt_0 | StmtNode | call | 0x63f1ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f1ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f1bc | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x63f1c0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f1c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f1c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x63f1c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x330, 8) | — | — |
| stmt_14 | StmtNode | return | 0x63f1c8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f1ac | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x10000031, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x63f1ac | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x63f1bc | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x63f1c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x63f1c0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 5 | 0x63f1c0 | (unique, 0x10000021, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 6 | 0x63f1c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x330, 8) | inferred |
| 7 | 0x63f1c8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f1a4\n0x63f1c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f1a4 | 0x63f1c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f1a4\n0x63f1cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f1a4 | 0x63f1cb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRopeHeight["GetRopeHeight"]
    GetRopeHeight_caller["GetRopeHeight"]
    GetRopeHeight_caller --> GetRopeHeight
    FindRope_callee["FindRope"]
    GetRopeHeight -->|"call"| FindRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRopeHeight` | `CObject` | `0x330940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x63f1ac` | No | Yes | FindRope |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949550` | — | — | DATA | No | Yes |
| `0x33094c` | CObject::GetRopeHeight | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae58` | — | — | INDIRECTION | No | Yes |
| `0x8da458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CObject::GetRopeHeight | CObject | WRITE | Yes | Yes |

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
