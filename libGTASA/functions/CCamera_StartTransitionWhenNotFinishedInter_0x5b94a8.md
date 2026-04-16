# Function: `StartTransitionWhenNotFinishedInter`

> **Qualified Name:** `CCamera::StartTransitionWhenNotFinishedInter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b94a8` |
| **Signature** | `void StartTransitionWhenNotFinishedInter(CCamera * this, Int16 Mode)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5b94a8` .. `0x5b94b3` |

## Function Metadata

**Comment:**

Camera.cpp:14900
DWARF DIE: 980194
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartTransitionWhenNotFinishedInter(CCamera * this, Int16 Mode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b94a8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void StartTransitionWhenNotFinishedInter(CCamera * this, Int16 Mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTransition @ 0x5b8d0c | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14900
   DWARF DIE: 980194
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartTransitionWhenNotFinishedInter(CCamera * this, Int16 Mode) */

void __thiscall CCamera::StartTransitionWhenNotFinishedInter(CCamera *this,Int16 Mode)

{
  this->m_vecDoingSpecialInterPolation = true;
  StartTransition(this,Mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b94ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x5b94ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b94b0` | **CALL** | `` | `(ram, 0x5b8d0c, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 3 | `0x5b94b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mode | (register, 0x4008, 2) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4 | 20 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mode | typedef Int16 sword | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b94a8 | — |
| stmt_0 | StmtNode | store | 0x5b94ac | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b94ac | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5b94b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x5b8d0c, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | return | 0x5b94b0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b94ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x5b94ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 2 | 0x5b94b0 | (ram, 0x5b8d0c, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x5b8d0c, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 3 | 0x5b94b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b94a8\n0x5b94b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b94a8 | 0x5b94b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b94a8\n0x5b94b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b94a8 | 0x5b94b3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mode | typedef Int16 sword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x5b8d0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTransitionWhenNotFinishedInter["StartTransitionWhenNotFinishedInter"]
    StartTransition_callee["StartTransition"]
    StartTransitionWhenNotFinishedInter -->|"call"| StartTransition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTransition` | `CCamera` | `0x5b8d0c` | `0x5b94b0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c60` | — | — | INDIRECTION | No | Yes |
| `0x8cd2e8` | — | — | DATA | No | Yes |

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
