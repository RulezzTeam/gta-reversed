# Function: `IsSaveLoadDeleteScreen`

> **Qualified Name:** `SaveSelectScreen::IsSaveLoadDeleteScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466274` |
| **Signature** | `bool IsSaveLoadDeleteScreen(SaveSelectScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `SaveSelectScreen` |
| **Class** | `SaveSelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x466274` .. `0x46627b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3404
DWARF DIE: 2ddb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsSaveLoadDeleteScreen(SaveSelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466274
 * Qualified namespace: SaveSelectScreen
 * Class / struct (namespace): SaveSelectScreen
 * Signature: bool IsSaveLoadDeleteScreen(SaveSelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SaveSelectScreen * | SaveSelectScreen
 */

/* MobileMenu.cpp:3404
   DWARF DIE: 2ddb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsSaveLoadDeleteScreen(SaveSelectScreen * this) */

bool __thiscall SaveSelectScreen::IsSaveLoadDeleteScreen(SaveSelectScreen *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x466278` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | SaveSelectScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466274 | — |
| stmt_0 | StmtNode | return | 0x466278 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x466278 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466278 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x466278 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466274\n0x466278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466274 | 0x466278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466274\n0x46627b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466274 | 0x46627b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveSelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee30` | — | — | INDIRECTION | No | Yes |
| `0x8a8d98` | — | — | DATA | No | Yes |
| `0x9265f8` | — | — | DATA | No | Yes |
| `0x9268d0` | — | — | DATA | No | Yes |
| `0x926708` | — | — | DATA | No | Yes |
| `0x926540` | — | — | DATA | No | Yes |

## Class Context: `SaveSelectScreen`

```mermaid
classDiagram
    class SaveSelectScreen {
        CharSelectScreen super_CharSelectScreen
        virtual Render()
        virtual IsSaveLoadDeleteScreen()
        virtual ~SaveSelectScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9265a8`
