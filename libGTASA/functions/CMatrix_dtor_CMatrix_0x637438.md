# Function: `~CMatrix`

> **Qualified Name:** `CMatrix::~CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637438` |
| **Signature** | `void ~CMatrix(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x637438` .. `0x63744f` |

## Function Metadata

**Comment:**

Matrix.cpp:65
DWARF DIE: b7604c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CMatrix(CMatrix * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637438
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ~CMatrix(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:65
   DWARF DIE: b7604c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CMatrix(CMatrix * this) */

void __thiscall CMatrix::~CMatrix(CMatrix *this)

{
  if ((this->m_owner != 0) && (this->m_pRwMat != (RwMatrix *)0x0)) {
    RwMatrixDestroy(this->m_pRwMat);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x637438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63743c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x63743c` | **CBRANCH** | `` | `(ram, 0x63744c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x637440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x637440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x637444` | **CBRANCH** | `` | `(ram, 0x63744c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x637448` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x637448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x63744c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 30 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637438 | — |
| block_1 | BlockNode | B1 | 0x637440 | — |
| block_2 | BlockNode | B2 | 0x63744c | — |
| block_3 | BlockNode | B3 | 0x637448 | — |
| stmt_0 | StmtNode | load | 0x637438 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x637438 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63743c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x63743c | 3 |
| expr_7 | ExprNode | None (ram, 0x63744c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x637440 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637440 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x637444 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x637444 | 7 |
| expr_15 | ExprNode | None (ram, 0x63744c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x637448 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x637448 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x63744c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x637438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x63743c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x63743c | if ((unique, 0x31500, 1)) goto (ram, 0x63744c, 1) |  | (ram, 0x63744c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x637440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x637440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x637444 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x637444 | if ((unique, 0x31600, 1)) goto (ram, 0x63744c, 1) |  | (ram, 0x63744c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x637448 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x637448 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x63744c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x637438\n0x63743c"]
    BB1["Block 1\n0x637440\n0x637444"]
    BB2["Block 2\n0x63744c\n0x63744c"]
    BB3["Block 3\n0x637448\n0x637448"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637438 | 0x63743c | 0 | 2 |
| 1 | 0x637440 | 0x637444 | 1 | 2 |
| 2 | 0x63744c | 0x63744c | 2 | 0 |
| 3 | 0x637448 | 0x637448 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x637438\n0x63743f"]
    BB1["Block 1\n0x637440\n0x637447"]
    BB2["Block 2\n0x637448\n0x63744b"]
    BB3["Block 3\n0x63744c\n0x63744f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637438 | 0x63743f | 2 |
| 1 | 0x637440 | 0x637447 | 2 |
| 2 | 0x637448 | 0x63744b | 1 |
| 3 | 0x63744c | 0x63744f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CMatrix["~CMatrix"]
    _CMatrix_caller["~CMatrix"]
    _CMatrix_caller --> _CMatrix
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    _CMatrix -->|"call"| RwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x637448` | No | Yes | RwMatrixDestroy |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414c0` | — | — | DATA | No | Yes |
| `0x94c5d0` | — | — | DATA | No | Yes |
| `0x32082c` | CMatrix::~CMatrix | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a9a0` | — | — | INDIRECTION | No | Yes |
| `0x8d90e0` | — | — | DATA | No | Yes |
| `0x74a314` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | PARAM | No | Yes |
| `0x339f38` | _GLOBAL__sub_I_osw.cpp | — | PARAM | No | Yes |
| `0x49f95c` | CCollision::ProcessColModels | CCollision | PARAM | No | Yes |
| `0x49f9ac` | CCollision::ProcessColModels | CCollision | PARAM | No | Yes |
| `0x49ea04` | CCollision::TestLineOfSight | CCollision | PARAM | No | Yes |
| `0x49ecb0` | CCollision::ProcessLineOfSight | CCollision | PARAM | No | Yes |
| `0x77e5f0` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | PARAM | No | Yes |
| `0x335144` | _GLOBAL__sub_I_Placeable.cpp | — | PARAM | No | Yes |
| `0x334b94` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No | Yes |
| `0x7e4748` | CSpecialFX::AddWeaponStreak | CSpecialFX | PARAM | No | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

