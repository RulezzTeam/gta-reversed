# Function: `Update`

> **Qualified Name:** `CWidgetRouletteSpin::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487574` |
| **Signature** | `void Update(CWidgetRouletteSpin * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRouletteSpin` |
| **Class** | `CWidgetRouletteSpin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x487574` .. `0x487597` |

## Function Metadata

**Comment:**

WidgetRouletteSpin.cpp:21
DWARF DIE: 41f2c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRouletteSpin * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487574
 * Qualified namespace: CWidgetRouletteSpin
 * Class / struct (namespace): CWidgetRouletteSpin
 * Signature: void Update(CWidgetRouletteSpin * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetRouletteSpin * | CWidgetRouletteSpin
 */

/* WidgetRouletteSpin.cpp:21
   DWARF DIE: 41f2c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRouletteSpin * this) */

void __thiscall CWidgetRouletteSpin::Update(CWidgetRouletteSpin *this)

{
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487584` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x487584` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x487594` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 3 | `0x487594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x487594` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRouletteSpin * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487574 | — |
| stmt_0 | StmtNode | call | 0x487584 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487584 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x487594 | 2 |
| expr_5 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | return | 0x487594 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487594 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487584 | (ram, 0x31d930, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31d930, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x487584 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x487594 | (ram, 0x327060, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000001a, 8) | inferred |
| 3 | 0x487594 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x487594 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487574\n0x487594"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487574 | 0x487594 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487574\n0x487597"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487574 | 0x487597 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRouletteSpin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x487584` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x487594` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870118` | — | — | INDIRECTION | No | Yes |
| `0x8adb68` | — | — | DATA | No | Yes |
| `0x92b058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRouletteSpin::Update | CWidgetRouletteSpin | WRITE | Yes | Yes |

## Class Context: `CWidgetRouletteSpin`

```mermaid
classDiagram
    class CWidgetRouletteSpin {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRouletteSpin()
        CWidgetRouletteSpin()
        virtual Update()
        virtual Draw()
        virtual SetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92af40`
