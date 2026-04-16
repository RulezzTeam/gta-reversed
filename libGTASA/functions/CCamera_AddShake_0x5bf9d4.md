# Function: `AddShake`

> **Qualified Name:** `CCamera::AddShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf9d4` |
| **Signature** | `void AddShake(CCamera * this, float durationMs, float scaleShake, float twitchFreq, float twitchScale, float dummy)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5bf9d4` .. `0x5bfa03` |

## Function Metadata

**Comment:**

Camera.cpp:16798
DWARF DIE: 98458c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddShake(CCamera * this, float durationMs, float scaleShake, float twitchFreq, float twitchScale, float dummy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf9d4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void AddShake(CCamera * this, float durationMs, float scaleShake, float twitchFreq, float twitchScale, float dummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16798
   DWARF DIE: 98458c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddShake(CCamera * this, float durationMs, float scaleShake, float
   twitchFreq, float twitchScale, float dummy) */

void __thiscall
CCamera::AddShake(CCamera *this,float durationMs,float scaleShake,float twitchFreq,float twitchScale
                 ,float dummy)

{
  float fVar1;
  
                    /* Begin: inline void AddShakeSimple(CCamera * this, float durationMs, int32
                       shakeCamId, float degreeOfShake)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_DegreeHandShake = 1.0;
  this->m_CurShakeCam = 1;
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  this->m_shakeStartTime = fVar1;
  this->m_shakeEndTime = fVar1 + durationMs;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1 | `0x5bf9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5bf9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 4 | `0x5bf9e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bf9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf9f0` | **CALLOTHER** | `(unique, 0x10000020, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x5bf9f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| 8 | `0x5bf9f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x5bf9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x5bf9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5bf9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x5bf9fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bf9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bfa00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5bfa00` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| dummy | (register, 0x5080, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 37 | 40 | 3 |
| fVar1 | (register, 0x5020, 4) | ? | — | 18 | 41 | 23 |
| scaleShake | (register, 0x5020, 4) | ? | — | — | — | — |
| durationMs | (register, 0x5000, 4) | ? | — | 18 | 18 | 0 |
| twitchScale | (register, 0x5060, 4) | ? | — | — | — | — |
| twitchFreq | (register, 0x5040, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dummy | float | 1 |
| this | CCamera * | 1 |
| scaleShake | float | 1 |
| durationMs | float | 1 |
| twitchScale | float | 1 |
| twitchFreq | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf9d4 | — |
| stmt_0 | StmtNode | store | 0x5bf9e4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf9e4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf9e4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bf9e8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf9e8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf9e8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5bf9f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf9f0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x10000020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf9f4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x5bf9f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf9f8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf9f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5bf9fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf9fc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf9fc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xccc, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5bfa00 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bfa00 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf9e4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 1 | 0x5bf9e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 2 | 0x5bf9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc4, 8) | inferred |
| 3 | 0x5bf9e8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 4 | 0x5bf9e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa, 4) | inferred |
| 5 | 0x5bf9e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 6 | 0x5bf9f0 | (unique, 0x10000020, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000020, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x5bf9f0 | (register, 0x5020, 4) = cast((unique, 0x10000020, 4)) | (register, 0x5020, 4) | (unique, 0x10000020, 4) | inferred |
| 8 | 0x5bf9f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x5bf9f8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 10 | 0x5bf9f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 11 | 0x5bf9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc8, 8) | inferred |
| 12 | 0x5bf9fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x5bf9fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 14 | 0x5bf9fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xccc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xccc, 8) | inferred |
| 15 | 0x5bfa00 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5bfa00 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf9d4\n0x5bfa00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf9d4 | 0x5bfa00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf9d4\n0x5bfa03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf9d4 | 0x5bfa03 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dummy | float |
| parameter | this | CCamera * |
| parameter | scaleShake | float |
| parameter | durationMs | float |
| parameter | twitchScale | float |
| parameter | twitchFreq | float |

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
    AddShake["AddShake"]
    None_callee[""]
    AddShake -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bf9f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877eb0` | — | — | INDIRECTION | No | Yes |
| `0x8cdb78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCamera::AddShake | CCamera | DATA | Yes | Yes |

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
