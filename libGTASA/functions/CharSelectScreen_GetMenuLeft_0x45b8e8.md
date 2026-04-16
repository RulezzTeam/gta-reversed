# Function: `GetMenuLeft`

> **Qualified Name:** `CharSelectScreen::GetMenuLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b8e8` |
| **Signature** | `float GetMenuLeft(CharSelectScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x45b8e8` .. `0x45b8f3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1952
DWARF DIE: 2d48f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMenuLeft(CharSelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b8e8
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: float GetMenuLeft(CharSelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CharSelectScreen * | CharSelectScreen
 */

/* MobileMenu.cpp:1952
   DWARF DIE: 2d48f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMenuLeft(CharSelectScreen * this) */

float __thiscall CharSelectScreen::GetMenuLeft(CharSelectScreen *this)

{
  return 245.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b8ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43750000, 4)` | Direct copy/assignment of a value |
| 1 | `0x45b8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CharSelectScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b8e8 | — |
| stmt_0 | StmtNode | assignment | 0x45b8ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x43750000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x45b8f0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b8ec | (register, 0x5000, 4) = copy((const, 0x43750000, 4)) | (register, 0x5000, 4) | (const, 0x43750000, 4) | inferred |
| 1 | 0x45b8f0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b8e8\n0x45b8f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b8e8 | 0x45b8f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b8e8\n0x45b8f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b8e8 | 0x45b8f3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb28` | — | — | INDIRECTION | No | Yes |
| `0x8a8050` | — | — | DATA | No | Yes |
| `0x926618` | — | — | DATA | No | Yes |
| `0x9268f0` | — | — | DATA | No | Yes |
| `0x926838` | — | — | DATA | No | Yes |
| `0x925c60` | — | — | DATA | No | Yes |
| `0x925d18` | — | — | DATA | No | Yes |
| `0x926048` | — | — | DATA | No | Yes |
| `0x926100` | — | — | DATA | No | Yes |
| `0x9261b8` | — | — | DATA | No | Yes |
| `0x9262c8` | — | — | DATA | No | Yes |
| `0x926438` | — | — | DATA | No | Yes |
| `0x926728` | — | — | DATA | No | Yes |
| `0x926560` | — | — | DATA | No | Yes |
| `0x926ab8` | — | — | DATA | No | Yes |
| `0x926b70` | — | — | DATA | No | Yes |
| `0x926a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CharSelectScreen::GetMenuLeft | CharSelectScreen | DATA | Yes | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`
