# Function: `IsTouched`

> **Qualified Name:** `CWidget::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e1f0` |
| **Signature** | `bool IsTouched(CWidget * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e1f0` .. `0x31e1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e1f0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsTouched(CWidget * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x4725d0 | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

bool __thiscall CWidget::IsTouched(CWidget *this,CVector2D *pVecOut)

{
  bool bVar1;
  
  bVar1 = IsTouched(this,pVecOut);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e1fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4725d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e1fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e1fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e1f0 | — |
| stmt_0 | StmtNode | call | 0x31e1fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4725d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e1fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e1fc | (register, 0x4000, 1) = (ram, 0x4725d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4725d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e1fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e1fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e1f0\n0x31e1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e1f0 | 0x31e1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e1f0\n0x31e1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e1f0 | 0x31e1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4725d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    Draw_caller["Draw"]
    Draw_caller --> IsTouched
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    Update_caller["Update"]
    Update_caller --> IsTouched
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> IsTouched
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTouched` | `CWidgetRegionSteer` | `0x483d84` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `IsTouched` | `CWidgetButtonVehicleShoot` | `0x4755ac` |
| `Update` | `CWidgetRegionFlick` | `0x480db8` |
| `IsTouched` | `CWidgetRegionMove` | `0x48223c` |
| `IsTouched` | `CWidgetRegionSprint` | `0x48379c` |
| `IsTouched` | `CWidgetRegionDriveHybrid` | `0x480a84` |
| `IsTouched` | `CWidgetRegionFlick` | `0x481000` |
| `IsHeldDown` | `CWidgetButtonVehicleShoot` | `0x4755f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CWidget` | `0x4725d0` | `0x31e1fc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480acc` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480dd4` | CWidgetRegionFlick::Update | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ec4` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481098` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4755f0` | CWidgetButtonVehicleShoot::IsTouched | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475650` | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482348` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4837cc` | CWidgetRegionSprint::IsTouched | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483f28` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidget::IsTouched | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
