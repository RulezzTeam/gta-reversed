# Function: `SetEnterCarVehicleType`

> **Qualified Name:** `CWidgetButtonEnterCar::SetEnterCarVehicleType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a960` |
| **Signature** | `void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a960` .. `0x31a96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a960
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnterCarVehicleType @ 0x4757d8 | CWidgetButtonEnterCar
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */

void __thiscall
CWidgetButtonEnterCar::SetEnterCarVehicleType
          (CWidgetButtonEnterCar *this,int nVehicleType,int hFlagsLocal,bool bEntering,
          CVector *vecVehicle,int nModelIndex)

{
  SetEnterCarVehicleType(this,nVehicleType,hFlagsLocal,bEntering,vecVehicle,nModelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a96c` | **CALL** | `` | `(ram, 0x4757d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| hFlagsLocal | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vecVehicle | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bEntering | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | 1 |
| hFlagsLocal | int | 1 |
| nVehicleType | int | 1 |
| vecVehicle | CVector * | 1 |
| bEntering | bool | 1 |
| nModelIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a960 | — |
| stmt_0 | StmtNode | call | 0x31a96c | 0 |
| expr_1 | ExprNode | None (ram, 0x4757d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a96c | (ram, 0x4757d8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x4757d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a960\n0x31a96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a960 | 0x31a96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a960\n0x31a96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a960 | 0x31a96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |
| parameter | hFlagsLocal | int |
| parameter | nVehicleType | int |
| parameter | vecVehicle | CVector * |
| parameter | bEntering | bool |
| parameter | nModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4757d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnterCarVehicleType["SetEnterCarVehicleType"]
    ExitVehicleJustDown_caller["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller --> SetEnterCarVehicleType
    Process_caller["Process"]
    Process_caller --> SetEnterCarVehicleType
    SetEnterCarVehicleType_callee["SetEnterCarVehicleType"]
    SetEnterCarVehicleType -->|"call"| SetEnterCarVehicleType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExitVehicleJustDown` | `CPad` | `0x5dd844` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` | `0x31a96c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd918` | CPad::ExitVehicleJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eef70` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | DATA | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
