# Function: `SetFadeColour`

> **Qualified Name:** `CCamera::SetFadeColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf224` |
| **Signature** | `void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade, UInt8 BlueFade)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5bf224` .. `0x5bf27b` |

## Function Metadata

**Comment:**

Camera.cpp:14342
DWARF DIE: 983cef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade, UInt8 BlueFade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf224
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade, UInt8 BlueFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14342
   DWARF DIE: 983cef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade,
   UInt8 BlueFade) */

void __thiscall CCamera::SetFadeColour(CCamera *this,UInt8 RedFade,UInt8 GreenFade,UInt8 BlueFade)

{
  this->m_FadeTargetIsSplashScreen =
       (RedFade == '\x02' && GreenFade == '\x02') && BlueFade == '\x02';
  CDraw::FadeRed = RedFade;
  CDraw::FadeGreen = GreenFade;
  CDraw::FadeBlue = BlueFade;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf22c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1 | `0x5bf238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2 | `0x5bf240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x5bf244` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 4 | `0x5bf250` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x108, 1)` | Boolean AND |
| 5 | `0x5bf260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 6 | `0x5bf260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5b, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf26c` | **COPY** | `(ram, 0xdc7f0c, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 8 | `0x5bf270` | **COPY** | `(ram, 0xdc7f0d, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 9 | `0x5bf274` | **COPY** | `(ram, 0xdc7f0e, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 10 | `0x5bf278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5bf278` | **COPY** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1)` | Direct copy/assignment of a value |
| 12 | `0x5bf278` | **COPY** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1)` | Direct copy/assignment of a value |
| 13 | `0x5bf278` | **COPY** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RedFade | (register, 0x4008, 1) | ? | — | 9 | 57 | 48 |
| BlueFade | (register, 0x4018, 1) | ? | — | 33 | 63 | 30 |
| GreenFade | (register, 0x4010, 1) | ? | — | 22 | 60 | 38 |
| this | (register, 0x4000, 8) | ? | — | 130 | 130 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RedFade | typedef UInt8 uchar | 1 |
| BlueFade | typedef UInt8 uchar | 1 |
| GreenFade | typedef UInt8 uchar | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf224 | — |
| stmt_0 | StmtNode | assignment | 0x5bf22c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf238 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x2, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf240 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf244 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf250 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 1) (unique, 0x24900, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x5bf260 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf260 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf26c | 7 |
| expr_15 | ExprNode | (ram, 0xdc7f0c, 1) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf270 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7f0d, 1) (register, 0x4010, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf274 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7f0e, 1) (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5bf278 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf278 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf278 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf278 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf22c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x2, 1) | inferred |
| 1 | 0x5bf238 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x2, 1) | inferred |
| 2 | 0x5bf240 | (register, 0x108, 1) = int_equal((register, 0x4018, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x2, 1) | inferred |
| 3 | 0x5bf244 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5bf250 | (unique, 0x24900, 1) = bool_and((unique, 0x24900, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (unique, 0x24900, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5bf260 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 6 | 0x5bf260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5b, 8) | inferred |
| 7 | 0x5bf26c | (ram, 0xdc7f0c, 1) = copy((register, 0x4008, 1)) | (ram, 0xdc7f0c, 1) | (register, 0x4008, 1) | inferred |
| 8 | 0x5bf270 | (ram, 0xdc7f0d, 1) = copy((register, 0x4010, 1)) | (ram, 0xdc7f0d, 1) | (register, 0x4010, 1) | inferred |
| 9 | 0x5bf274 | (ram, 0xdc7f0e, 1) = copy((register, 0x4018, 1)) | (ram, 0xdc7f0e, 1) | (register, 0x4018, 1) | inferred |
| 10 | 0x5bf278 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5bf278 | (ram, 0xdc7f0c, 1) = copy((ram, 0xdc7f0c, 1)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1) | inferred |
| 12 | 0x5bf278 | (ram, 0xdc7f0d, 1) = copy((ram, 0xdc7f0d, 1)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1) | inferred |
| 13 | 0x5bf278 | (ram, 0xdc7f0e, 1) = copy((ram, 0xdc7f0e, 1)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf224\n0x5bf278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf224 | 0x5bf278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf224\n0x5bf27b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf224 | 0x5bf27b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RedFade | typedef UInt8 uchar |
| parameter | BlueFade | typedef UInt8 uchar |
| parameter | GreenFade | typedef UInt8 uchar |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFadeColour["SetFadeColour"]
    SetFadeColour_caller["SetFadeColour"]
    SetFadeColour_caller --> SetFadeColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x329ce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f20` | — | — | DATA | No | Yes |
| `0x329cec` | CCamera::SetFadeColour | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877df8` | — | — | INDIRECTION | No | Yes |
| `0x8cd918` | — | — | DATA | No | Yes |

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
