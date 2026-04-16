# Function: `DrawBack`

> **Qualified Name:** `BriefScreen::DrawBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465e98` |
| **Signature** | `void DrawBack(BriefScreen * this, bool showAcceptButton)` |
| **Return Type** | `void` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x465e98` .. `0x465e9f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3808
DWARF DIE: 2dd66d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawBack(BriefScreen * this, bool showAcceptButton)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465e98
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: void DrawBack(BriefScreen * this, bool showAcceptButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawBack @ 0x32c5c0 | MenuScreen
 * TYPE: BriefScreen * | BriefScreen
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:3808
   DWARF DIE: 2dd66d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawBack(BriefScreen * this, bool showAcceptButton) */

void __thiscall BriefScreen::DrawBack(BriefScreen *this,bool showAcceptButton)

{
  MenuScreen::DrawBack((MenuScreen *)this,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465e9c` | **CALL** | `` | `(ram, 0x32c5c0, 8), (unique, 0x10000009, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x465e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x465e9c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| showAcceptButton | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |
| showAcceptButton | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465e98 | — |
| stmt_0 | StmtNode | call | 0x465e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x32c5c0, 8), (unique, 0x10000009, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x465e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x465e9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465e9c | (ram, 0x32c5c0, 8)((unique, 0x10000009, 8), (const, 0x0, 1)) |  | (ram, 0x32c5c0, 8), (unique, 0x10000009, 8), (const, 0x0, 1) | inferred |
| 1 | 0x465e9c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x465e9c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x465e98\n0x465e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465e98 | 0x465e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x465e98\n0x465e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465e98 | 0x465e9f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |
| parameter | showAcceptButton | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c5c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBack["DrawBack"]
    DrawBack_callee["DrawBack"]
    DrawBack -->|"call"| DrawBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawBack` | `MenuScreen` | `0x32c5c0` | `0x465e9c` | No | Yes | DrawBack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86edf0` | — | — | INDIRECTION | No | Yes |
| `0x8a8c98` | — | — | DATA | No | Yes |
| `0x926428` | — | — | DATA | No | Yes |

## Class Context: `BriefScreen`

```mermaid
classDiagram
    class BriefScreen {
        CharSelectScreen super_CharSelectScreen
        float fBriefDisplay
        int numBriefs
        CVector2D lastCoords
        BriefScreen()
        ComputeTotalHeight()
        BriefScreen()
        ComputeTotalHeight()
        virtual ~BriefScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9263c8`
