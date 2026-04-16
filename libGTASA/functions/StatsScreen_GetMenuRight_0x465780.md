# Function: `GetMenuRight`

> **Qualified Name:** `StatsScreen::GetMenuRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465780` |
| **Signature** | `float GetMenuRight(StatsScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x465780` .. `0x46578b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3871
DWARF DIE: 2dd2c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMenuRight(StatsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465780
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: float GetMenuRight(StatsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StatsScreen * | StatsScreen
 */

/* MobileMenu.cpp:3871
   DWARF DIE: 2dd2c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMenuRight(StatsScreen * this) */

float __thiscall StatsScreen::GetMenuRight(StatsScreen *this)

{
  return 200.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465784` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| 1 | `0x465788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | StatsScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465780 | — |
| stmt_0 | StmtNode | assignment | 0x465784 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x43480000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x465788 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465784 | (register, 0x5000, 4) = copy((const, 0x43480000, 4)) | (register, 0x5000, 4) | (const, 0x43480000, 4) | inferred |
| 1 | 0x465788 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x465780\n0x465788"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465780 | 0x465788 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x465780\n0x46578b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465780 | 0x46578b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | StatsScreen * |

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
| `0x86edc0` | — | — | INDIRECTION | No | Yes |
| `0x8a8b90` | — | — | DATA | No | Yes |
| `0x926388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | StatsScreen::GetMenuRight | StatsScreen | DATA | Yes | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
