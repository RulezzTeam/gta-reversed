# Function: `SetNewPlayerWeaponMode`

> **Qualified Name:** `CCamera::SetNewPlayerWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf27c` |
| **Signature** | `void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom, Int16 MaxZoom)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5bf27c` .. `0x5bf28f` |

## Function Metadata

**Comment:**

Camera.cpp:14389
DWARF DIE: 983d42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom, Int16 MaxZoom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf27c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom, Int16 MaxZoom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14389
   DWARF DIE: 983d42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom,
   Int16 MaxZoom) */

void __thiscall
CCamera::SetNewPlayerWeaponMode(CCamera *this,Int16 Mode,Int16 MinZoom,Int16 MaxZoom)

{
  (this->PlayerWeaponMode).Mode = Mode;
  (this->PlayerWeaponMode).MaxZoom = MaxZoom;
  (this->PlayerWeaponMode).MinZoom = MinZoom;
  (this->PlayerWeaponMode).Duration = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x5bf27c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf27c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 4 | `0x5bf280` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000010, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 7 | `0x5bf284` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x5bf288` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinZoom | (register, 0x4010, 2) | ? | — | 8 | 8 | 0 |
| Mode | (register, 0x4008, 2) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 35 | 41 | 6 |
| MaxZoom | (register, 0x4018, 2) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinZoom | typedef Int16 sword | 1 |
| Mode | typedef Int16 sword | 1 |
| this | CCamera * | 1 |
| MaxZoom | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf27c | — |
| stmt_0 | StmtNode | store | 0x5bf27c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf27c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf27c | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bf280 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf280 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf280 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000010, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5bf284 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf284 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf284 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5bf288 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf288 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf288 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5bf28c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf27c | *((unique, 0x10000008, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 2) | exact |
| 1 | 0x5bf27c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 2 | 0x5bf27c | (unique, 0x10000008, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5bf280 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 4 | 0x5bf280 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 5 | 0x5bf280 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000010, 8), (const, 0xa, 8) | inferred |
| 6 | 0x5bf284 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 7 | 0x5bf284 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 8 | 0x5bf284 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5bf288 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x5bf288 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 11 | 0x5bf288 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5bf28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf27c\n0x5bf28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf27c | 0x5bf28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf27c\n0x5bf28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf27c | 0x5bf28f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinZoom | typedef Int16 sword |
| parameter | Mode | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | MaxZoom | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewPlayerWeaponMode["SetNewPlayerWeaponMode"]
    SetNewPlayerWeaponMode_caller["SetNewPlayerWeaponMode"]
    SetNewPlayerWeaponMode_caller --> SetNewPlayerWeaponMode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x32a090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460f8` | — | — | DATA | No | Yes |
| `0x32a09c` | CCamera::SetNewPlayerWeaponMode | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e00` | — | — | INDIRECTION | No | Yes |
| `0x8cd930` | — | — | DATA | No | Yes |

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
