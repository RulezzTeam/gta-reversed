# Function: `StartCooperativeCamMode`

> **Qualified Name:** `CCamera::StartCooperativeCamMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf434` |
| **Signature** | `void StartCooperativeCamMode(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5bf434` .. `0x5bf44f` |

## Function Metadata

**Comment:**

Camera.cpp:14906
DWARF DIE: 983fd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartCooperativeCamMode(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf434
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void StartCooperativeCamMode(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14906
   DWARF DIE: 983fd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartCooperativeCamMode(CCamera * this) */

void __thiscall CCamera::StartCooperativeCamMode(CCamera *this)

{
  this->m_bCooperativeCamMode = true;
  CGameLogic::n2PlayerPedInFocus = 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x5bf444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf448` | **COPY** | `(ram, 0x95f834, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3 | `0x5bf44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x5bf44c` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf434 | — |
| stmt_0 | StmtNode | store | 0x5bf444 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf444 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf448 | 2 |
| expr_5 | ExprNode | (ram, 0x95f834, 4) (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | return | 0x5bf44c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf44c | 4 |
| expr_9 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf444 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x5bf444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 2 | 0x5bf448 | (ram, 0x95f834, 4) = copy((const, 0x2, 4)) | (ram, 0x95f834, 4) | (const, 0x2, 4) | inferred |
| 3 | 0x5bf44c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x5bf44c | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf434\n0x5bf44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf434 | 0x5bf44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf434\n0x5bf44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf434 | 0x5bf44f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartCooperativeCamMode["StartCooperativeCamMode"]
    StartCooperativeCamMode_caller["StartCooperativeCamMode"]
    StartCooperativeCamMode_caller --> StartCooperativeCamMode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCooperativeCamMode` | `CCamera` | `0x325f40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944050` | — | — | DATA | No | Yes |
| `0x325f4c` | CCamera::StartCooperativeCamMode | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e38` | — | — | INDIRECTION | No | Yes |
| `0x8cd9e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CCamera::StartCooperativeCamMode | CCamera | DATA | Yes | Yes |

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
