# Function: `SetNearClipScript`

> **Qualified Name:** `CCamera::SetNearClipScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba948` |
| **Signature** | `void SetNearClipScript(CCamera * this, float NearClipValue)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5ba948` .. `0x5ba957` |

## Function Metadata

**Comment:**

Camera.cpp:14374
DWARF DIE: 980a08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetNearClipScript(CCamera * this, float NearClipValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ba948
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetNearClipScript(CCamera * this, float NearClipValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14374
   DWARF DIE: 980a08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetNearClipScript(CCamera * this, float NearClipValue) */

void __thiscall CCamera::SetNearClipScript(CCamera *this,float NearClipValue)

{
  this->m_fNearClipScript = NearClipValue;
  this->m_bUseNearClipScript = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x5ba94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ba950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x5ba950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ba954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NearClipValue | (register, 0x5000, 4) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 13 | 14 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NearClipValue | float | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ba948 | — |
| stmt_0 | StmtNode | store | 0x5ba94c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ba94c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5ba950 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ba950 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x37, 8) | — | — |
| stmt_8 | StmtNode | return | 0x5ba954 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ba94c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x5ba94c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 2 | 0x5ba950 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x5ba950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x37, 8) | inferred |
| 4 | 0x5ba954 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba948\n0x5ba954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba948 | 0x5ba954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba948\n0x5ba957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ba948 | 0x5ba957 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NearClipValue | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNearClipScript["SetNearClipScript"]
    SetNearClipScript_caller["SetNearClipScript"]
    SetNearClipScript_caller --> SetNearClipScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNearClipScript` | `CCamera` | `0x31fea0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941000` | — | — | DATA | No | Yes |
| `0x31feac` | CCamera::SetNearClipScript | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d20` | — | — | INDIRECTION | No | Yes |
| `0x8cd578` | — | — | DATA | No | Yes |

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
