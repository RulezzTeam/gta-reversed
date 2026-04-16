# Function: `Update`

> **Qualified Name:** `CWidgetRegionArcadeStick::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4802d0` |
| **Signature** | `void Update(CWidgetRegionArcadeStick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4802d0` .. `0x4802f3` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.cpp:26
DWARF DIE: 3bae15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionArcadeStick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4802d0
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: void Update(CWidgetRegionArcadeStick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 */

/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.cpp:26
   DWARF DIE: 3bae15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionArcadeStick * this) */

void __thiscall CWidgetRegionArcadeStick::Update(CWidgetRegionArcadeStick *this)

{
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  CWidget::ManageAlpha((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4802e0` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x4802e0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4802f0` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 3 | `0x4802f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x4802f0` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionArcadeStick * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4802d0 | — |
| stmt_0 | StmtNode | call | 0x4802e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4802e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4802f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | return | 0x4802f0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4802f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4802e0 | (ram, 0x3235c0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x4802e0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4802f0 | (ram, 0x327060, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000001a, 8) | inferred |
| 3 | 0x4802f0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x4802f0 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4802d0\n0x4802f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4802d0 | 0x4802f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4802d0\n0x4802f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4802d0 | 0x4802f3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionArcadeStick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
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
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x4802e0` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x4802f0` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc90` | — | — | INDIRECTION | No | Yes |
| `0x8ac918` | — | — | DATA | No | Yes |
| `0x929a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionArcadeStick::Update | CWidgetRegionArcadeStick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
