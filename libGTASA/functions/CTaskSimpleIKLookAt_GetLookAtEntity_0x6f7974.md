# Function: `GetLookAtEntity`

> **Qualified Name:** `CTaskSimpleIKLookAt::GetLookAtEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7974` |
| **Signature** | `CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f7974` .. `0x6f797b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5450
DWARF DIE: ee2867
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7974
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5450
   DWARF DIE: ee2867
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetLookAtEntity(CTaskSimpleIKLookAt * this) */

CEntity * __thiscall CTaskSimpleIKLookAt::GetLookAtEntity(CTaskSimpleIKLookAt *this)

{
  return (this->super_CTaskSimpleIKChain).m_pEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f7974` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7974 | — |
| stmt_0 | StmtNode | load | 0x6f7974 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7974 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7974 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f7978 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f7974 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f7974 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6f7978 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7974\n0x6f7978"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7974 | 0x6f7978 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7974\n0x6f797b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7974 | 0x6f797b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookAtEntity["GetLookAtEntity"]
    GetLookAtEntity_caller["GetLookAtEntity"]
    GetLookAtEntity_caller --> GetLookAtEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookAtEntity` | `CTaskSimpleIKLookAt` | `0x321d40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f50` | — | — | DATA | No | Yes |
| `0x321d4c` | CTaskSimpleIKLookAt::GetLookAtEntity | CTaskSimpleIKLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87fd90` | — | — | INDIRECTION | No | Yes |
| `0x8ef138` | — | — | DATA | No | Yes |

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
