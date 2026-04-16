# Function: `CCollisionData`

> **Qualified Name:** `CCollisionData::CCollisionData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3ddc` |
| **Signature** | `void CCollisionData(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4a3ddc` .. `0x4a3e13` |

## Function Metadata

**Comment:**

ColModel.cpp:23
DWARF DIE: 4af3a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CCollisionData(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3ddc
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void CCollisionData(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:23
   DWARF DIE: 4af3a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CCollisionData(CCollisionData * this) */

void __thiscall CCollisionData::CCollisionData(CCollisionData *this)

{
  (this->field_3).m_nNoOfLines = '\0';
  this->m_nNoOfTriangles = 0;
  this->m_nNoOfSpheres = 0;
  this->m_nNoOfBoxes = 0;
  this->field_0x7 = this->field_0x7 & 0xf8;
  memset(&this->m_pSphereArray,0,0x48);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a3de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4a3de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a3de8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a3dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x4a3dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a3df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x4a3df0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a3df0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a3df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x4a3df4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 12 | `0x4a3df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 13 | `0x4a3df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a3dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a3e08` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 16 | `0x4a3e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 73 | 79 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3ddc | — |
| stmt_0 | StmtNode | load | 0x4a3de4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3de4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4a3de8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3de8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a3de8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x4a3dec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3dec | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4a3df0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3df0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a3df0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4a3df0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a3df4 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_24 | StmtNode | store | 0x4a3df8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a3df8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a3dfc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4a3e08 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4a3e10 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a3de4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 2 | 0x4a3de8 | *((unique, 0x10000041, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 1) | exact |
| 3 | 0x4a3de8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 4 | 0x4a3de8 | (unique, 0x10000041, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 5 | 0x4a3dec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 6 | 0x4a3dec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4a3df0 | *((unique, 0x10000031, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 2) | exact |
| 8 | 0x4a3df0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a3df0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 10 | 0x4a3df0 | *((unique, 0x10000039, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 2) | exact |
| 11 | 0x4a3df4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 12 | 0x4a3df8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 13 | 0x4a3df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 14 | 0x4a3dfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4a3e08 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 16 | 0x4a3e10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3ddc\n0x4a3e10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3ddc | 0x4a3e10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3ddc\n0x4a3e13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3ddc | 0x4a3e13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCollisionData["CCollisionData"]
    CCollisionData_caller["CCollisionData"]
    CCollisionData_caller --> CCollisionData
    memset_callee["memset"]
    CCollisionData -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCollisionData` | `CCollisionData` | `0x320b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4a3e08` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941648` | — | — | DATA | No | Yes |
| `0x320b3c` | CCollisionData::CCollisionData | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x870f78` | — | — | INDIRECTION | No | Yes |
| `0x8b16d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCollisionData::CCollisionData | CCollisionData | WRITE | Yes | Yes |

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

