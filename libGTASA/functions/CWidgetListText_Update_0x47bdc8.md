# Function: `Update`

> **Qualified Name:** `CWidgetListText::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bdc8` |
| **Signature** | `void Update(CWidgetListText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x47bdc8` .. `0x47bdff` |

## Function Metadata

**Comment:**

WidgetListText.cpp:31
DWARF DIE: 3884c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetListText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bdc8
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: void Update(CWidgetListText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x32fcd0 | CWidgetList
 * TYPE: CWidgetListText * | CWidgetListText
 */

/* WidgetListText.cpp:31
   DWARF DIE: 3884c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetListText * this) */

void __thiscall CWidgetListText::Update(CWidgetListText *this)

{
  CWidgetList::Update(&this->super_CWidgetList);
  m_fLastScroll = (this->super_CWidgetList).m_fScroll;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47bdd8` | **CALL** | `` | `(ram, 0x32fcd0, 8), (unique, 0x10000021, 8)` | Direct function call |
| 1 | `0x47bdd8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x47bdd8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x47bde8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x47bde8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47bde8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (const, 0x120d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47bdf4` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 7 | `0x47bdfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x47bdfc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 66 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListText * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bdc8 | — |
| stmt_0 | StmtNode | call | 0x47bdd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32fcd0, 8), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47bdd8 | 1 |
| expr_3 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47bdd8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x47bde8 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47bde8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47bde8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (const, 0x120d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47bdf4 | 6 |
| expr_13 | ExprNode | (ram, 0x9ea1dc, 4) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x47bdfc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47bdfc | 8 |
| expr_17 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bdd8 | (ram, 0x32fcd0, 8)((unique, 0x10000021, 8)) |  | (ram, 0x32fcd0, 8), (unique, 0x10000021, 8) | inferred |
| 1 | 0x47bdd8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x12, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x12, 4) | inferred |
| 2 | 0x47bdd8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x47bde8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x47bde8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47bde8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x120d0, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (const, 0x120d0, 8) | inferred |
| 6 | 0x47bdf4 | (ram, 0x9ea1dc, 4) = copy((unique, 0x49a00, 4)) | (ram, 0x9ea1dc, 4) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x47bdfc | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x47bdfc | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bdc8\n0x47bdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bdc8 | 0x47bdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bdc8\n0x47bdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bdc8 | 0x47bdff | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fcd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetList` | `0x32fcd0` | `0x47bdd8` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa70` | — | — | INDIRECTION | No | Yes |
| `0x8abf98` | — | — | DATA | No | Yes |
| `0x928ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetListText::Update | CWidgetListText | WRITE | Yes | Yes |

## Class Context: `CWidgetListText`

```mermaid
classDiagram
    class CWidgetListText {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetListText()
        CWidgetListText()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetListText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928ed8`
