# Function: `LerpFOV`

> **Qualified Name:** `CCamera::LerpFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfa2c` |
| **Signature** | `void LerpFOV(CCamera * this, float from, float to, float time, bool bSetSmoothEnds)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5bfa2c` .. `0x5bfa5b` |

## Function Metadata

**Comment:**

Camera.cpp:16816
DWARF DIE: 984696
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LerpFOV(CCamera * this, float from, float to, float time, bool bSetSmoothEnds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bfa2c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void LerpFOV(CCamera * this, float from, float to, float time, bool bSetSmoothEnds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16816
   DWARF DIE: 984696
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LerpFOV(CCamera * this, float from, float to, float time, bool
   bSetSmoothEnds) */

void __thiscall CCamera::LerpFOV(CCamera *this,float from,float to,float time,bool bSetSmoothEnds)

{
  uint32 uVar1;
  float fVar2;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_FOVLerpStart = from;
  this->m_FOVLerpEnd = to;
  fVar2 = (float)NEON_ucvtf(uVar1);
  this->m_FOVLerpStartTime = fVar2;
  this->m_FOVLerpEndTime = fVar2 + time;
  this->m_bFOVLerpSmoothEnds = bSetSmoothEnds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfa2c` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5bfa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2 | `0x5bfa38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5bfa38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bfa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5 | `0x5bfa40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5bfa40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bfa44` | **CALLOTHER** | `(unique, 0x1000002c, 4)` | `(const, 0x10a, 4), (unique, 0x10000028, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x5bfa44` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| 9 | `0x5bfa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x5bfa48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5bfa48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bfa4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 13 | `0x5bfa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x5bfa50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5bfa50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcdc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bfa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 17 | `0x5bfa54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5bfa54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bfa58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5bfa58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| to | (register, 0x5020, 4) | ? | — | 14 | 14 | 0 |
| from | (register, 0x5000, 4) | ? | — | 10 | 10 | 0 |
| bSetSmoothEnds | (register, 0x4008, 1) | ? | — | 27 | 27 | 0 |
| time | (register, 0x5040, 4) | ? | — | 18 | 18 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 17 | 54 | 37 |
| uVar1 | (unique, 0x10000028, 4) | ? | — | 15 | 53 | 38 |
| this | (register, 0x4000, 8) | ? | — | 48 | 52 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| to | float | 1 |
| from | float | 1 |
| bSetSmoothEnds | bool | 1 |
| time | float | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bfa2c | — |
| stmt_0 | StmtNode | assignment | 0x5bfa2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000028, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5bfa38 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bfa38 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bfa38 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xce0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5bfa40 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bfa40 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bfa40 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xce4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5bfa44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 4) (const, 0x10a, 4), (unique, 0x10000028, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bfa44 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_18 | StmtNode | store | 0x5bfa48 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bfa48 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bfa48 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bfa4c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | store | 0x5bfa50 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bfa50 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bfa50 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcdc, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5bfa54 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bfa54 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bfa54 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5bfa58 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bfa58 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bfa2c | (unique, 0x10000028, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000028, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5bfa38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 2 | 0x5bfa38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa, 4) | inferred |
| 3 | 0x5bfa38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce0, 8) | inferred |
| 4 | 0x5bfa40 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 5 | 0x5bfa40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 6 | 0x5bfa40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce4, 8) | inferred |
| 7 | 0x5bfa44 | (unique, 0x1000002c, 4) = (const, 0x10a, 4)((unique, 0x10000028, 4)) | (unique, 0x1000002c, 4) | (const, 0x10a, 4), (unique, 0x10000028, 4) | inferred |
| 8 | 0x5bfa44 | (register, 0x5000, 4) = cast((unique, 0x1000002c, 4)) | (register, 0x5000, 4) | (unique, 0x1000002c, 4) | inferred |
| 9 | 0x5bfa48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x5bfa48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11, 4) | inferred |
| 11 | 0x5bfa48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd8, 8) | inferred |
| 12 | 0x5bfa4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x5bfa50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x5bfa50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 15 | 0x5bfa50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcdc, 8) | inferred |
| 16 | 0x5bfa54 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 17 | 0x5bfa54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 18 | 0x5bfa54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 19 | 0x5bfa58 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5bfa58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfa2c\n0x5bfa58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfa2c | 0x5bfa58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfa2c\n0x5bfa5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bfa2c | 0x5bfa5b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | to | float |
| parameter | from | float |
| parameter | bSetSmoothEnds | bool |
| parameter | time | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LerpFOV["LerpFOV"]
    LerpFOV_caller["LerpFOV"]
    LerpFOV_caller --> LerpFOV
    None_callee[""]
    LerpFOV -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LerpFOV` | `CCamera` | `0x320790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bfa44` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941478` | — | — | DATA | No | Yes |
| `0x32079c` | CCamera::LerpFOV | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877ec0` | — | — | INDIRECTION | No | Yes |
| `0x8cdba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCamera::LerpFOV | CCamera | DATA | Yes | Yes |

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
