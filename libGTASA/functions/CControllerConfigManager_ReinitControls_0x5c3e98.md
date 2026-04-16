# Function: `ReinitControls`

> **Qualified Name:** `CControllerConfigManager::ReinitControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c3e98` |
| **Signature** | `void ReinitControls(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5c3e98` .. `0x5c3eef` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:208
DWARF DIE: 9906af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReinitControls(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c3e98
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ReinitControls(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeControllerActionsBlank @ 0x5c241c | CControllerConfigManager
 * CALLEE: InitDefaultControlConfiguration @ 0x5c3ef0 | CControllerConfigManager
 * CALLEE: GetMouseSetUp @ 0x329070 | CMousePointerStateHelper
 * CALLEE: InitDefaultControlConfigMouse @ 0x5c5940 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:208
   DWARF DIE: 9906af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReinitControls(CControllerConfigManager * this) */

void __thiscall CControllerConfigManager::ReinitControls(CControllerConfigManager *this)

{
  CMouseControllerState CStack_38;
  
  MakeControllerActionsBlank(&ControlsManager);
  InitDefaultControlConfiguration(&ControlsManager);
  CMousePointerStateHelper::GetMouseSetUp(&CStack_38,&MousePointerStateHelper);
  InitDefaultControlConfigMouse(&ControlsManager,&CStack_38,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c3eb4` | **CALL** | `` | `(ram, 0x5c241c, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 1 | `0x5c3eb4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c3ebc` | **CALL** | `` | `(ram, 0x5c3ef0, 8), (unique, 0x10000034, 8)` | Direct function call |
| 3 | `0x5c3ebc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c3ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c3ecc` | **CALL** | `` | `(ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x10000044, 8)` | Direct function call |
| 6 | `0x5c3ecc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd1de3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c3ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c3edc` | **CALL** | `` | `(ram, 0x5c5940, 8), (unique, 0x1000003c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 9 | `0x5c3edc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c3eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c3e98 | — |
| stmt_0 | StmtNode | call | 0x5c3eb4 | 0 |
| expr_1 | ExprNode | None (ram, 0x5c241c, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c3eb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5c3ebc | 2 |
| expr_5 | ExprNode | None (ram, 0x5c3ef0, 8), (unique, 0x10000034, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c3ebc | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c3ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5c3ecc | 5 |
| expr_11 | ExprNode | None (ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x10000044, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c3ecc | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd1de3c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c3ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5c3edc | 8 |
| expr_17 | ExprNode | None (ram, 0x5c5940, 8), (unique, 0x1000003c, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x5c3edc | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5c3eec | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c3eb4 | (ram, 0x5c241c, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x5c241c, 8), (unique, 0x1000002c, 8) | inferred |
| 1 | 0x5c3eb4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 2 | 0x5c3ebc | (ram, 0x5c3ef0, 8)((unique, 0x10000034, 8)) |  | (ram, 0x5c3ef0, 8), (unique, 0x10000034, 8) | inferred |
| 3 | 0x5c3ebc | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 4 | 0x5c3ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 5 | 0x5c3ecc | (ram, 0x329070, 8)((unique, 0x23700, 8), (unique, 0x10000044, 8)) |  | (ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x10000044, 8) | inferred |
| 6 | 0x5c3ecc | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de3c, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd1de3c, 8) | inferred |
| 7 | 0x5c3ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 8 | 0x5c3edc | (ram, 0x5c5940, 8)((unique, 0x1000003c, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x5c5940, 8), (unique, 0x1000003c, 8), (unique, 0x23700, 8), ... | inferred |
| 9 | 0x5c3edc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 10 | 0x5c3eec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c3e98\n0x5c3eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c3e98 | 0x5c3eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c3e98\n0x5c3eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c3e98 | 0x5c3eef | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c241c, 8) |
| call_arg | callee: (ram, 0x5c3ef0, 8) |
| call_arg | callee: (ram, 0x329070, 8) |
| call_arg | callee: (ram, 0x5c5940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReinitControls["ReinitControls"]
    ReinitControls_caller["ReinitControls"]
    ReinitControls_caller --> ReinitControls
    MakeControllerActionsBlank_callee["MakeControllerActionsBlank"]
    ReinitControls -->|"call"| MakeControllerActionsBlank_callee
    InitDefaultControlConfiguration_callee["InitDefaultControlConfiguration"]
    ReinitControls -->|"call"| InitDefaultControlConfiguration_callee
    GetMouseSetUp_callee["GetMouseSetUp"]
    ReinitControls -->|"call"| GetMouseSetUp_callee
    InitDefaultControlConfigMouse_callee["InitDefaultControlConfigMouse"]
    ReinitControls -->|"call"| InitDefaultControlConfigMouse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitControls` | `CControllerConfigManager` | `0x325b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x5c241c` | `0x5c3eb4` | No | No |  |
| `InitDefaultControlConfiguration` | `CControllerConfigManager` | `0x5c3ef0` | `0x5c3ebc` | No | No |  |
| `GetMouseSetUp` | `CMousePointerStateHelper` | `0x329070` | `0x5c3ecc` | No | Yes | GetMouseSetUp |
| `InitDefaultControlConfigMouse` | `CControllerConfigManager` | `0x5c5940` | `0x5c3edc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e40` | — | — | DATA | No | Yes |
| `0x325b2c` | CControllerConfigManager::ReinitControls | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878008` | — | — | INDIRECTION | No | Yes |
| `0x8ce0f8` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

