# Function: `DealWithMirrorBeforeConstructRenderList`

> **Qualified Name:** `CCamera::DealWithMirrorBeforeConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319410` |
| **Signature** | `void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319410` .. `0x31941f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319410
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DealWithMirrorBeforeConstructRenderList @ 0x5bd2e4 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::DealWithMirrorBeforeConstructRenderList
          (CCamera *this,bool bMirrorActive,CVector MirrorNormal,float MirrorV,CMatrix *pMatrix)

{
  DealWithMirrorBeforeConstructRenderList(this,bMirrorActive,MirrorNormal,MirrorV,pMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31941c` | **CALL** | `` | `(ram, 0x5bd2e4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VA...` | Direct function call |
| 1 | `0x31941c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bMirrorActive | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| MirrorV | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MirrorNormal | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pMatrix | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| bMirrorActive | bool | 1 |
| MirrorV | float | 1 |
| MirrorNormal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pMatrix | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319410 | — |
| stmt_0 | StmtNode | call | 0x31941c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bd2e4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x31941c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31941c | (ram, 0x5bd2e4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4010, 8)) |  | (ram, 0x5bd2e4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31941c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319410\n0x31941c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319410 | 0x31941c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319410\n0x31941f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319410 | 0x31941f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | bMirrorActive | bool |
| parameter | MirrorV | float |
| parameter | MirrorNormal | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pMatrix | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bd2e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DealWithMirrorBeforeConstructRenderList["DealWithMirrorBeforeConstructRenderList"]
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> DealWithMirrorBeforeConstructRenderList
    DealWithMirrorBeforeConstructRenderList_callee["DealWithMirrorBeforeConstructRenderList"]
    DealWithMirrorBeforeConstructRenderList -->|"call"| DealWithMirrorBeforeConstructRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x5bd2e4` | `0x31941c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e8e04` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8e48` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | DATA | Yes | Yes |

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
