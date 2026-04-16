# Function: `SetLightProperties`

> **Qualified Name:** `CRealTimeShadow::SetLightProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cfc0` |
| **Signature** | `RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth, float Elevation, bool bUpdateCamera)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cfc0` .. `0x31cfcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cfc0
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: RwFrame * SetLightProperties(CRealTimeShadow * this, float Azimuth, float Elevation, bool bUpdateCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightProperties @ 0x7dc604 | CRealTimeShadow
 * TYPE: RwFrame * | RwFrame
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

RwFrame * __thiscall
CRealTimeShadow::SetLightProperties
          (CRealTimeShadow *this,float Azimuth,float Elevation,bool bUpdateCamera)

{
  RwFrame *pRVar1;
  
  pRVar1 = SetLightProperties(this,Azimuth,Elevation,bUpdateCamera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cfcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7dc604, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31cfcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Elevation | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Azimuth | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bUpdateCamera | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |
| Elevation | float | 1 |
| Azimuth | float | 1 |
| bUpdateCamera | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| this | CRealTimeShadow * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cfc0 | — |
| stmt_0 | StmtNode | call | 0x31cfcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7dc604, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cfcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cfcc | (register, 0x4000, 8) = (ram, 0x7dc604, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x7dc604, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31cfcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfc0\n0x31cfcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cfc0 | 0x31cfcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfc0\n0x31cfcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cfc0 | 0x31cfcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |
| parameter | Elevation | float |
| parameter | Azimuth | float |
| parameter | bUpdateCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dc604, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetLightProperties["SetLightProperties"]
    StoreRealTimeShadow_caller["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller --> SetLightProperties
    SetLightProperties_callee["SetLightProperties"]
    SetLightProperties -->|"call"| SetLightProperties_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightProperties` | `CRealTimeShadow` | `0x7dc604` | `0x31cfcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7de9f4` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRealTimeShadow::SetLightProperties | CRealTimeShadow | DATA | Yes | Yes |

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

