# Function: `GetShadowRwTexture`

> **Qualified Name:** `CRealTimeShadow::GetShadowRwTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230e0` |
| **Signature** | `RwTexture * GetShadowRwTexture(CRealTimeShadow * this)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230e0` .. `0x3230ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230e0
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: RwTexture * GetShadowRwTexture(CRealTimeShadow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetShadowRwTexture @ 0x7dc900 | CRealTimeShadow
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

RwTexture * __thiscall CRealTimeShadow::GetShadowRwTexture(CRealTimeShadow *this)

{
  RwTexture *pRVar1;
  
  pRVar1 = GetShadowRwTexture(this);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7dc900, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3230ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRealTimeShadow * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3230e0 | — |
| stmt_0 | StmtNode | call | 0x3230ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7dc900, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3230ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230ec | (register, 0x4000, 8) = (ram, 0x7dc900, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7dc900, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3230ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230e0\n0x3230ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230e0 | 0x3230ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230e0\n0x3230ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230e0 | 0x3230ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dc900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetShadowRwTexture["GetShadowRwTexture"]
    StoreRealTimeShadow_caller["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller --> GetShadowRwTexture
    GetShadowRwTexture_callee["GetShadowRwTexture"]
    GetShadowRwTexture -->|"call"| GetShadowRwTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetShadowRwTexture` | `CRealTimeShadow` | `0x7dc900` | `0x3230ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7de940` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CRealTimeShadow::GetShadowRwTexture | CRealTimeShadow | DATA | Yes | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

