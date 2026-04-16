# Function: `GainedFocus`

> **Qualified Name:** `MenuScreen::GainedFocus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457e0c` |
| **Signature** | `void GainedFocus(MenuScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x457e0c` .. `0x457e0f` |

## Function Metadata

**Comment:**

MobileMenu.h:72
DWARF DIE: 2d0d47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GainedFocus(MenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457e0c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void GainedFocus(MenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.h:72
   DWARF DIE: 2d0d47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GainedFocus(MenuScreen * this) */

void __thiscall MenuScreen::GainedFocus(MenuScreen *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457e0c | — |
| stmt_0 | StmtNode | return | 0x457e0c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457e0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e0c\n0x457e0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457e0c | 0x457e0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e0c\n0x457e0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457e0c | 0x457e0f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e9c0` | — | — | INDIRECTION | No | Yes |
| `0x8a7a58` | — | — | DATA | No | Yes |
| `0x925a60` | — | — | DATA | No | Yes |
| `0x9265d8` | — | — | DATA | No | Yes |
| `0x9268b0` | — | — | DATA | No | Yes |
| `0x926a78` | — | — | DATA | No | Yes |
| `0x926b30` | — | — | DATA | No | Yes |
| `0x9267f8` | — | — | DATA | No | Yes |
| `0x925c20` | — | — | DATA | No | Yes |
| `0x925cd8` | — | — | DATA | No | Yes |
| `0x925e48` | — | — | DATA | No | Yes |
| `0x926008` | — | — | DATA | No | Yes |
| `0x9260c0` | — | — | DATA | No | Yes |
| `0x926178` | — | — | DATA | No | Yes |
| `0x926288` | — | — | DATA | No | Yes |
| `0x926340` | — | — | DATA | No | Yes |
| `0x9263f8` | — | — | DATA | No | Yes |
| `0x9266e8` | — | — | DATA | No | Yes |
| `0x926520` | — | — | DATA | No | Yes |
| `0x925d90` | — | — | DATA | No | Yes |
| `0x9269c0` | — | — | DATA | No | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
