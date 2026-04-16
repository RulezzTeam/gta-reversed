# Function: `GetMouseButtonAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::GetMouseButtonAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9df0` |
| **Signature** | `Int32 GetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5c9df0` .. `0x5c9dff` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4393
DWARF DIE: 998051
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 GetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9df0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: Int32 GetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:4393
   DWARF DIE: 998051
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 GetMouseButtonAssociatedWithAction(CControllerConfigManager *
   this, e_ControllerAction Action) */

Int32 __thiscall
CControllerConfigManager::GetMouseButtonAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  return this->ConfigurationForAction[Action][2].m_uiActionInitiator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9df0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 2 | `0x5c9df8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c9df8` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c9df8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c9df8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c9df8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c9dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x5c9dfc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9df0 | — |
| stmt_0 | StmtNode | assignment | 0x5c9df0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5c9df8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c9df8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9df8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9df8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9df8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9df8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5c9dfc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9dfc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9df0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9df8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 2 | 0x5c9df8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 3 | 0x5c9df8 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5c9df8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5c9df8 | (unique, 0x10000038, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c9df8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5c9dfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x5c9dfc | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9df0\n0x5c9dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9df0 | 0x5c9dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9df0\n0x5c9dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9df0 | 0x5c9dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMouseButtonAssociatedWithAction["GetMouseButtonAssociatedWithAction"]
    GetMouseButtonAssociatedWithAction_caller["GetMouseButtonAssociatedWithAction"]
    GetMouseButtonAssociatedWithAction_caller --> GetMouseButtonAssociatedWithAction
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMouseButtonAssociatedWithAction` | `CControllerConfigManager` | `0x329fd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946098` | — | — | DATA | No | Yes |
| `0x329fdc` | CControllerConfigManager::GetMouseButtonAssociatedWithAction | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878190` | — | — | INDIRECTION | No | Yes |
| `0x8ce6e0` | — | — | DATA | No | Yes |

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

