# Function: `SetOffsetPos`

> **Qualified Name:** `CTaskComplexTrackEntity::SetOffsetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c028` |
| **Signature** | `void SetOffsetPos(CTaskComplexTrackEntity * this, CVector offsetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x72c028` .. `0x72c033` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2186
DWARF DIE: f9ae6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetOffsetPos(CTaskComplexTrackEntity * this, CVector offsetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c028
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: void SetOffsetPos(CTaskComplexTrackEntity * this, CVector offsetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* TaskGangs.cpp:2186
   DWARF DIE: f9ae6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetOffsetPos(CTaskComplexTrackEntity * this, CVector offsetPos) */

void __thiscall
CTaskComplexTrackEntity::SetOffsetPos(CTaskComplexTrackEntity *this,CVector offsetPos)

{
  (this->m_offsetPos).super_RwV3d.x = offsetPos.super_RwV3d.x;
  (this->m_offsetPos).super_RwV3d.y = offsetPos.super_RwV3d.y;
  (this->m_offsetPos).super_RwV3d.z = offsetPos.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x72c028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x72c028` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x72c028` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x72c028` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x72c028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c028` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72c028` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72c028` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72c028` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72c028` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72c02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 12 | `0x72c02c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72c02c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72c02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72c030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexTrackEntity * | 1 |
| offsetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c028 | — |
| stmt_0 | StmtNode | store | 0x72c028 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x72c028 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c028 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x72c028 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x72c028 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c028 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72c028 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c028 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c028 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72c028 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72c028 | 10 |
| expr_21 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x72c02c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c02c | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c02c | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c02c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | return | 0x72c030 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c028 | *((unique, 0x10000038, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4) | exact |
| 1 | 0x72c028 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x72c028 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x72c028 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x72c028 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x72c028 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x72c028 | (unique, 0x10000010, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72c028 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x72c028 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72c028 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72c028 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x72c02c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 12 | 0x72c02c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x72c02c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72c02c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x72c030 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72c028\n0x72c030"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c028 | 0x72c030 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72c028\n0x72c033"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c028 | 0x72c033 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTrackEntity * |
| parameter | offsetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882460` | — | — | INDIRECTION | No | Yes |
| `0x8f8e50` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
