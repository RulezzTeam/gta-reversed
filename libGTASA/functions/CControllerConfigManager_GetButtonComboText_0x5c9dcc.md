# Function: `GetButtonComboText`

> **Qualified Name:** `CControllerConfigManager::GetButtonComboText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9dcc` |
| **Signature** | `GxtChar * GetButtonComboText(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5c9dcc` .. `0x5c9def` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4359
DWARF DIE: 99801d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar * GetButtonComboText(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9dcc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetButtonComboText(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: GxtChar * | GxtChar
 */

/* ControllerConfig.cpp:4359
   DWARF DIE: 99801d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar * GetButtonComboText(CControllerConfigManager * this,
   e_ControllerAction Action) */

GxtChar * __thiscall
CControllerConfigManager::GetButtonComboText
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  GxtChar *pGVar1;
  
  if (Action == VEHICLE_LOOKBEHIND) {
    pGVar1 = CText::Get(&TheText,"FEC_LBC");
    return pGVar1;
  }
  return (GxtChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 1 | `0x5c9dd0` | **CBRANCH** | `` | `(ram, 0x5c9de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c9de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000016, 8), (unique, 0x1000000e, 8)` | Direct function call |
| 3 | `0x5c9de4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x5c9de4` | **COPY** | `(unique, 0x1000000e, 8)` | `(const, 0x84fed7, 8)` | Direct copy/assignment of a value |
| 5 | `0x5c9de4` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c9de8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5c9dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pGVar1 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CControllerConfigManager * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9dcc | — |
| block_1 | BlockNode | B1 | 0x5c9de8 | — |
| block_2 | BlockNode | B2 | 0x5c9dd4 | — |
| stmt_0 | StmtNode | assignment | 0x5c9dcc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x24, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c9dd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5c9de8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5c9de4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000016, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | return | 0x5c9de4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9de4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000e, 8) (const, 0x84fed7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9de4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9de8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5c9dec | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9dcc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x24, 4) | inferred |
| 1 | 0x5c9dd0 | if ((register, 0x108, 1)) goto (ram, 0x5c9de8, 1) |  | (ram, 0x5c9de8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5c9de4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000016, 8), (unique, 0x1000000e, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000016, 8), (unique, 0x1000000e, 8) | inferred |
| 3 | 0x5c9de4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5c9de4 | (unique, 0x1000000e, 8) = copy((const, 0x84fed7, 8)) | (unique, 0x1000000e, 8) | (const, 0x84fed7, 8) | inferred |
| 5 | 0x5c9de4 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 6 | 0x5c9de8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5c9dec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9dcc\n0x5c9dd0"]
    BB1["Block 1\n0x5c9de8\n0x5c9dec"]
    BB2["Block 2\n0x5c9dd4\n0x5c9de4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9dcc | 0x5c9dd0 | 0 | 2 |
| 1 | 0x5c9de8 | 0x5c9dec | 1 | 0 |
| 2 | 0x5c9dd4 | 0x5c9de4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9dcc\n0x5c9dd3"]
    BB1["Block 1\n0x5c9dd4\n0x5c9de7"]
    BB2["Block 2\n0x5c9de8\n0x5c9def"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9dcc | 0x5c9dd3 | 2 |
| 1 | 0x5c9dd4 | 0x5c9de7 | 5 |
| 2 | 0x5c9de8 | 0x5c9def | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetButtonComboText["GetButtonComboText"]
    Get_callee["Get"]
    GetButtonComboText -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x5c9de4` | No | Yes | Get |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878188` | — | — | INDIRECTION | No | Yes |
| `0x8ce6c8` | — | — | DATA | No | Yes |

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

