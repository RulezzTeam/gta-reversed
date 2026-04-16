# Function: `~LanguageScreen`

> **Qualified Name:** `LanguageScreen::~LanguageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464a5c` |
| **Signature** | `void ~LanguageScreen(LanguageScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `LanguageScreen` |
| **Class** | `LanguageScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x464a5c` .. `0x464a7f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3257
DWARF DIE: 2dcca6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~LanguageScreen(LanguageScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464a5c
 * Qualified namespace: LanguageScreen
 * Class / struct (namespace): LanguageScreen
 * Signature: void ~LanguageScreen(LanguageScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~SelectScreen @ 0x32b630 | SelectScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: LanguageScreen * | LanguageScreen
 */

/* MobileMenu.cpp:3257
   DWARF DIE: 2dcca6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~LanguageScreen(LanguageScreen * this) */

void __thiscall LanguageScreen::~LanguageScreen(LanguageScreen *this)

{
  SelectScreen::~SelectScreen((SelectScreen *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464a6c` | **CALL** | `` | `(ram, 0x32b630, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x464a6c` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x464a7c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x464a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LanguageScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464a5c | — |
| stmt_0 | StmtNode | call | 0x464a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b630, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x464a6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x464a7c | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x464a7c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464a6c | (ram, 0x32b630, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32b630, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x464a6c | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x464a7c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x464a7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x464a5c\n0x464a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464a5c | 0x464a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x464a5c\n0x464a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464a5c | 0x464a7f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LanguageScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b630, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _LanguageScreen["~LanguageScreen"]
    _SelectScreen_callee["~SelectScreen"]
    _LanguageScreen -->|"call"| _SelectScreen_callee
    operator_delete_callee["operator.delete"]
    _LanguageScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x32b630` | `0x464a6c` | No | Yes | ~SelectScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x464a7c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed90` | — | — | INDIRECTION | No | Yes |
| `0x8a8aa8` | — | — | DATA | No | Yes |
| `0x926270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LanguageScreen::~LanguageScreen | LanguageScreen | WRITE | Yes | Yes |

## Class Context: `LanguageScreen`

```mermaid
classDiagram
    class LanguageScreen {
        CharSelectScreen super_CharSelectScreen
        LanguageScreen()
        LanguageScreen()
        English()
        Japenese()
        French()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926258`
