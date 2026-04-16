# Function: `UpdateOffset`

> **Qualified Name:** `IKChain_c::UpdateOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2e14` |
| **Signature** | `void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d offsetPos)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6d2e14` .. `0x6d2e23` |

## Function Metadata

**Comment:**

IKChain.cpp:564
DWARF DIE: e52c0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d offsetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2e14
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d offsetPos)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:564
   DWARF DIE: e52c0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d
   offsetPos) */

void __thiscall IKChain_c::UpdateOffset(IKChain_c *this,int32 offsetBoneTag,RwV3d offsetPos)

{
  this->m_offsetBoneTag = offsetBoneTag;
  (this->m_offsetPos).x = offsetPos.x;
  (this->m_offsetPos).y = offsetPos.y;
  (this->m_offsetPos).z = offsetPos.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x6d2e14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d2e14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d2e14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6d2e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d2e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x6d2e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 7 | `0x6d2e18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d2e18` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d2e18` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d2e18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 12 | `0x6d2e1c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d2e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 14 | 3 |
| offsetBoneTag | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 18 | 23 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2e14 | — |
| stmt_0 | StmtNode | store | 0x6d2e14 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2e14 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2e14 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2e14 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2e14 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d2e18 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6d2e18 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2e18 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d2e18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2e18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2e18 | 10 |
| expr_21 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6d2e1c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2e1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2e1c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6d2e20 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2e14 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x6d2e14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x6d2e14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x6d2e14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x6d2e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 5 | 0x6d2e18 | *((unique, 0x10000018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5000, 4) | exact |
| 6 | 0x6d2e18 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 7 | 0x6d2e18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 8 | 0x6d2e18 | (unique, 0x10000018, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d2e18 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 10 | 0x6d2e18 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6d2e1c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 12 | 0x6d2e1c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 13 | 0x6d2e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6d2e20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e14\n0x6d2e20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2e14 | 0x6d2e20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e14\n0x6d2e23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2e14 | 0x6d2e23 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateOffset["UpdateOffset"]
    UpdateOffset_caller["UpdateOffset"]
    UpdateOffset_caller --> UpdateOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateOffset` | `IKChain_c` | `0x330cc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949710` | — | — | DATA | No | Yes |
| `0x330ccc` | IKChain_c::UpdateOffset | IKChain_c | COMPUTED_CALL | Yes | Yes |
| `0x87e6d8` | — | — | INDIRECTION | No | Yes |
| `0x8e93b8` | — | — | DATA | No | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

