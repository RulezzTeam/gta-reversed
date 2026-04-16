# Function: `SetWideScreenOn`

> **Qualified Name:** `CCamera::SetWideScreenOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf34c` |
| **Signature** | `void SetWideScreenOn(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5bf34c` .. `0x5bf357` |

## Function Metadata

**Comment:**

Camera.cpp:14482
DWARF DIE: 983eb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWideScreenOn(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf34c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetWideScreenOn(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14482
   DWARF DIE: 983eb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWideScreenOn(CCamera * this) */

void __thiscall CCamera::SetWideScreenOn(CCamera *this)

{
  this->m_bWantsToSwitchWidescreenOff = false;
  this->m_WideScreenOn = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x5bf350` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf350` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x5bf354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf34c | — |
| stmt_0 | StmtNode | store | 0x5bf350 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf350 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf350 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bf350 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5bf354 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf350 | *((unique, 0x10000008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | exact |
| 1 | 0x5bf350 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 2 | 0x5bf350 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 3 | 0x5bf350 | *((unique, 0x10000010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x1, 1) | exact |
| 4 | 0x5bf354 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf34c\n0x5bf354"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf34c | 0x5bf354 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf34c\n0x5bf357"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf34c | 0x5bf357 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWideScreenOn["SetWideScreenOn"]
    SetWideScreenOn_caller["SetWideScreenOn"]
    SetWideScreenOn_caller --> SetWideScreenOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWideScreenOn` | `CCamera` | `0x329a70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945de8` | — | — | DATA | No | Yes |
| `0x329a7c` | CCamera::SetWideScreenOn | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e20` | — | — | INDIRECTION | No | Yes |
| `0x8cd998` | — | — | DATA | No | Yes |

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
