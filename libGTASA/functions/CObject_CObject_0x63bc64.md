# Function: `CObject`

> **Qualified Name:** `CObject::CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bc64` |
| **Signature** | `void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x63bc64` .. `0x63bcc3` |

## Function Metadata

**Comment:**

Object.cpp:123
DWARF DIE: ba38a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63bc64
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: SetModelIndex @ 0x331070 | CEntity
 * CALLEE: SetModelIndexNoCreate @ 0x329d40 | CEntity
 * CALLEE: Init @ 0x63b868 | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:123
   DWARF DIE: ba38a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject) */

void __thiscall CObject::CObject(CObject *this,int32 nModelIndex,bool CreateRWObject)

{
  CPhysical::CPhysical(&this->super_CPhysical);
  this->m_pRelatedDummy = (CDummyObject *)0x0;
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009303b0;
  if (CreateRWObject) {
    CEntity::SetModelIndex((CEntity *)this,nModelIndex);
  }
  else {
    CEntity::SetModelIndexNoCreate((CEntity *)this,nModelIndex);
  }
  Init(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63bc80` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 1 | `0x63bc80` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x63bc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63bc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 5 | `0x63bc9c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63bc9c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63bc9c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63bc9c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63bc9c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63bc9c` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 11 | `0x63bca0` | **CBRANCH** | `` | `(ram, 0x63bcac, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63bca4` | **CALL** | `` | `(ram, 0x331070, 8), (unique, 0x10000075, 8), (register, 0x4008, 4)` | Direct function call |
| 13 | `0x63bca4` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x63bca8` | **BRANCH** | `` | `(ram, 0x63bcb0, 1)` | Unconditional jump to target address |
| 15 | `0x63bcac` | **CALL** | `` | `(ram, 0x329d40, 8), (unique, 0x1000006d, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x63bcac` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x63bcc0` | **CALL** | `` | `(ram, 0x63b868, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x63bcc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIndex | (register, 0x4008, 4) | ? | — | 50 | 71 | 21 |
| CreateRWObject | (register, 0x4010, 1) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 68 | 171 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | typedef int32 sdword | 1 |
| CreateRWObject | bool | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63bc64 | — |
| block_1 | BlockNode | B1 | 0x63bcac | — |
| block_2 | BlockNode | B2 | 0x63bca4 | — |
| block_3 | BlockNode | B3 | 0x63bcb0 | — |
| stmt_0 | StmtNode | call | 0x63bc80 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63bc80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x63bc94 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63bc94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x63bc9c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63bc9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63bc9c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63bc9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63bc9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63bc9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63bc9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x63bca0 | 11 |
| expr_23 | ExprNode | None (ram, 0x63bcac, 1), (register, 0x4010, 1) | — | — |
| stmt_24 | StmtNode | call | 0x63bca4 | 12 |
| expr_25 | ExprNode | None (ram, 0x331070, 8), (unique, 0x10000075, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63bca4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x63bca8 | 14 |
| expr_29 | ExprNode | None (ram, 0x63bcb0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x63bcac | 15 |
| expr_31 | ExprNode | None (ram, 0x329d40, 8), (unique, 0x1000006d, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63bcac | 16 |
| expr_33 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x63bcc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x63b868, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x63bcc0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63bc80 | (ram, 0x32c1c0, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x1000005d, 8) | inferred |
| 1 | 0x63bc80 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63bc94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x63bc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 4 | 0x63bc9c | *((unique, 0x10000055, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | exact |
| 5 | 0x63bc9c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 6 | 0x63bc9c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63bc9c | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63bc9c | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63bc9c | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63bc9c | (unique, 0x10000065, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000002d, 8) | inferred |
| 11 | 0x63bca0 | if ((register, 0x4010, 1)) goto (ram, 0x63bcac, 1) |  | (ram, 0x63bcac, 1), (register, 0x4010, 1) | inferred |
| 12 | 0x63bca4 | (ram, 0x331070, 8)((unique, 0x10000075, 8), (register, 0x4008, 4)) |  | (ram, 0x331070, 8), (unique, 0x10000075, 8), (register, 0x4008, 4) | inferred |
| 13 | 0x63bca4 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x63bca8 | branch((ram, 0x63bcb0, 1)) |  | (ram, 0x63bcb0, 1) | inferred |
| 15 | 0x63bcac | (ram, 0x329d40, 8)((unique, 0x1000006d, 8), (register, 0x4008, 4)) |  | (ram, 0x329d40, 8), (unique, 0x1000006d, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x63bcac | (unique, 0x1000006d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x63bcc0 | (ram, 0x63b868, 8)((register, 0x4000, 8)) |  | (ram, 0x63b868, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x63bcc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63bc64\n0x63bca0"]
    BB1["Block 1\n0x63bcac\n0x63bcac"]
    BB2["Block 2\n0x63bca4\n0x63bca8"]
    BB3["Block 3\n0x63bcb0\n0x63bcc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bc64 | 0x63bca0 | 0 | 2 |
| 1 | 0x63bcac | 0x63bcac | 1 | 1 |
| 2 | 0x63bca4 | 0x63bca8 | 1 | 1 |
| 3 | 0x63bcb0 | 0x63bcc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63bc64\n0x63bca3"]
    BB1["Block 1\n0x63bca4\n0x63bcab"]
    BB2["Block 2\n0x63bcac\n0x63bcaf"]
    BB3["Block 3\n0x63bcb0\n0x63bcc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63bc64 | 0x63bca3 | 16 |
| 1 | 0x63bca4 | 0x63bcab | 2 |
| 2 | 0x63bcac | 0x63bcaf | 1 |
| 3 | 0x63bcb0 | 0x63bcc3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | typedef int32 sdword |
| parameter | CreateRWObject | bool |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x331070, 8) |
| call_arg | callee: (ram, 0x329d40, 8) |
| call_arg | callee: (ram, 0x63b868, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CObject["CObject"]
    CObject_caller["CObject"]
    CObject_caller --> CObject
    CPhysical_callee["CPhysical"]
    CObject -->|"call"| CPhysical_callee
    SetModelIndex_callee["SetModelIndex"]
    CObject -->|"call"| SetModelIndex_callee
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    CObject -->|"call"| SetModelIndexNoCreate_callee
    Init_callee["Init"]
    CObject -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CObject` | `CObject` | `0x3249c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x63bc80` | No | Yes | CPhysical |
| `SetModelIndex` | `CEntity` | `0x331070` | `0x63bca4` | No | Yes | SetModelIndex |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` | `0x63bcac` | No | Yes | SetModelIndexNoCreate |
| `Init` | `CObject` | `0x63b868` | `0x63bcc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943590` | — | — | DATA | No | Yes |
| `0x3249cc` | CObject::CObject | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad18` | — | — | INDIRECTION | No | Yes |
| `0x8d9ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CObject::CObject | CObject | WRITE | Yes | Yes |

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
