# Function: `Get_Just_Switched_Status`

> **Qualified Name:** `CCamera::Get_Just_Switched_Status`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9d50` |
| **Signature** | `bool8 Get_Just_Switched_Status(CCamera * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5b9d50` .. `0x5b9d57` |

## Function Metadata

**Comment:**

Camera.cpp:11321
DWARF DIE: 9808aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 Get_Just_Switched_Status(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9d50
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool8 Get_Just_Switched_Status(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11321
   DWARF DIE: 9808aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 Get_Just_Switched_Status(CCamera * this) */

bool8 __thiscall CCamera::Get_Just_Switched_Status(CCamera *this)

{
  return this->m_bJust_Switched;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x5b9d54` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9d50 | — |
| stmt_0 | StmtNode | load | 0x5b9d50 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9d50 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | return | 0x5b9d54 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9d54 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x5b9d54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x5b9d54 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d50\n0x5b9d54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9d50 | 0x5b9d54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d50\n0x5b9d57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9d50 | 0x5b9d57 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get_Just_Switched_Status["Get_Just_Switched_Status"]
    Get_Just_Switched_Status_caller["Get_Just_Switched_Status"]
    Get_Just_Switched_Status_caller --> Get_Just_Switched_Status
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Get_Just_Switched_Status` | `CCamera` | `0x32c210` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471b8` | — | — | DATA | No | Yes |
| `0x32c21c` | CCamera::Get_Just_Switched_Status | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877cd8` | — | — | INDIRECTION | No | Yes |
| `0x8cd488` | — | — | DATA | No | Yes |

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
