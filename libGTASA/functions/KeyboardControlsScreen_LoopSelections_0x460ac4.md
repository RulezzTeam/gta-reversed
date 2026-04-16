# Function: `LoopSelections`

> **Qualified Name:** `KeyboardControlsScreen::LoopSelections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460ac4` |
| **Signature** | `bool LoopSelections(KeyboardControlsScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x460ac4` .. `0x460acb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2614
DWARF DIE: 2da23d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool LoopSelections(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460ac4
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: bool LoopSelections(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2614
   DWARF DIE: 2da23d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool LoopSelections(KeyboardControlsScreen * this) */

bool __thiscall KeyboardControlsScreen::LoopSelections(KeyboardControlsScreen *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x460ac8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x460ac4 | — |
| stmt_0 | StmtNode | return | 0x460ac8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x460ac8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460ac8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x460ac8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460ac4\n0x460ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460ac4 | 0x460ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460ac4\n0x460acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460ac4 | 0x460acb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebe0` | — | — | INDIRECTION | No | Yes |
| `0x8a8378` | — | — | DATA | No | Yes |
| `0x925e98` | — | — | DATA | No | Yes |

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
