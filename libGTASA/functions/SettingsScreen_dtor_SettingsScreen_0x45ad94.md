# Function: `~SettingsScreen`

> **Qualified Name:** `SettingsScreen::~SettingsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ad94` |
| **Signature** | `void ~SettingsScreen(SettingsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `SettingsScreen` |
| **Class** | `SettingsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x45ad94` .. `0x45adb7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4617
DWARF DIE: 2d3923
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~SettingsScreen(SettingsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45ad94
 * Qualified namespace: SettingsScreen
 * Class / struct (namespace): SettingsScreen
 * Signature: void ~SettingsScreen(SettingsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FlowScreen @ 0x329b30 | FlowScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: SettingsScreen * | SettingsScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4617
   DWARF DIE: 2d3923
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~SettingsScreen(SettingsScreen * this) */

void __thiscall SettingsScreen::~SettingsScreen(SettingsScreen *this)

{
  FlowScreen::~FlowScreen(&this->super_FlowScreen);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ada4` | **CALL** | `` | `(ram, 0x329b30, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x45ada4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x45adb4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x45adb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SettingsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45ad94 | — |
| stmt_0 | StmtNode | call | 0x45ada4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329b30, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45ada4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x45adb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x45adb4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45ada4 | (ram, 0x329b30, 8)((unique, 0x10000012, 8)) |  | (ram, 0x329b30, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x45ada4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x45adb4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x45adb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45ad94\n0x45adb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ad94 | 0x45adb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45ad94\n0x45adb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45ad94 | 0x45adb7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329b30, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _SettingsScreen["~SettingsScreen"]
    _FlowScreen_callee["~FlowScreen"]
    _SettingsScreen -->|"call"| _FlowScreen_callee
    operator_delete_callee["operator.delete"]
    _SettingsScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FlowScreen` | `FlowScreen` | `0x329b30` | `0x45ada4` | No | Yes | ~FlowScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x45adb4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ead0` | — | — | INDIRECTION | No | Yes |
| `0x8a7eb0` | — | — | DATA | No | Yes |
| `0x925b98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SettingsScreen::~SettingsScreen | SettingsScreen | WRITE | Yes | Yes |

## Class Context: `SettingsScreen`

```mermaid
classDiagram
    class SettingsScreen {
        FlowScreen super_FlowScreen
        SettingsScreen()
        SettingsScreen()
        OnAdjustControls()
        OnGameOptions()
        OnDisplayOptions()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b80`
