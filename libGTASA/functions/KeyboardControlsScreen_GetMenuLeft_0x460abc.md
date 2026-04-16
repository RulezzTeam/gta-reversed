# Function: `GetMenuLeft`

> **Qualified Name:** `KeyboardControlsScreen::GetMenuLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460abc` |
| **Signature** | `float GetMenuLeft(KeyboardControlsScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x460abc` .. `0x460ac3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2687
DWARF DIE: 2da219
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMenuLeft(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460abc
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: float GetMenuLeft(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2687
   DWARF DIE: 2da219
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMenuLeft(KeyboardControlsScreen * this) */

float __thiscall KeyboardControlsScreen::GetMenuLeft(KeyboardControlsScreen *this)

{
  return 20.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460abc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1 | `0x460ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x460abc | — |
| stmt_0 | StmtNode | assignment | 0x460abc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x460ac0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460abc | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 1 | 0x460ac0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460abc\n0x460ac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460abc | 0x460ac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460abc\n0x460ac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460abc | 0x460ac3 | 2 |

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

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebd8` | — | — | INDIRECTION | No | Yes |
| `0x8a8360` | — | — | DATA | No | Yes |
| `0x925e88` | — | — | DATA | No | Yes |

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
