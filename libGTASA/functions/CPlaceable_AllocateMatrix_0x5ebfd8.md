# Function: `AllocateMatrix`

> **Qualified Name:** `CPlaceable::AllocateMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebfd8` |
| **Signature** | `void AllocateMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5ebfd8` .. `0x5ec007` |

## Function Metadata

**Comment:**

Placeable.cpp:546
DWARF DIE: a36c52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateMatrix(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebfd8
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void AllocateMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: e843419@01c1_00002e57_c94 @ 0x5ec508 | (global)
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * TYPE: CPlaceable * | CPlaceable
 */

/* Placeable.cpp:546
   DWARF DIE: a36c52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateMatrix(CPlaceable * this) */

void __thiscall CPlaceable::AllocateMatrix(CPlaceable *this)

{
                    /* Unresolved local var: CMatrixLink * pLink@[???] */
  if (this->m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CMatrixLink * AddToList1(CMatrixLinkList * this)
                       Unresolved local var: CMatrixLink * pNewLink@[???] */
    e843419_01c1_00002e57_c94();
    return;
  }
  CMatrix::SetUnity(this->m_pMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebff4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ebff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebff8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5ebff8` | **CBRANCH** | `` | `(ram, 0x5ec0e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ec004` | **CALL** | `` | `(ram, 0x5ec508, 8)` | Direct function call |
| 5 | `0x5ec004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x5ec0f8` | **CALL** | `` | `(ram, 0x32e580, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5ec0f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebfd8 | — |
| block_1 | BlockNode | B1 | 0x5ec0e4 | — |
| block_2 | BlockNode | B2 | 0x5ebffc | — |
| stmt_0 | StmtNode | load | 0x5ebff4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebff4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebff8 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5ebff8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ec0e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5ec004 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ec508, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5ec004 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5ec0f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32e580, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5ec0f8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebff4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ebff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ebff8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ebff8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ec0e4, 1) |  | (ram, 0x5ec0e4, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x5ec004 | (ram, 0x5ec508, 8)() |  | (ram, 0x5ec508, 8) | inferred |
| 5 | 0x5ec004 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x5ec0f8 | (ram, 0x32e580, 8)((register, 0x4000, 8)) |  | (ram, 0x32e580, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x5ec0f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebfd8\n0x5ebff8"]
    BB1["Block 1\n0x5ec0e4\n0x5ec0f8"]
    BB2["Block 2\n0x5ebffc\n0x5ec004"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebfd8 | 0x5ebff8 | 0 | 2 |
| 1 | 0x5ec0e4 | 0x5ec0f8 | 1 | 0 |
| 2 | 0x5ebffc | 0x5ec004 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebfd8\n0x5ebffb"]
    BB1["Block 1\n0x5ebffc\n0x5ec007"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebfd8 | 0x5ebffb | 9 |
| 1 | 0x5ebffc | 0x5ec007 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ec508, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32e580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateMatrix["AllocateMatrix"]
    AllocateMatrix_caller["AllocateMatrix"]
    AllocateMatrix_caller --> AllocateMatrix
    SetMatrix_caller["SetMatrix"]
    SetMatrix_caller --> AllocateMatrix
    e843419_01c1_00002e57_c94_callee["e843419@01c1_00002e57_c94"]
    AllocateMatrix -->|"call"| e843419_01c1_00002e57_c94_callee
    SetUnity_callee["SetUnity"]
    AllocateMatrix -->|"call"| SetUnity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` |
| `SetMatrix` | `CPlaceable` | `0x5ebf5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `e843419@01c1_00002e57_c94` | `—` | `0x5ec508` | `0x5ec004` | No | No |  |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x5ec0f8` | No | Yes | SetUnity |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bb8` | — | — | DATA | No | Yes |
| `0x32561c` | CPlaceable::AllocateMatrix | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879020` | — | — | INDIRECTION | No | Yes |
| `0x8d2388` | — | — | DATA | No | Yes |
| `0x5ebfcc` | CPlaceable::SetMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlaceable::AllocateMatrix | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
