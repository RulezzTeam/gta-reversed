# Function: `AffectControllerStateOn_ButtonUp_DebugStuff`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonUp_DebugStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c74f4` |
| **Signature** | `void AffectControllerStateOn_ButtonUp_DebugStuff(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5c74f4` .. `0x5c74f7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1967
DWARF DIE: 9945f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonUp_DebugStuff(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c74f4
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonUp_DebugStuff(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eControllerType | eControllerType
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* ControllerConfig.cpp:1967
   DWARF DIE: 9945f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonUp_DebugStuff(CControllerConfigManager * this, RwInt32 ButtonPress,
   eControllerType ControllerType) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonUp_DebugStuff
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c74f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ControllerType | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ButtonPress | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ControllerType | eControllerType | 1 |
| this | CControllerConfigManager * | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c74f4 | — |
| stmt_0 | StmtNode | return | 0x5c74f4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c74f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74f4\n0x5c74f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c74f4 | 0x5c74f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74f4\n0x5c74f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c74f4 | 0x5c74f7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ControllerType | eControllerType |
| parameter | this | CControllerConfigManager * |
| parameter | ButtonPress | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780a8` | — | — | INDIRECTION | No | Yes |
| `0x8ce350` | — | — | DATA | No | Yes |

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

