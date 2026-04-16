# Function: `LoadTextureDB`

> **Qualified Name:** `CTouchInterface::LoadTextureDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d350` |
| **Signature** | `TextureDatabaseRuntime * LoadTextureDB(void)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d350` .. `0x31d35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d350
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: TextureDatabaseRuntime * LoadTextureDB(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTextureDB @ 0x46ed14 | CTouchInterface
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

TextureDatabaseRuntime * CTouchInterface::LoadTextureDB(void)

{
  TextureDatabaseRuntime *pTVar1;
  
  pTVar1 = LoadTextureDB();
  return pTVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x46ed14, 8)` | Direct function call |
| 1 | `0x31d35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTVar1 | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d350 | — |
| stmt_0 | StmtNode | call | 0x31d35c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x46ed14, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d35c | (register, 0x4000, 8) = (ram, 0x46ed14, 8)() | (register, 0x4000, 8) | (ram, 0x46ed14, 8) | inferred |
| 1 | 0x31d35c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d350\n0x31d35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d350 | 0x31d35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d350\n0x31d35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d350 | 0x31d35f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ed14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTextureDB["LoadTextureDB"]
    SetTextures_caller["SetTextures"]
    SetTextures_caller --> LoadTextureDB
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> LoadTextureDB
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> LoadTextureDB
    SetTextureStatic_caller["SetTextureStatic"]
    SetTextureStatic_caller --> LoadTextureDB
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> LoadTextureDB
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> LoadTextureDB
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> LoadTextureDB
    CWidget_caller["CWidget"]
    CWidget_caller --> LoadTextureDB
    LoadTextureDB_callee["LoadTextureDB"]
    LoadTextureDB -->|"call"| LoadTextureDB_callee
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
| `LoadTextureDB` | `CTouchInterface` | `0x46ed14` | `0x31d35c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d6b8` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440458` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4473cc` | CHIDJoystick::CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4502e8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471cc8` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475814` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d58` | CWidget::SetTexture | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4733f8` | CWidget::SetTextureStatic | CWidget | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::LoadTextureDB | CTouchInterface | DATA | Yes | Yes |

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

