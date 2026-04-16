# Function: `AddShakeSimple`

> **Qualified Name:** `CCamera::AddShakeSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfa04` |
| **Signature** | `void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId, float degreeOfShake)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5bfa04` .. `0x5bfa2b` |

## Function Metadata

**Comment:**

Camera.cpp:16804
DWARF DIE: 98464a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId, float degreeOfShake)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bfa04
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId, float degreeOfShake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16804
   DWARF DIE: 98464a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId,
   float degreeOfShake) */

void __thiscall
CCamera::AddShakeSimple(CCamera *this,float durationMs,int32 shakeCamId,float degreeOfShake)

{
  float fVar1;
  
  this->m_DegreeHandShake = degreeOfShake;
  this->m_CurShakeCam = shakeCamId;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  this->m_shakeStartTime = fVar1;
  this->m_shakeEndTime = fVar1 + durationMs;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1 | `0x5bfa04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5bfa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bfa08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x5bfa08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bfa08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bfa18` | **CALLOTHER** | `(unique, 0x10000020, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x5bfa18` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| 8 | `0x5bfa1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x5bfa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x5bfa20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5bfa20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bfa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x5bfa24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bfa24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bfa28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5bfa28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| durationMs | (register, 0x5000, 4) | ? | — | 14 | 14 | 0 |
| fVar1 | (register, 0x5020, 4) | ? | — | 14 | 38 | 24 |
| this | (register, 0x4000, 8) | ? | — | 34 | 37 | 3 |
| degreeOfShake | (register, 0x5020, 4) | ? | — | 1 | 1 | 0 |
| shakeCamId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| durationMs | float | 1 |
| this | CCamera * | 1 |
| degreeOfShake | float | 1 |
| shakeCamId | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bfa04 | — |
| stmt_0 | StmtNode | store | 0x5bfa04 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bfa04 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bfa04 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bfa08 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bfa08 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bfa08 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5bfa18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bfa18 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x10000020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bfa1c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x5bfa20 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bfa20 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bfa20 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5bfa24 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bfa24 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bfa24 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xccc, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5bfa28 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bfa28 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bfa04 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 1 | 0x5bfa04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5bfa04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc4, 8) | inferred |
| 3 | 0x5bfa08 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 4 | 0x5bfa08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3, 4) | inferred |
| 5 | 0x5bfa08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 6 | 0x5bfa18 | (unique, 0x10000020, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000020, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x5bfa18 | (register, 0x5020, 4) = cast((unique, 0x10000020, 4)) | (register, 0x5020, 4) | (unique, 0x10000020, 4) | inferred |
| 8 | 0x5bfa1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5bfa20 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 10 | 0x5bfa20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14, 4) | inferred |
| 11 | 0x5bfa20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc8, 8) | inferred |
| 12 | 0x5bfa24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x5bfa24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 14 | 0x5bfa24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xccc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xccc, 8) | inferred |
| 15 | 0x5bfa28 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5bfa28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfa04\n0x5bfa28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfa04 | 0x5bfa28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfa04\n0x5bfa2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bfa04 | 0x5bfa2b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | durationMs | float |
| parameter | this | CCamera * |
| parameter | degreeOfShake | float |
| parameter | shakeCamId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddShakeSimple["AddShakeSimple"]
    AddShakeSimple_caller["AddShakeSimple"]
    AddShakeSimple_caller --> AddShakeSimple
    None_callee[""]
    AddShakeSimple -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddShakeSimple` | `CCamera` | `0x326270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bfa18` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441e8` | — | — | DATA | No | Yes |
| `0x32627c` | CCamera::AddShakeSimple | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877eb8` | — | — | INDIRECTION | No | Yes |
| `0x8cdb90` | — | — | DATA | No | Yes |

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
