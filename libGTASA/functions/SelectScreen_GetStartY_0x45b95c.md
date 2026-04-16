# Function: `GetStartY`

> **Qualified Name:** `SelectScreen::GetStartY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b95c` |
| **Signature** | `float GetStartY(SelectScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x45b95c` .. `0x45b967` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1871
DWARF DIE: 2d49a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetStartY(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b95c
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: float GetStartY(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1871
   DWARF DIE: 2d49a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetStartY(SelectScreen * this) */

float __thiscall SelectScreen::GetStartY(SelectScreen *this)

{
  return 70.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b960` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x45b964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | SelectScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b95c | — |
| stmt_0 | StmtNode | assignment | 0x45b960 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x428c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x45b964 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b960 | (register, 0x5000, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5000, 4) | (const, 0x428c0000, 4) | inferred |
| 1 | 0x45b964 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b95c\n0x45b964"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b95c | 0x45b964 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b95c\n0x45b967"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b95c | 0x45b967 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb48` | — | — | INDIRECTION | No | Yes |
| `0x8a80b0` | — | — | DATA | No | Yes |
| `0x926638` | — | — | DATA | No | Yes |
| `0x926910` | — | — | DATA | No | Yes |
| `0x926858` | — | — | DATA | No | Yes |
| `0x925c80` | — | — | DATA | No | Yes |
| `0x925d38` | — | — | DATA | No | Yes |
| `0x926068` | — | — | DATA | No | Yes |
| `0x926120` | — | — | DATA | No | Yes |
| `0x9261d8` | — | — | DATA | No | Yes |
| `0x9262e8` | — | — | DATA | No | Yes |
| `0x9263a0` | — | — | DATA | No | Yes |
| `0x926458` | — | — | DATA | No | Yes |
| `0x926748` | — | — | DATA | No | Yes |
| `0x926580` | — | — | DATA | No | Yes |
| `0x925df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | SelectScreen::GetStartY | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
