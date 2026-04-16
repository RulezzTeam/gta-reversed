# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CColModel::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4bc8` |
| **Signature** | `void RemoveTrianglePlanes(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4a4bc8` .. `0x4a4bf7` |

## Function Metadata

**Comment:**

ColModel.cpp:691
DWARF DIE: 4b008e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveTrianglePlanes(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4bc8
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void RemoveTrianglePlanes(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColModel * | CColModel
 */

/* ColModel.cpp:691
   DWARF DIE: 4b008e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveTrianglePlanes(CColModel * this) */

void __thiscall CColModel::RemoveTrianglePlanes(CColModel *this)

{
  CCollisionData *pCVar1;
  
  pCVar1 = this->m_pColData;
  if (pCVar1 != (CCollisionData *)0x0) {
                    /* Begin: inline void RemoveTrianglePlanes(CCollisionData * this) */
    if (pCVar1->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
      CMemoryMgr::Free(pCVar1->m_pTrianglePlaneArray);
    }
    pCVar1->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4bd4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a4bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a4bd8` | **CBRANCH** | `` | `(ram, 0x4a4bec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a4bdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4a4bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4a4be0` | **CBRANCH** | `` | `(ram, 0x4a4be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a4be4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4a4be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x4a4be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4098, 8) | ? | — | 17 | 78 | 61 |
| this | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4bc8 | — |
| block_1 | BlockNode | B1 | 0x4a4bdc | — |
| block_2 | BlockNode | B2 | 0x4a4be4 | — |
| block_3 | BlockNode | B3 | 0x4a4be8 | — |
| block_4 | BlockNode | B4 | 0x4a4bec | — |
| stmt_0 | StmtNode | load | 0x4a4bd4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4bd4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4bd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a4bd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a4bec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a4bdc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4bdc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4be0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4a4be0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a4be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4a4be4 | 8 |
| expr_17 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4a4be8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4be8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | return | 0x4a4bf4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4bd4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a4bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a4bd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4bec, 1) |  | (ram, 0x4a4bec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a4bdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4a4bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 6 | 0x4a4be0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a4be0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4be8, 1) |  | (ram, 0x4a4be8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4a4be4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4a4be8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x4a4be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 11 | 0x4a4bf4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4bc8\n0x4a4bd8"]
    BB1["Block 1\n0x4a4bdc\n0x4a4be0"]
    BB2["Block 2\n0x4a4be4\n0x4a4be4"]
    BB3["Block 3\n0x4a4be8\n0x4a4be8"]
    BB4["Block 4\n0x4a4bec\n0x4a4bf4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4bc8 | 0x4a4bd8 | 0 | 2 |
| 1 | 0x4a4bdc | 0x4a4be0 | 1 | 2 |
| 2 | 0x4a4be4 | 0x4a4be4 | 1 | 1 |
| 3 | 0x4a4be8 | 0x4a4be8 | 2 | 1 |
| 4 | 0x4a4bec | 0x4a4bf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4bc8\n0x4a4bdb"]
    BB1["Block 1\n0x4a4bdc\n0x4a4be3"]
    BB2["Block 2\n0x4a4be4\n0x4a4be7"]
    BB3["Block 3\n0x4a4be8\n0x4a4beb"]
    BB4["Block 4\n0x4a4bec\n0x4a4bf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4bc8 | 0x4a4bdb | 5 |
| 1 | 0x4a4bdc | 0x4a4be3 | 2 |
| 2 | 0x4a4be4 | 0x4a4be7 | 1 |
| 3 | 0x4a4be8 | 0x4a4beb | 1 |
| 4 | 0x4a4bec | 0x4a4bf7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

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
    Free_callee["Free"]
    RemoveTrianglePlanes -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4be4` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871018` | — | — | INDIRECTION | No | Yes |
| `0x8b1940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColModel::RemoveTrianglePlanes | CColModel | WRITE | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

