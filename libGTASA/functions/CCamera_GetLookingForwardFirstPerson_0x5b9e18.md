# Function: `GetLookingForwardFirstPerson`

> **Qualified Name:** `CCamera::GetLookingForwardFirstPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9e18` |
| **Signature** | `bool GetLookingForwardFirstPerson(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5b9e18` .. `0x5b9e53` |

## Function Metadata

**Comment:**

Camera.cpp:11386
DWARF DIE: 980970
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetLookingForwardFirstPerson(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9e18
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool GetLookingForwardFirstPerson(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11386
   DWARF DIE: 980970
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetLookingForwardFirstPerson(CCamera * this) */

bool __thiscall CCamera::GetLookingForwardFirstPerson(CCamera *this)

{
  if ((this->Cams[this->ActiveCam].Mode == 0x10) &&
     (this->Cams[this->ActiveCam].DirectionWasLooking == 3)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9e18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5b9e18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5b9e24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5b9e24` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b9e24` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5b9e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000052, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b9e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 9 | `0x5b9e2c` | **CBRANCH** | `` | `(ram, 0x5b9e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5b9e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5b9e38` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b9e38` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b9e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b9e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 15 | `0x5b9e40` | **CBRANCH** | `` | `(ram, 0x5b9e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b9e48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5b9e48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x5b9e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5b9e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 83 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9e18 | — |
| block_1 | BlockNode | B1 | 0x5b9e30 | — |
| block_2 | BlockNode | B2 | 0x5b9e4c | — |
| block_3 | BlockNode | B3 | 0x5b9e44 | — |
| stmt_0 | StmtNode | load | 0x5b9e18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9e18 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9e18 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9e18 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b9e24 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9e24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9e24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9e24 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000052, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9e28 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x5b9e2c | 9 |
| expr_19 | ExprNode | None (ram, 0x5b9e4c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5b9e38 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9e38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9e38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9e38 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9e3c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5b9e40 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b9e4c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5b9e48 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9e48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5b9e50 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9e50 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 2 | 0x5b9e18 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5b9e18 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5b9e24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5b9e24 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x5b9e24 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 7 | 0x5b9e24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000052, 8), (const, 0xe, 8) | inferred |
| 8 | 0x5b9e28 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 9 | 0x5b9e2c | if ((register, 0x108, 1)) goto (ram, 0x5b9e4c, 1) |  | (ram, 0x5b9e4c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5b9e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5b9e38 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 12 | 0x5b9e38 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 13 | 0x5b9e38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5b9e3c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 15 | 0x5b9e40 | if ((register, 0x108, 1)) goto (ram, 0x5b9e4c, 1) |  | (ram, 0x5b9e4c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5b9e48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5b9e48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x5b9e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5b9e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e18\n0x5b9e2c"]
    BB1["Block 1\n0x5b9e30\n0x5b9e40"]
    BB2["Block 2\n0x5b9e4c\n0x5b9e50"]
    BB3["Block 3\n0x5b9e44\n0x5b9e48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9e18 | 0x5b9e2c | 0 | 2 |
| 1 | 0x5b9e30 | 0x5b9e40 | 1 | 2 |
| 2 | 0x5b9e4c | 0x5b9e50 | 2 | 0 |
| 3 | 0x5b9e44 | 0x5b9e48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9e18\n0x5b9e2f"]
    BB1["Block 1\n0x5b9e30\n0x5b9e43"]
    BB2["Block 2\n0x5b9e44\n0x5b9e4b"]
    BB3["Block 3\n0x5b9e4c\n0x5b9e53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9e18 | 0x5b9e2f | 6 |
| 1 | 0x5b9e30 | 0x5b9e43 | 5 |
| 2 | 0x5b9e44 | 0x5b9e4b | 2 |
| 3 | 0x5b9e4c | 0x5b9e53 | 2 |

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
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookingForwardFirstPerson["GetLookingForwardFirstPerson"]
    GetLookingForwardFirstPerson_caller["GetLookingForwardFirstPerson"]
    GetLookingForwardFirstPerson_caller --> GetLookingForwardFirstPerson
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookingForwardFirstPerson` | `CCamera` | `0x31a850` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4d8` | — | — | DATA | No | Yes |
| `0x31a85c` | CCamera::GetLookingForwardFirstPerson | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d00` | — | — | INDIRECTION | No | Yes |
| `0x8cd500` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
