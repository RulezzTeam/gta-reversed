# Function: `ProcessShake`

> **Qualified Name:** `CCamera::ProcessShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc874` |
| **Signature** | `void ProcessShake(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5bc874` .. `0x5bc897` |

## Function Metadata

**Comment:**

Camera.cpp:16895
DWARF DIE: 981757
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessShake(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc874
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessShake(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ProcessShake @ 0x5bfdfc | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16895
   DWARF DIE: 981757
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessShake(CCamera * this) */

void __thiscall CCamera::ProcessShake(CCamera *this)

{
  float time;
  
                    /* Unresolved local var: float curTime@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  time = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (this->m_shakeEndTime < time) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float t@[???] */
  ProcessShake(this,time);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc87c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bc87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc884` | **CALLOTHER** | `(unique, 0x1000001a, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5bc884` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| 4 | `0x5bc888` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x5bc88c` | **CBRANCH** | `` | `(ram, 0x5bc894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bc890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5bc890` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x5bc894` | **CALL** | `` | `(ram, 0x5bfdfc, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x5bc894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5bc894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5bc894` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 68 | 36 |
| time | (register, 0x5000, 4) | ? | — | 32 | 71 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc874 | — |
| block_1 | BlockNode | B1 | 0x5bc894 | — |
| block_2 | BlockNode | B2 | 0x5bc890 | — |
| stmt_0 | StmtNode | load | 0x5bc87c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc87c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xccc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5bc884 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bc884 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bc888 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bc88c | 5 |
| expr_11 | ExprNode | None (ram, 0x5bc894, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5bc890 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bc890 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5bc894 | 8 |
| expr_17 | ExprNode | None (ram, 0x5bfdfc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x5bc894 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bc894 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bc894 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc87c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bc87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xccc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xccc, 8) | inferred |
| 2 | 0x5bc884 | (unique, 0x1000001a, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x1000001a, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x5bc884 | (register, 0x5000, 4) = cast((unique, 0x1000001a, 4)) | (register, 0x5000, 4) | (unique, 0x1000001a, 4) | inferred |
| 4 | 0x5bc888 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5bc88c | if ((register, 0x100, 1)) goto (ram, 0x5bc894, 1) |  | (ram, 0x5bc894, 1), (register, 0x100, 1) | inferred |
| 6 | 0x5bc890 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x5bc890 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x5bc894 | (ram, 0x5bfdfc, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x5bfdfc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x5bc894 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5bc894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 11 | 0x5bc894 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc874\n0x5bc88c"]
    BB1["Block 1\n0x5bc894\n0x5bc894"]
    BB2["Block 2\n0x5bc890\n0x5bc890"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc874 | 0x5bc88c | 0 | 2 |
| 1 | 0x5bc894 | 0x5bc894 | 1 | 0 |
| 2 | 0x5bc890 | 0x5bc890 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc874\n0x5bc88f"]
    BB1["Block 1\n0x5bc890\n0x5bc893"]
    BB2["Block 2\n0x5bc894\n0x5bc897"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc874 | 0x5bc88f | 7 |
| 1 | 0x5bc890 | 0x5bc893 | 1 |
| 2 | 0x5bc894 | 0x5bc897 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5bfdfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessShake["ProcessShake"]
    None_callee[""]
    ProcessShake -->|"call"| None_callee
    ProcessShake_callee["ProcessShake"]
    ProcessShake -->|"call"| ProcessShake_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bc884` | No | No |  |
| `ProcessShake` | `CCamera` | `0x5bfdfc` | `0x5bc894` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d60` | — | — | INDIRECTION | No | Yes |
| `0x8cd698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCamera::ProcessShake | CCamera | DATA | Yes | Yes |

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
