# Function: `GetControllerKeyAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::GetControllerKeyAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c725c` |
| **Signature** | `Int32 GetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ControllerArraytoEnter)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5c725c` .. `0x5c726f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4311
DWARF DIE: 993718
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 GetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ControllerArraytoEnter)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c725c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: Int32 GetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ControllerArraytoEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:4311
   DWARF DIE: 993718
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 GetControllerKeyAssociatedWithAction(CControllerConfigManager *
   this, e_ControllerAction Action, eControllerType ControllerArraytoEnter) */

Int32 __thiscall
CControllerConfigManager::GetControllerKeyAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,
          eControllerType ControllerArraytoEnter)

{
  return this->ConfigurationForAction[Action][ControllerArraytoEnter].m_uiActionInitiator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c725c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c7264` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c7268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 3 | `0x5c7268` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c7268` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5c7268` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c7268` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c7268` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c726c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x5c726c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| ControllerArraytoEnter | (register, 0x4010, 4) | ? | — | 9 | 9 | 0 |
| Action | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ControllerArraytoEnter | eControllerType | 1 |
| Action | e_ControllerAction | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c725c | — |
| stmt_0 | StmtNode | assignment | 0x5c725c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7264 | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5c7268 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7268 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7268 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7268 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7268 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7268 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | return | 0x5c726c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c726c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c725c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c7264 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c7268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 3 | 0x5c7268 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 4 | 0x5c7268 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5c7268 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c7268 | (unique, 0x10000040, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c7268 | (unique, 0xc000, 8) = ptradd((unique, 0x10000030, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5c726c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x5c726c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c725c\n0x5c726c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c725c | 0x5c726c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c725c\n0x5c726f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c725c | 0x5c726f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerArraytoEnter | eControllerType |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetControllerKeyAssociatedWithAction["GetControllerKeyAssociatedWithAction"]
    GetControllerKeyAssociatedWithAction_caller["GetControllerKeyAssociatedWithAction"]
    GetControllerKeyAssociatedWithAction_caller --> GetControllerKeyAssociatedWithAction
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x32e970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948568` | — | — | DATA | No | Yes |
| `0x32e97c` | CControllerConfigManager::GetControllerKeyAssociatedWithAction | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878080` | — | — | INDIRECTION | No | Yes |
| `0x8ce2c0` | — | — | DATA | No | Yes |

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

