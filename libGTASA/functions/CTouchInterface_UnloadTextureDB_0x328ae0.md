# Function: `UnloadTextureDB`

> **Qualified Name:** `CTouchInterface::UnloadTextureDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ae0` |
| **Signature** | `void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ae0` .. `0x328aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ae0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnloadTextureDB @ 0x46f1f4 | CTouchInterface
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

void CTouchInterface::UnloadTextureDB(TextureDatabaseRuntime *pMobileDB)

{
  UnloadTextureDB(pMobileDB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328aec` | **CALL** | `` | `(ram, 0x46f1f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMobileDB | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMobileDB | TextureDatabaseRuntime * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ae0 | — |
| stmt_0 | StmtNode | call | 0x328aec | 0 |
| expr_1 | ExprNode | None (ram, 0x46f1f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328aec | (ram, 0x46f1f4, 8)((register, 0x4000, 8)) |  | (ram, 0x46f1f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328aec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ae0\n0x328aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ae0 | 0x328aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ae0\n0x328aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ae0 | 0x328aef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMobileDB | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f1f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadTextureDB["UnloadTextureDB"]
    SetTextures_caller["SetTextures"]
    SetTextures_caller --> UnloadTextureDB
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> UnloadTextureDB
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> UnloadTextureDB
    SetTextureStatic_caller["SetTextureStatic"]
    SetTextureStatic_caller --> UnloadTextureDB
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> UnloadTextureDB
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> UnloadTextureDB
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> UnloadTextureDB
    CWidget_caller["CWidget"]
    CWidget_caller --> UnloadTextureDB
    UnloadTextureDB_callee["UnloadTextureDB"]
    UnloadTextureDB -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTextures` | `CAdjustableHUD` | `0x440440` |
| `CHIDJoystick` | `CHIDJoystick` | `0x44737c` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `SetTextureStatic` | `CWidget` | `0x4733e0` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `SetTexture` | `CWidget` | `0x471d08` |
| `CWidget` | `CWidget` | `0x471bdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnloadTextureDB` | `CTouchInterface` | `0x46f1f4` | `0x328aec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43da24` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4473e4` | CHIDJoystick::CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450300` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ce0` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440858` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475bb0` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d7c` | CWidget::SetTexture | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47341c` | CWidget::SetTextureStatic | CWidget | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::UnloadTextureDB | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

