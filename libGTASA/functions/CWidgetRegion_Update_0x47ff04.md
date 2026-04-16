# Function: `Update`

> **Qualified Name:** `CWidgetRegion::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ff04` |
| **Signature** | `void Update(CWidgetRegion * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x47ff04` .. `0x47ff07` |

## Function Metadata

**Comment:**

WidgetRegion.cpp:19
DWARF DIE: 3b8442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(CWidgetRegion * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ff04
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void Update(CWidgetRegion * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x471ef8 | CWidget
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

/* WidgetRegion.cpp:19
   DWARF DIE: 3b8442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(CWidgetRegion * this) */

void __thiscall CWidgetRegion::Update(CWidgetRegion *this)

{
  CWidget::Update(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d93c` | **CALL** | `` | `(ram, 0x471ef8, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31d93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31d93c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegion * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d930 | — |
| stmt_0 | StmtNode | call | 0x31d93c | 0 |
| expr_1 | ExprNode | None (ram, 0x471ef8, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d93c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d93c | (ram, 0x471ef8, 8)((unique, 0x10000009, 8)) |  | (ram, 0x471ef8, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31d93c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31d93c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d930\n0x47ff04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d930 | 0x47ff04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff04\n0x47ff07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ff04 | 0x47ff07 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471ef8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x471ef8` | `0x31d93c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b90` | — | — | DATA | No | Yes |
| `0x3235cc` | CWidgetRegion::Update | CWidgetRegion | COMPUTED_CALL | Yes | Yes |
| `0x86fc48` | — | — | INDIRECTION | No | Yes |
| `0x8ac810` | — | — | DATA | No | Yes |
| `0x929938` | — | — | DATA | No | Yes |
| `0x929cb0` | — | — | DATA | No | Yes |
| `0x92a3a0` | — | — | DATA | No | Yes |
| `0x92a4c8` | — | — | DATA | No | Yes |
| `0x92ace0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31d930` | CWidget::Update | CWidgetRegion::Update | CWidgetRegion | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
