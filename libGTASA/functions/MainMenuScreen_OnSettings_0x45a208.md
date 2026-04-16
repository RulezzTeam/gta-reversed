# Function: `OnSettings`

> **Qualified Name:** `MainMenuScreen::OnSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a208` |
| **Signature** | `void OnSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x45a208` .. `0x45a243` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4849
DWARF DIE: 2d2d14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a208
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void OnSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: SettingsScreen @ 0x32b720 | SettingsScreen
 * CALLEE: PushScreen @ 0x326d10 | MenuScreen
 * TYPE: MenuScreen * | MenuScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4849
   DWARF DIE: 2d2d14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MainMenuScreen::OnSettings(void)

{
  MenuScreen *toPush;
  
  AddMenuStat(eOptions,1);
  toPush = operator_new(0x78);
  SettingsScreen::SettingsScreen((SettingsScreen *)toPush);
  MenuScreen::PushScreen(toPush,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a21c` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x45a224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 2 | `0x45a22c` | **CALL** | `` | `(ram, 0x32b720, 8), (unique, 0x10000024, 8)` | Direct function call |
| 3 | `0x45a22c` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x45a240` | **CALL** | `` | `(ram, 0x326d10, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 5 | `0x45a240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toPush | (register, 0x4000, 8) | ? | — | 24 | 87 | 63 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a208 | — |
| stmt_0 | StmtNode | call | 0x45a21c | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x2, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | call | 0x45a224 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | call | 0x45a22c | 2 |
| expr_5 | ExprNode | None (ram, 0x32b720, 8), (unique, 0x10000024, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a22c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x45a240 | 4 |
| expr_9 | ExprNode | None (ram, 0x326d10, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x45a240 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a21c | (ram, 0x329c10, 8)((const, 0x2, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x2, 4), (const, 0x1, 4) | inferred |
| 1 | 0x45a224 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 2 | 0x45a22c | (ram, 0x32b720, 8)((unique, 0x10000024, 8)) |  | (ram, 0x32b720, 8), (unique, 0x10000024, 8) | inferred |
| 3 | 0x45a22c | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x45a240 | (ram, 0x326d10, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326d10, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 5 | 0x45a240 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45a208\n0x45a240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a208 | 0x45a240 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45a208\n0x45a243"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a208 | 0x45a243 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32b720, 8) |
| call_arg | callee: (ram, 0x326d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnSettings["OnSettings"]
    AddMenuStat_callee["AddMenuStat"]
    OnSettings -->|"call"| AddMenuStat_callee
    operator_new_callee["operator.new"]
    OnSettings -->|"call"| operator_new_callee
    SettingsScreen_callee["SettingsScreen"]
    OnSettings -->|"call"| SettingsScreen_callee
    PushScreen_callee["PushScreen"]
    OnSettings -->|"call"| PushScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x45a21c` | No | Yes | AddMenuStat |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45a224` | No | Yes | operator.new |
| `SettingsScreen` | `SettingsScreen` | `0x32b720` | `0x45a22c` | No | Yes | SettingsScreen |
| `PushScreen` | `MenuScreen` | `0x326d10` | `0x45a240` | No | Yes | PushScreen |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d270` | — | — | DATA | No | Yes |
| `0x86ea70` | — | — | INDIRECTION | No | Yes |
| `0x8a7d20` | — | — | DATA | No | Yes |
| `0x458240` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |
| `0x458624` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MainMenuScreen::OnSettings | MainMenuScreen | WRITE | Yes | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
