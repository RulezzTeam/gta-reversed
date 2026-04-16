# Function: `Render`

> **Qualified Name:** `AudioScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463b4c` |
| **Signature** | `void Render(AudioScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x463b4c` .. `0x463b4f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3241
DWARF DIE: 2dbc3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Render(AudioScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463b4c
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void Render(AudioScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x45b634 | CharSelectScreen
 * TYPE: AudioScreen * | AudioScreen
 * TYPE: int | int
 */

/* MobileMenu.cpp:3241
   DWARF DIE: 2dbc3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Render(AudioScreen * this, int stackPos) */

void __thiscall AudioScreen::Render(AudioScreen *this,int stackPos)

{
  CharSelectScreen::Render(&this->super_CharSelectScreen,stackPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7ac` | **CALL** | `` | `(ram, 0x45b634, 8), (unique, 0x10000009, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32a7ac` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| stackPos | (register, 0x4008, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AudioScreen * | 1 |
| stackPos | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7a0 | — |
| stmt_0 | StmtNode | call | 0x32a7ac | 0 |
| expr_1 | ExprNode | None (ram, 0x45b634, 8), (unique, 0x10000009, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a7ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7ac | (ram, 0x45b634, 8)((unique, 0x10000009, 8), (register, 0x4008, 4)) |  | (ram, 0x45b634, 8), (unique, 0x10000009, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a7ac | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32a7ac | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7a0\n0x463b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7a0 | 0x463b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463b4c\n0x463b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463b4c | 0x463b4f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AudioScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b634, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x45b634` | `0x32a7ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed20` | — | — | INDIRECTION | No | Yes |
| `0x8a88c8` | — | — | DATA | No | Yes |
| `0x926170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32a7a0` | CharSelectScreen::Render | AudioScreen::Render | AudioScreen | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
