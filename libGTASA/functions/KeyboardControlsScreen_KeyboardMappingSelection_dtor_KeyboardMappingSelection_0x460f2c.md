# Function: `~KeyboardMappingSelection`

> **Qualified Name:** `KeyboardControlsScreen::KeyboardMappingSelection::~KeyboardMappingSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460f2c` |
| **Signature** | `void ~KeyboardMappingSelection(KeyboardMappingSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen::KeyboardMappingSelection` |
| **Class** | `KeyboardMappingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x460f2c` .. `0x460f2f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2294
DWARF DIE: 2da6ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~KeyboardMappingSelection(KeyboardMappingSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460f2c
 * Qualified namespace: KeyboardControlsScreen::KeyboardMappingSelection
 * Class / struct (namespace): KeyboardMappingSelection
 * Signature: void ~KeyboardMappingSelection(KeyboardMappingSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: KeyboardMappingSelection * | KeyboardMappingSelection
 */

/* MobileMenu.cpp:2294
   DWARF DIE: 2da6ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~KeyboardMappingSelection(KeyboardMappingSelection * this) */

void __thiscall
KeyboardControlsScreen::KeyboardMappingSelection::~KeyboardMappingSelection
          (KeyboardMappingSelection *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardMappingSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x460f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x460f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460f2c\n0x460f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460f2c | 0x460f2f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardMappingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _KeyboardMappingSelection["~KeyboardMappingSelection"]
    operator_delete_callee["operator.delete"]
    _KeyboardMappingSelection -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec28` | — | — | INDIRECTION | No | Yes |
| `0x8a84b8` | — | — | DATA | No | Yes |
| `0x925ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | KeyboardControlsScreen::KeyboardMappingSelection::~KeyboardMappingSelection | KeyboardMappingSelection | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `KeyboardMappingSelection`

```mermaid
classDiagram
    class KeyboardMappingSelection {
        MenuSelection super_MenuSelection
        _func_void_SelectScreen_ptr_int32 * OnSelect
        int data
        ~KeyboardMappingSelection()
        Render()
        HandleInput()
    }
    note "No inheritance relations found"
```

