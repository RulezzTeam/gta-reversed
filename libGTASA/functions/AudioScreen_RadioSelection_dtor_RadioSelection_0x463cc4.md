# Function: `~RadioSelection`

> **Qualified Name:** `AudioScreen::RadioSelection::~RadioSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463cc4` |
| **Signature** | `void ~RadioSelection(RadioSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x463cc4` .. `0x463ce7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3137
DWARF DIE: 2dbd5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~RadioSelection(RadioSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463cc4
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void ~RadioSelection(RadioSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~RadioSelection @ 0x326400 | AudioScreen::RadioSelection
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: RadioSelection * | RadioSelection
 */

/* MobileMenu.cpp:3137
   DWARF DIE: 2dbd5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~RadioSelection(RadioSelection * this) */

void __thiscall AudioScreen::RadioSelection::~RadioSelection(RadioSelection *this)

{
  ~RadioSelection(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463cd4` | **CALL** | `` | `(ram, 0x326400, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x463ce4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x463ce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RadioSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463cc4 | — |
| stmt_0 | StmtNode | call | 0x463cd4 | 0 |
| expr_1 | ExprNode | None (ram, 0x326400, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x463ce4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x463ce4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463cd4 | (ram, 0x326400, 8)((register, 0x4000, 8)) |  | (ram, 0x326400, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x463ce4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x463ce4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463cc4\n0x463ce4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463cc4 | 0x463ce4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463cc4\n0x463ce7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463cc4 | 0x463ce7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326400, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _RadioSelection["~RadioSelection"]
    _RadioSelection_callee["~RadioSelection"]
    _RadioSelection -->|"call"| _RadioSelection_callee
    operator_delete_callee["operator.delete"]
    _RadioSelection -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x326400` | `0x463cd4` | No | Yes | ~RadioSelection |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x463ce4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed38` | — | — | INDIRECTION | No | Yes |
| `0x8a8920` | — | — | DATA | No | Yes |
| `0x926218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | WRITE | Yes | Yes |

## Class Context: `RadioSelection`

```mermaid
classDiagram
    class RadioSelection {
        SettingSelection super_SettingSelection
        RwTexture *[12] radioTex
        CVector2D ul
        CVector2D lr
        RadioSelection()
        ~RadioSelection()
        RadioSelection()
        ~RadioSelection()
        ~RadioSelection()
    }
    note "No inheritance relations found"
```

