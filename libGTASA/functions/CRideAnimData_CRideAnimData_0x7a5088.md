# Function: `CRideAnimData`

> **Qualified Name:** `CRideAnimData::CRideAnimData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5088` |
| **Signature** | `void CRideAnimData(CRideAnimData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRideAnimData` |
| **Class** | `CRideAnimData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7a5088` .. `0x7a5097` |

## Function Metadata

**Comment:**

Vehicle.cpp:141
DWARF DIE: 11b91ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CRideAnimData(CRideAnimData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5088
 * Qualified namespace: CRideAnimData
 * Class / struct (namespace): CRideAnimData
 * Signature: void CRideAnimData(CRideAnimData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRideAnimData * | CRideAnimData
 */

/* Vehicle.cpp:141
   DWARF DIE: 11b91ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CRideAnimData(CRideAnimData * this) */

void __thiscall CRideAnimData::CRideAnimData(CRideAnimData *this)

{
  this->m_fAnimLeanFwd = 0.0;
  this->m_fLeanAngle = 0.0;
  this->m_fDesiredLeanAngle = 0.0;
  this->m_fLeanFwd = 0.0;
  this->m_fAnimLeanLeft = 0.0;
  this->m_animGroup = ANIM_STD_PED;
  this->m_fBarSteerAngle = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7a5088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x7a508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x7a508c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a508c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x7a508c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a508c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7a5090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7a5090` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a5090` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a5090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7a5094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 26 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRideAnimData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5088 | — |
| stmt_0 | StmtNode | store | 0x7a5088 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5088 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7a508c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7a508c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a508c | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a508c | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7a508c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a508c | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a508c | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7a508c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7a5090 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5090 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5090 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7a5090 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7a5094 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5088 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x7a5088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7a508c | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 3 | 0x7a508c | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 4 | 0x7a508c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7a508c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x7a508c | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 7 | 0x7a508c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7a508c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x7a508c | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 10 | 0x7a5090 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 11 | 0x7a5090 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a5090 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7a5090 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 14 | 0x7a5094 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5088\n0x7a5094"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5088 | 0x7a5094 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5088\n0x7a5097"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5088 | 0x7a5097 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRideAnimData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CRideAnimData["CRideAnimData"]
    CRideAnimData_caller["CRideAnimData"]
    CRideAnimData_caller --> CRideAnimData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CRideAnimData` | `CRideAnimData` | `0x31d090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8f8` | — | — | DATA | No | Yes |
| `0x31d09c` | CRideAnimData::CRideAnimData | CRideAnimData | COMPUTED_CALL | Yes | Yes |
| `0x885748` | — | — | INDIRECTION | No | Yes |
| `0x9065d8` | — | — | DATA | No | Yes |

## Class Context: `CRideAnimData`

```mermaid
classDiagram
    class CRideAnimData {
        AssocGroupId m_animGroup
        float m_fBarSteerAngle
        float m_fLeanAngle
        float m_fDesiredLeanAngle
        float m_fLeanFwd
        CRideAnimData()
        ~CRideAnimData()
        CRideAnimData()
        ~CRideAnimData()
    }
    note "No inheritance relations found"
```

