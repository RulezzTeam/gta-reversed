# Function: `GetLookAtOffset`

> **Qualified Name:** `CTaskSimpleIKLookAt::GetLookAtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f797c` |
| **Signature** | `CVector GetLookAtOffset(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6f797c` .. `0x6f7987` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5456
DWARF DIE: ee28b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetLookAtOffset(CTaskSimpleIKLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f797c
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: CVector GetLookAtOffset(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5456
   DWARF DIE: ee28b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetLookAtOffset(CTaskSimpleIKLookAt * this) */

CVector __thiscall CTaskSimpleIKLookAt::GetLookAtOffset(CTaskSimpleIKLookAt *this)

{
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  return (CVector)(this->super_CTaskSimpleIKChain).m_offsetPos;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f797c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f797c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000024, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7980` | **LOAD** | `(unique, 0x10000018, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x6f7984` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000003c, 12)` | Return from current function |
| 4 | `0x6f7984` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000018, 12)` | Direct copy/assignment of a value |
| 5 | `0x6f7984` | **CAST** | `(unique, 0x1000003c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f797c | — |
| stmt_0 | StmtNode | assignment | 0x6f797c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f797c | 1 |
| expr_3 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000024, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f7980 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f7984 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x1000003c, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7984 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000018, 12) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7984 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f797c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6f797c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x10000024, 8), (const, 0x44, 8) | inferred |
| 2 | 0x6f7980 | (unique, 0x10000018, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000018, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x6f7984 | return (unique, 0x1000003c, 12) |  | (const, 0x0, 8), (unique, 0x1000003c, 12) | inferred |
| 4 | 0x6f7984 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000018, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000018, 12) | inferred |
| 5 | 0x6f7984 | (unique, 0x1000003c, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000003c, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f797c\n0x6f7984"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f797c | 0x6f7984 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f797c\n0x6f7987"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f797c | 0x6f7987 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000003c |

## Call Graph

```mermaid
flowchart LR
    GetLookAtOffset["GetLookAtOffset"]
    GetLookAtOffset_caller["GetLookAtOffset"]
    GetLookAtOffset_caller --> GetLookAtOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookAtOffset` | `CTaskSimpleIKLookAt` | `0x3315c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b90` | — | — | DATA | No | Yes |
| `0x3315cc` | CTaskSimpleIKLookAt::GetLookAtOffset | CTaskSimpleIKLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87fd98` | — | — | INDIRECTION | No | Yes |
| `0x8ef150` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
