# Function: `~CCamera`

> **Qualified Name:** `CCamera::~CCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4b78` |
| **Signature** | `void ~CCamera(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5b4b78` .. `0x5b4bdb` |

## Function Metadata

**Comment:**

Camera.cpp:8750
DWARF DIE: 97fb48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CCamera(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4b78
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ~CCamera(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ~CPlaceable @ 0x31d720 | CPlaceable
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8750
   DWARF DIE: 97fb48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CCamera(CCamera * this) */

void __thiscall CCamera::~CCamera(CCamera *this)

{
  (this->super_CPlaceable).m_pMat = (CMatrix *)0x0;
  (this->super_CPlaceable)._vptr_CPlaceable = (_func_int **)&PTR__CCamera_0092f9a0;
  CMatrix::~CMatrix(&this->m_matMirror);
  CMatrix::~CMatrix(&this->m_matMirrorInverse);
  CMatrix::~CMatrix(&this->m_matInverse);
  CMatrix::~CMatrix(&this->m_viewMatrix);
  CMatrix::~CMatrix(&this->m_cameraMatrixOld);
  CMatrix::~CMatrix(&this->m_cameraMatrix);
  CPlaceable::~CPlaceable(&this->super_CPlaceable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b4b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x5b4b94` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b4b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000009f, 8)` | Store value to memory address |
| 5 | `0x5b4b9c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x92f9a0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b4b9c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b4b9c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b4b9c` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 9 | `0x5b4ba0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x5b4ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xab0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b4ba8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x5b4bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b4bb0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x5b4bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b4bb8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x5b4bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b4bc0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x5b4bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b4bc8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x5b4bd8` | **CALL** | `` | `(ram, 0x31d720, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 21 | `0x5b4bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5b4bd8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 176 | 188 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4b78 | — |
| stmt_0 | StmtNode | assignment | 0x5b4b90 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5b4b94 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4b94 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b4b94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5b4b9c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4b9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x92f9a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4b9c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4b9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b4b9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5b4ba0 | 9 |
| expr_19 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b4ba4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xab0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5b4ba8 | 11 |
| expr_23 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b4bac | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5b4bb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b4bb4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5b4bb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b4bbc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5b4bc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b4bc4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5b4bc8 | 19 |
| expr_39 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5b4bd8 | 20 |
| expr_41 | ExprNode | None (ram, 0x31d720, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5b4bd8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b4bd8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4b90 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 1 | 0x5b4b94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x5b4b94 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b4b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5b4b9c | *((unique, 0x10000097, 8)) = (unique, 0x1000009f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | exact |
| 5 | 0x5b4b9c | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x92f9a0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x92f9a0, 8) | inferred |
| 6 | 0x5b4b9c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b4b9c | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b4b9c | (unique, 0x1000009f, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000003f, 8) | inferred |
| 9 | 0x5b4ba0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5b4ba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xab0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xab0, 8) | inferred |
| 11 | 0x5b4ba8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5b4bac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 13 | 0x5b4bb0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5b4bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 15 | 0x5b4bb8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x5b4bbc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 17 | 0x5b4bc0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x5b4bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 19 | 0x5b4bc8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x5b4bd8 | (ram, 0x31d720, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x31d720, 8), (unique, 0x100000a7, 8) | inferred |
| 21 | 0x5b4bd8 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5b4bd8 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4b78\n0x5b4bd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4b78 | 0x5b4bd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4b78\n0x5b4bdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4b78 | 0x5b4bdb | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31d720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CCamera["~CCamera"]
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CCamera -->|"call"| _CMatrix_callee
    _CPlaceable_callee["~CPlaceable"]
    _CCamera -->|"call"| _CPlaceable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4ba0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4ba8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4bb0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4bb8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4bc0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5b4bc8` | No | Yes | ~CMatrix |
| `~CPlaceable` | `CPlaceable` | `0x31d720` | `0x5b4bd8` | No | Yes | ~CPlaceable |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951760` | — | — | DATA | No | Yes |
| `0x877bd8` | — | — | INDIRECTION | No | Yes |
| `0x8cd058` | — | — | DATA | No | Yes |
| `0x334a24` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No | Yes |
| `0x92f9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::~CCamera | CCamera | WRITE | Yes | Yes |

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
