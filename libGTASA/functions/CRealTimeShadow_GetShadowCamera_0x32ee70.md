# Function: `GetShadowCamera`

> **Qualified Name:** `CRealTimeShadow::GetShadowCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee70` |
| **Signature** | `CShadowCamera * GetShadowCamera(CRealTimeShadow * this)` |
| **Return Type** | `CShadowCamera *` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee70` .. `0x32ee7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee70
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: CShadowCamera * GetShadowCamera(CRealTimeShadow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetShadowCamera @ 0x7dc6e8 | CRealTimeShadow
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CShadowCamera * __thiscall CRealTimeShadow::GetShadowCamera(CRealTimeShadow *this)

{
  CShadowCamera *pCVar1;
  
  pCVar1 = GetShadowCamera(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7dc6e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ee7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CShadowCamera * | (register, 0x4000, 8) |
| this | CRealTimeShadow * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee70 | — |
| stmt_0 | StmtNode | call | 0x32ee7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7dc6e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ee7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee7c | (register, 0x4000, 8) = (ram, 0x7dc6e8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7dc6e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ee7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee70\n0x32ee7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee70 | 0x32ee7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee70\n0x32ee7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee70 | 0x32ee7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dc6e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetShadowCamera["GetShadowCamera"]
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> GetShadowCamera
    GetShadowCamera_callee["GetShadowCamera"]
    GetShadowCamera -->|"call"| GetShadowCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetShadowCamera` | `CRealTimeShadow` | `0x7dc6e8` | `0x32ee7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e2730` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CRealTimeShadow::GetShadowCamera | CRealTimeShadow | DATA | Yes | Yes |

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

