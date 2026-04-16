# Function: `Get_Just_Switched_Status`

> **Qualified Name:** `CCamera::Get_Just_Switched_Status`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c210` |
| **Signature** | `bool8 Get_Just_Switched_Status(CCamera * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c210` .. `0x32c21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c210
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool8 Get_Just_Switched_Status(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get_Just_Switched_Status @ 0x5b9d50 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall CCamera::Get_Just_Switched_Status(CCamera *this)

{
  bool8 bVar1;
  
  bVar1 = Get_Just_Switched_Status(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c21c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9d50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c21c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c210 | — |
| stmt_0 | StmtNode | call | 0x32c21c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9d50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c21c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c21c | (register, 0x4000, 1) = (ram, 0x5b9d50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5b9d50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c21c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c21c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c210\n0x32c21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c210 | 0x32c21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c210\n0x32c21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c210 | 0x32c21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9d50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get_Just_Switched_Status["Get_Just_Switched_Status"]
    GetDopplerRelativeFrequency_caller["GetDopplerRelativeFrequency"]
    GetDopplerRelativeFrequency_caller --> Get_Just_Switched_Status
    Get_Just_Switched_Status_callee["Get_Just_Switched_Status"]
    Get_Just_Switched_Status -->|"call"| Get_Just_Switched_Status_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x56c208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get_Just_Switched_Status` | `CCamera` | `0x5b9d50` | `0x32c21c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c238` | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCamera::Get_Just_Switched_Status | CCamera | DATA | Yes | Yes |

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
