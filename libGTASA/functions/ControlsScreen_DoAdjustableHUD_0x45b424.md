# Function: `DoAdjustableHUD`

> **Qualified Name:** `ControlsScreen::DoAdjustableHUD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b424` |
| **Signature** | `void DoAdjustableHUD(SelectScreen * scr, int32 i)` |
| **Return Type** | `void` |
| **Namespace** | `ControlsScreen` |
| **Class** | `ControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x45b424` .. `0x45b427` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3024
DWARF DIE: 2d44cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b424
 * Qualified namespace: ControlsScreen
 * Class / struct (namespace): ControlsScreen
 * Signature: void DoAdjustableHUD(SelectScreen * scr, int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Toggle @ 0x43d350 | CAdjustableHUD
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MobileMenu.cpp:3024
   DWARF DIE: 2d44cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ControlsScreen::DoAdjustableHUD(SelectScreen *scr,int32 i)

{
  CAdjustableHUD::Toggle();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e4dc` | **CALL** | `` | `(ram, 0x43d350, 8)` | Direct function call |
| 1 | `0x31e4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| scr | (register, 0x4000, 8) | ? | — | — | — | — |
| i | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scr | SelectScreen * | 1 |
| i | typedef int32 sdword | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e4d0 | — |
| stmt_0 | StmtNode | call | 0x31e4dc | 0 |
| expr_1 | ExprNode | None (ram, 0x43d350, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e4dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e4dc | (ram, 0x43d350, 8)() |  | (ram, 0x43d350, 8) | inferred |
| 1 | 0x31e4dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4d0\n0x45b424"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e4d0 | 0x45b424 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b424\n0x45b427"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b424 | 0x45b427 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | scr | SelectScreen * |
| parameter | i | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoAdjustableHUD["DoAdjustableHUD"]
    Toggle_callee["Toggle"]
    DoAdjustableHUD -->|"call"| Toggle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Toggle` | `CAdjustableHUD` | `0x43d350` | `0x31e4dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951330` | — | — | DATA | No | Yes |
| `0x86eb00` | — | — | INDIRECTION | No | Yes |
| `0x8a7f88` | — | — | DATA | No | Yes |
| `0x45ae9c` | ControlsScreen::ControlsScreen | ControlsScreen | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31e4d0` | CAdjustableHUD::Toggle | ControlsScreen::DoAdjustableHUD | ControlsScreen | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `ControlsScreen`

```mermaid
classDiagram
    class ControlsScreen {
        CharSelectScreen super_CharSelectScreen
        ControlsScreen()
        ControlsScreen()
        OnKeyboardControls()
        DoAdjustableHUD()
        virtual ~ControlsScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925bf0`
