# Function: `GetLookingForwardFirstPerson`

> **Qualified Name:** `CCamera::GetLookingForwardFirstPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a850` |
| **Signature** | `bool GetLookingForwardFirstPerson(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a850` .. `0x31a85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a850
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool GetLookingForwardFirstPerson(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookingForwardFirstPerson @ 0x5b9e18 | CCamera
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCamera::GetLookingForwardFirstPerson(CCamera *this)

{
  bool bVar1;
  
  bVar1 = GetLookingForwardFirstPerson(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9e18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a85c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a850 | — |
| stmt_0 | StmtNode | call | 0x31a85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9e18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a85c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a85c | (register, 0x4000, 1) = (ram, 0x5b9e18, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5b9e18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a85c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a85c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a850\n0x31a85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a850 | 0x31a85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a850\n0x31a85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a850 | 0x31a85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9e18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookingForwardFirstPerson["GetLookingForwardFirstPerson"]
    PreRender_caller["PreRender"]
    PreRender_caller --> GetLookingForwardFirstPerson
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> GetLookingForwardFirstPerson
    GetLookingForwardFirstPerson_callee["GetLookingForwardFirstPerson"]
    GetLookingForwardFirstPerson -->|"call"| GetLookingForwardFirstPerson_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookingForwardFirstPerson` | `CCamera` | `0x5b9e18` | `0x31a85c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77b2b0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad674` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::GetLookingForwardFirstPerson | CCamera | DATA | Yes | Yes |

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
