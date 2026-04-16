# Function: `GetArrPosForVehicleType`

> **Qualified Name:** `CCamera::GetArrPosForVehicleType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2e3c` |
| **Signature** | `bool GetArrPosForVehicleType(CCamera * this, int eTypeOfVehicle, int * ArrPosResult)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5b2e3c` .. `0x5b2e67` |

## Function Metadata

**Comment:**

Camera.cpp:11413
DWARF DIE: 97dd64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetArrPosForVehicleType(CCamera * this, int eTypeOfVehicle, int * ArrPosResult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2e3c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool GetArrPosForVehicleType(CCamera * this, int eTypeOfVehicle, int * ArrPosResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11413
   DWARF DIE: 97dd64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetArrPosForVehicleType(CCamera * this, int eTypeOfVehicle, int *
   ArrPosResult) */

bool __thiscall CCamera::GetArrPosForVehicleType(CCamera *this,int eTypeOfVehicle,int *ArrPosResult)

{
  if (eTypeOfVehicle - 1U < 5) {
    *ArrPosResult = *(int *)(&DAT_0084f3d0 + (long)(int)(eTypeOfVehicle - 1U) * 4);
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2e3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x5b2e44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2 | `0x5b2e44` | **CBRANCH** | `` | `(ram, 0x5b2e60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b2e50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5b2e50` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x5b2e50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5b2e50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x5b2e50` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x84f3d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b2e50` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x5b2e50` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x5b2e58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 11 | `0x5b2e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5b2e5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5b2e64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5b2e64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eTypeOfVehicle | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| ArrPosResult | (register, 0x4010, 8) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eTypeOfVehicle | int | 1 |
| ArrPosResult | int * | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2e3c | — |
| block_1 | BlockNode | B1 | 0x5b2e60 | — |
| block_2 | BlockNode | B2 | 0x5b2e48 | — |
| stmt_0 | StmtNode | assignment | 0x5b2e3c | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2e44 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5b2e44 | 2 |
| expr_5 | ExprNode | None (ram, 0x5b2e60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2e50 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2e50 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2e50 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x5b2e50 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2e50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x84f3d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2e50 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b2e50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5b2e58 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5b2e5c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b2e5c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x5b2e64 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2e64 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2e3c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x5b2e44 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 2 | 0x5b2e44 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b2e60, 1) |  | (ram, 0x5b2e60, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x5b2e50 | (unique, 0xb700, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0xb700, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x5b2e50 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5b2e50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5b2e50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x5b2e50 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3d0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x84f3d0, 8) | inferred |
| 8 | 0x5b2e50 | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x5b2e50 | (unique, 0x10000015, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000015, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x5b2e58 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 11 | 0x5b2e5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5b2e5c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5b2e64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5b2e64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2e3c\n0x5b2e44"]
    BB1["Block 1\n0x5b2e60\n0x5b2e64"]
    BB2["Block 2\n0x5b2e48\n0x5b2e5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2e3c | 0x5b2e44 | 0 | 2 |
| 1 | 0x5b2e60 | 0x5b2e64 | 1 | 0 |
| 2 | 0x5b2e48 | 0x5b2e5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2e3c\n0x5b2e47"]
    BB1["Block 1\n0x5b2e48\n0x5b2e5f"]
    BB2["Block 2\n0x5b2e60\n0x5b2e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2e3c | 0x5b2e47 | 3 |
| 1 | 0x5b2e48 | 0x5b2e5f | 6 |
| 2 | 0x5b2e60 | 0x5b2e67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eTypeOfVehicle | int |
| parameter | ArrPosResult | int * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b58` | — | — | INDIRECTION | No | Yes |
| `0x8cce00` | — | — | DATA | No | Yes |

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
