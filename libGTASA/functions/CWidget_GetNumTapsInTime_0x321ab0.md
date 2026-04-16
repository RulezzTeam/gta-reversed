# Function: `GetNumTapsInTime`

> **Qualified Name:** `CWidget::GetNumTapsInTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321ab0` |
| **Signature** | `int GetNumTapsInTime(CWidget * this, float fSeconds)` |
| **Return Type** | `int` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321ab0` .. `0x321abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321ab0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: int GetNumTapsInTime(CWidget * this, float fSeconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumTapsInTime @ 0x472d78 | CWidget
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

int __thiscall CWidget::GetNumTapsInTime(CWidget *this,float fSeconds)

{
  int iVar1;
  
  iVar1 = GetNumTapsInTime(this,fSeconds);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x472d78, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x321abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321abc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fSeconds | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fSeconds | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321ab0 | — |
| stmt_0 | StmtNode | call | 0x321abc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x472d78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321abc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321abc | (register, 0x4000, 4) = (ram, 0x472d78, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x472d78, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x321abc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321abc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ab0\n0x321abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321ab0 | 0x321abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ab0\n0x321abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321ab0 | 0x321abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fSeconds | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x472d78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumTapsInTime["GetNumTapsInTime"]
    Update_caller["Update"]
    Update_caller --> GetNumTapsInTime
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> GetNumTapsInTime
    GetNumTapsInTime_callee["GetNumTapsInTime"]
    GetNumTapsInTime -->|"call"| GetNumTapsInTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `IsDoubleTapped` | `CWidgetRegionMove` | `0x48234c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumTapsInTime` | `CWidget` | `0x472d78` | `0x321abc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x474a6c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4823a4` | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWidget::GetNumTapsInTime | CWidget | DATA | Yes | Yes |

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
