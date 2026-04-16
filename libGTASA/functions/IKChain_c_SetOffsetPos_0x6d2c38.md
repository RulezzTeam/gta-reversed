# Function: `SetOffsetPos`

> **Qualified Name:** `IKChain_c::SetOffsetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2c38` |
| **Signature** | `void SetOffsetPos(IKChain_c * this, RwV3d offsetPos)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6d2c38` .. `0x6d2c43` |

## Function Metadata

**Comment:**

IKChain.cpp:356
DWARF DIE: e52840
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetOffsetPos(IKChain_c * this, RwV3d offsetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2c38
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void SetOffsetPos(IKChain_c * this, RwV3d offsetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: IKChain_c * | IKChain_c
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
/* IKChain.cpp:356
   DWARF DIE: e52840
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetOffsetPos(IKChain_c * this, RwV3d offsetPos) */

void __thiscall IKChain_c::SetOffsetPos(IKChain_c *this,RwV3d offsetPos)

{
  (this->m_offsetPos).x = offsetPos.x;
  (this->m_offsetPos).y = offsetPos.y;
  (this->m_offsetPos).z = offsetPos.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x6d2c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x6d2c38` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d2c38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6d2c38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6d2c38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2c38` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2c38` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d2c38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d2c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 10 | `0x6d2c3c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d2c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 12 | 16 | 4 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 8 | 11 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2c38 | — |
| stmt_0 | StmtNode | store | 0x6d2c38 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6d2c38 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2c38 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2c38 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2c38 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2c38 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2c38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2c38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d2c38 | 8 |
| expr_17 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6d2c3c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2c3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2c3c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6d2c40 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2c38 | *((unique, 0x10000010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5000, 4) | exact |
| 1 | 0x6d2c38 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x6d2c38 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x6d2c38 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x6d2c38 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x6d2c38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 6 | 0x6d2c38 | (unique, 0x10000010, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d2c38 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 8 | 0x6d2c38 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6d2c3c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 10 | 0x6d2c3c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 11 | 0x6d2c3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6d2c40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c38\n0x6d2c40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2c38 | 0x6d2c40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c38\n0x6d2c43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2c38 | 0x6d2c43 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e690` | — | — | INDIRECTION | No | Yes |
| `0x8e92e0` | — | — | DATA | No | Yes |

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

