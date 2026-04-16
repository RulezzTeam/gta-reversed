# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollisionData::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4538` |
| **Signature** | `void RemoveTrianglePlanes(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4a4538` .. `0x4a4563` |

## Function Metadata

**Comment:**

ColModel.cpp:364
DWARF DIE: 4af523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveTrianglePlanes(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4538
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void RemoveTrianglePlanes(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:364
   DWARF DIE: 4af523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveTrianglePlanes(CCollisionData * this) */

void __thiscall CCollisionData::RemoveTrianglePlanes(CCollisionData *this)

{
  if (this->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
    CMemoryMgr::Free(this->m_pTrianglePlaneArray);
  }
  this->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a4548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a454c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a454c` | **CBRANCH** | `` | `(ram, 0x4a4554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a4550` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x4a4554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x4a4554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4538 | — |
| block_1 | BlockNode | B1 | 0x4a4550 | — |
| block_2 | BlockNode | B2 | 0x4a4554 | — |
| stmt_0 | StmtNode | load | 0x4a4548 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4548 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a454c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a454c | 3 |
| expr_7 | ExprNode | None (ram, 0x4a4554, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4a4550 | 4 |
| expr_9 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4a4554 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4554 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4a4560 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a4548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a454c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a454c | if ((unique, 0x31600, 1)) goto (ram, 0x4a4554, 1) |  | (ram, 0x4a4554, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a4550 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4a4554 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x4a4554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x4a4560 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4538\n0x4a454c"]
    BB1["Block 1\n0x4a4550\n0x4a4550"]
    BB2["Block 2\n0x4a4554\n0x4a4560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4538 | 0x4a454c | 0 | 2 |
| 1 | 0x4a4550 | 0x4a4550 | 1 | 1 |
| 2 | 0x4a4554 | 0x4a4560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4538\n0x4a454f"]
    BB1["Block 1\n0x4a4550\n0x4a4553"]
    BB2["Block 2\n0x4a4554\n0x4a4563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4538 | 0x4a454f | 6 |
| 1 | 0x4a4550 | 0x4a4553 | 1 |
| 2 | 0x4a4554 | 0x4a4563 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTrianglePlanes["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> RemoveTrianglePlanes
    Free_callee["Free"]
    RemoveTrianglePlanes -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x330900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4550` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949530` | — | — | DATA | No | Yes |
| `0x33090c` | CCollisionData::RemoveTrianglePlanes | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x870fa8` | — | — | INDIRECTION | No | Yes |
| `0x8b1790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCollisionData::RemoveTrianglePlanes | CCollisionData | WRITE | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

