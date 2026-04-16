# Function: `Visualize`

> **Qualified Name:** `CWidgetList::Visualize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47aae4` |
| **Signature** | `void Visualize(CWidgetList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x47aae4` .. `0x47ab33` |

## Function Metadata

**Comment:**

WidgetList.cpp:374
DWARF DIE: 380ed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Visualize(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47aae4
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void Visualize(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Visualize @ 0x32b940 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: CWidgetList * | CWidgetList
 */

/* WidgetList.cpp:374
   DWARF DIE: 380ed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Visualize(CWidgetList * this) */

void __thiscall CWidgetList::Visualize(CWidgetList *this)

{
  CRGBA aCStack_18 [2];
  
  CWidget::Visualize(&this->super_CWidget);
  CRGBA::CRGBA(aCStack_18,'\0','\0',0xff,0x80);
  CSprite2d::DrawRect(&this->m_RectClient,aCStack_18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47aaf4` | **CALL** | `` | `(ram, 0x32b940, 8), (unique, 0x10000033, 8)` | Direct function call |
| 1 | `0x47aaf4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47ab00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47ab14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47ab18` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 5 | `0x47ab1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47ab24` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x47ab30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 125 | 127 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47aae4 | — |
| stmt_0 | StmtNode | call | 0x47aaf4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b940, 8), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47aaf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ab00 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ab14 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x47ab18 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x47ab1c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x47ab24 | 6 |
| expr_13 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | return | 0x47ab30 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47aaf4 | (ram, 0x32b940, 8)((unique, 0x10000033, 8)) |  | (ram, 0x32b940, 8), (unique, 0x10000033, 8) | inferred |
| 1 | 0x47aaf4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47ab00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x47ab14 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 4 | 0x47ab18 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 5 | 0x47ab1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x47ab24 | (ram, 0x31c8a0, 8)((unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x47ab30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47aae4\n0x47ab30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47aae4 | 0x47ab30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47aae4\n0x47ab33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47aae4 | 0x47ab33 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b940, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Visualize["Visualize"]
    Visualize_callee["Visualize"]
    Visualize -->|"call"| Visualize_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Visualize` | `CWidget` | `0x32b940` | `0x47aaf4` | No | Yes | Visualize |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ab18` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x47ab24` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f9e8` | — | — | INDIRECTION | No | Yes |
| `0x8abd20` | — | — | DATA | No | Yes |
| `0x928d98` | — | — | DATA | No | Yes |
| `0x928ec8` | — | — | DATA | No | Yes |
| `0x928ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetList::Visualize | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
