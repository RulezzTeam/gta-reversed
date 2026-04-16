# Function: `GetLightingFromCol`

> **Qualified Name:** `CPhysical::GetLightingFromCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bca0` |
| **Signature** | `float GetLightingFromCol(CPhysical * this, bool bLightForRender)` |
| **Return Type** | `float` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bca0` .. `0x31bcaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bca0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: float GetLightingFromCol(CPhysical * this, bool bLightForRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLightingFromCol @ 0x5eb144 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

float __thiscall CPhysical::GetLightingFromCol(CPhysical *this,bool bLightForRender)

{
  float fVar1;
  
  fVar1 = GetLightingFromCol(this,bLightForRender);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bcac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5eb144, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31bcac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| bLightForRender | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| bLightForRender | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bca0 | — |
| stmt_0 | StmtNode | call | 0x31bcac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5eb144, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bcac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bcac | (register, 0x5000, 4) = (ram, 0x5eb144, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x5000, 4) | (ram, 0x5eb144, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31bcac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bca0\n0x31bcac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bca0 | 0x31bcac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bca0\n0x31bcaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bca0 | 0x31bcaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | bLightForRender | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb144, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightingFromCol["GetLightingFromCol"]
    Render_caller["Render"]
    Render_caller --> GetLightingFromCol
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GetLightingFromCol
    PreRender_caller["PreRender"]
    PreRender_caller --> GetLightingFromCol
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GetLightingFromCol
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> GetLightingFromCol
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GetLightingFromCol
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GetLightingFromCol
    GetLightingFromCol_callee["GetLightingFromCol"]
    GetLightingFromCol -->|"call"| GetLightingFromCol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `SetupLighting` | `CCutsceneObject` | `0x5f5d04` |
| `PreRender` | `CVehicle` | `0x7a5bec` |
| `SetupLighting` | `CPed` | `0x5f5b14` |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |
| `SetupLighting` | `CVehicle` | `0x5f5c0c` |
| `SetupLighting` | `CObject` | `0x5f59d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLightingFromCol` | `CPhysical` | `0x5eb144` | `0x31bcac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5a58` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b88` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c80` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d78` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5d30` | CVehicle::PreRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d74e8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7508` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da444` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da464` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPhysical::GetLightingFromCol | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
