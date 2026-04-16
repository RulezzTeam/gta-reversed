# Function: `GetLookingLRBFirstPerson`

> **Qualified Name:** `CCamera::GetLookingLRBFirstPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321210` |
| **Signature** | `bool GetLookingLRBFirstPerson(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321210` .. `0x32121f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321210
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool GetLookingLRBFirstPerson(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookingLRBFirstPerson @ 0x5b9d84 | CCamera
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCamera::GetLookingLRBFirstPerson(CCamera *this)

{
  bool bVar1;
  
  bVar1 = GetLookingLRBFirstPerson(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32121c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9d84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32121c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32121c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x321210 | — |
| stmt_0 | StmtNode | call | 0x32121c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9d84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32121c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32121c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32121c | (register, 0x4000, 1) = (ram, 0x5b9d84, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5b9d84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32121c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32121c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321210\n0x32121c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321210 | 0x32121c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321210\n0x32121f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321210 | 0x32121f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9d84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookingLRBFirstPerson["GetLookingLRBFirstPerson"]
    AddRain_caller["AddRain"]
    AddRain_caller --> GetLookingLRBFirstPerson
    GetLookingLRBFirstPerson_callee["GetLookingLRBFirstPerson"]
    GetLookingLRBFirstPerson -->|"call"| GetLookingLRBFirstPerson_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRain` | `CWeather` | `0x7f1d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookingLRBFirstPerson` | `CCamera` | `0x5b9d84` | `0x32121c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f1dd8` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCamera::GetLookingLRBFirstPerson | CCamera | DATA | Yes | Yes |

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
