# Function: `IsPauseScreen`

> **Qualified Name:** `MenuScreen::IsPauseScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457e1c` |
| **Signature** | `bool IsPauseScreen(MenuScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x457e1c` .. `0x457e23` |

## Function Metadata

**Comment:**

MobileMenu.h:86
DWARF DIE: 2d0dc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPauseScreen(MenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457e1c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: bool IsPauseScreen(MenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.h:86
   DWARF DIE: 2d0dc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPauseScreen(MenuScreen * this) */

bool __thiscall MenuScreen::IsPauseScreen(MenuScreen *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457e20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x457e20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| this | MenuScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457e1c | — |
| stmt_0 | StmtNode | return | 0x457e20 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457e20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457e20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x457e20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e1c\n0x457e20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457e1c | 0x457e20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e1c\n0x457e23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457e1c | 0x457e23 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e9d8` | — | — | INDIRECTION | No | Yes |
| `0x8a7aa0` | — | — | DATA | No | Yes |
| `0x925a78` | — | — | DATA | No | Yes |
| `0x9265f0` | — | — | DATA | No | Yes |
| `0x9268c8` | — | — | DATA | No | Yes |
| `0x926810` | — | — | DATA | No | Yes |
| `0x925c38` | — | — | DATA | No | Yes |
| `0x925cf0` | — | — | DATA | No | Yes |
| `0x925e60` | — | — | DATA | No | Yes |
| `0x926020` | — | — | DATA | No | Yes |
| `0x9260d8` | — | — | DATA | No | Yes |
| `0x926190` | — | — | DATA | No | Yes |
| `0x9262a0` | — | — | DATA | No | Yes |
| `0x926358` | — | — | DATA | No | Yes |
| `0x926410` | — | — | DATA | No | Yes |
| `0x926700` | — | — | DATA | No | Yes |
| `0x926538` | — | — | DATA | No | Yes |
| `0x926a90` | — | — | DATA | No | Yes |
| `0x926b48` | — | — | DATA | No | Yes |
| `0x925da8` | — | — | DATA | No | Yes |
| `0x9269d8` | — | — | DATA | No | Yes |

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
