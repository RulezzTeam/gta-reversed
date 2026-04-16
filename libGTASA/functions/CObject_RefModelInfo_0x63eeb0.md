# Function: `RefModelInfo`

> **Qualified Name:** `CObject::RefModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63eeb0` |
| **Signature** | `void RefModelInfo(CObject * this, int32 nModelIdx)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x63eeb0` .. `0x63eec3` |

## Function Metadata

**Comment:**

Object.cpp:2419
DWARF DIE: bac7f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RefModelInfo(CObject * this, int32 nModelIdx)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63eeb0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void RefModelInfo(CObject * this, int32 nModelIdx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2419
   DWARF DIE: bac7f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RefModelInfo(CObject * this, int32 nModelIdx) */

void __thiscall CObject::RefModelInfo(CObject *this,int32 nModelIdx)

{
  this->m_nParentModelIndex = (int16)nModelIdx;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[nModelIdx]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63eeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1 | `0x63eeb0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x63eeb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ae, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63eebc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x63eebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x63eebc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63eebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x63eec0` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x63eec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIdx | (register, 0x4008, 4) | ? | — | 6 | 16 | 10 |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIdx | typedef int32 sdword | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63eeb0 | — |
| stmt_0 | StmtNode | store | 0x63eeb0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x63eeb0 | 1 |
| expr_3 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63eeb0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ae, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63eebc | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x63eebc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63eebc | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63eebc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | call | 0x63eec0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x63eec0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63eeb0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 1 | 0x63eeb0 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x63eeb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ae, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ae, 8) | inferred |
| 3 | 0x63eebc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x63eebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x63eebc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x63eebc | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x63eec0 | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x63eec0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63eeb0\n0x63eec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63eeb0 | 0x63eec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63eeb0\n0x63eec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63eeb0 | 0x63eec3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIdx | typedef int32 sdword |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RefModelInfo["RefModelInfo"]
    RefModelInfo_caller["RefModelInfo"]
    RefModelInfo_caller --> RefModelInfo
    AddRef_callee["AddRef"]
    RefModelInfo -->|"call"| AddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RefModelInfo` | `CObject` | `0x329aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x63eec0` | No | Yes | AddRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e00` | — | — | DATA | No | Yes |
| `0x329aac` | CObject::RefModelInfo | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae28` | — | — | INDIRECTION | No | Yes |
| `0x8da378` | — | — | DATA | No | Yes |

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
