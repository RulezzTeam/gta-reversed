# Function: `GetLookAtOffset`

> **Qualified Name:** `CTaskSimpleIKLookAt::GetLookAtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3315c0` |
| **Signature** | `CVector GetLookAtOffset(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3315c0` .. `0x3315cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3315c0
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: CVector GetLookAtOffset(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookAtOffset @ 0x6f797c | CTaskSimpleIKLookAt
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */

CVector __thiscall CTaskSimpleIKLookAt::GetLookAtOffset(CTaskSimpleIKLookAt *this)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)GetLookAtOffset(this);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3315cc` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x6f797c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3315cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x3315cc` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x3315cc` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x3315cc` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 36 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3315c0 | — |
| stmt_0 | StmtNode | call | 0x3315cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x6f797c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3315cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x3315cc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x3315cc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x3315cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3315cc | (unique, 0x10000021, 12) = (ram, 0x6f797c, 8)((register, 0x4000, 8)) | (unique, 0x10000021, 12) | (ram, 0x6f797c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3315cc | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x3315cc | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x3315cc | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x3315cc | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315c0\n0x3315cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3315c0 | 0x3315cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315c0\n0x3315cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3315c0 | 0x3315cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f797c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    GetLookAtOffset["GetLookAtOffset"]
    GetLookAtOffset_caller["GetLookAtOffset"]
    GetLookAtOffset_caller --> GetLookAtOffset
    GetLookAtOffset_callee["GetLookAtOffset"]
    GetLookAtOffset -->|"call"| GetLookAtOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookAtOffset` | `IKChainManager_c` | `0x6d3b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookAtOffset` | `CTaskSimpleIKLookAt` | `0x6f797c` | `0x3315cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3b70` | IKChainManager_c::GetLookAtOffset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleIKLookAt::GetLookAtOffset | CTaskSimpleIKLookAt | DATA | Yes | Yes |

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
