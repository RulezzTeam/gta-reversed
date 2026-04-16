# Function: `GetEndY`

> **Qualified Name:** `KeyboardControlsScreen::GetEndY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460b30` |
| **Signature** | `float GetEndY(KeyboardControlsScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x460b30` .. `0x460b3b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2683
DWARF DIE: 2da2de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetEndY(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460b30
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: float GetEndY(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2683
   DWARF DIE: 2da2de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetEndY(KeyboardControlsScreen * this) */

float __thiscall KeyboardControlsScreen::GetEndY(KeyboardControlsScreen *this)

{
  return 410.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460b34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43cd0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x460b38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460b30 | — |
| stmt_0 | StmtNode | assignment | 0x460b34 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x43cd0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x460b38 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460b34 | (register, 0x5000, 4) = copy((const, 0x43cd0000, 4)) | (register, 0x5000, 4) | (const, 0x43cd0000, 4) | inferred |
| 1 | 0x460b38 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460b30\n0x460b38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460b30 | 0x460b38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460b30\n0x460b3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460b30 | 0x460b3b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec00` | — | — | INDIRECTION | No | Yes |
| `0x8a83e0` | — | — | DATA | No | Yes |
| `0x925eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | KeyboardControlsScreen::GetEndY | KeyboardControlsScreen | DATA | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
