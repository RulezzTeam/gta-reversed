# Function: `Update`

> **Qualified Name:** `CWidgetButtonTargeting::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4753fc` |
| **Signature** | `void Update(CWidgetButtonTargeting * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonTargeting` |
| **Class** | `CWidgetButtonTargeting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4753fc` .. `0x4753ff` |

## Function Metadata

**Comment:**

WidgetButtonTargeting.cpp:18
DWARF DIE: 339b86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(CWidgetButtonTargeting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4753fc
 * Qualified namespace: CWidgetButtonTargeting
 * Class / struct (namespace): CWidgetButtonTargeting
 * Signature: void Update(CWidgetButtonTargeting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x47362c | CWidgetButton
 * TYPE: CWidgetButtonTargeting * | CWidgetButtonTargeting
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonTargeting.cpp:18
   DWARF DIE: 339b86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(CWidgetButtonTargeting * this) */

void __thiscall CWidgetButtonTargeting::Update(CWidgetButtonTargeting *this)

{
  CWidgetButton::Update(&this->super_CWidgetButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3226bc` | **CALL** | `` | `(ram, 0x47362c, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3226bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3226bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CWidgetButtonTargeting * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3226b0 | — |
| stmt_0 | StmtNode | call | 0x3226bc | 0 |
| expr_1 | ExprNode | None (ram, 0x47362c, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3226bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3226bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3226bc | (ram, 0x47362c, 8)((unique, 0x10000009, 8)) |  | (ram, 0x47362c, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3226bc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3226bc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226b0\n0x4753fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3226b0 | 0x4753fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4753fc\n0x4753ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4753fc | 0x4753ff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonTargeting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47362c, 8) |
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
| `Update` | `CWidgetButton` | `0x47362c` | `0x3226bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f6e0` | — | — | INDIRECTION | No | Yes |
| `0x8ab018` | — | — | DATA | No | Yes |
| `0x927d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3226b0` | CWidgetButton::Update | CWidgetButtonTargeting::Update | CWidgetButtonTargeting | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CWidgetButtonTargeting`

```mermaid
classDiagram
    class CWidgetButtonTargeting {
        CWidgetButton super_CWidgetButton
        CWidgetButtonTargeting()
        CWidgetButtonTargeting()
        virtual Update()
        virtual ~CWidgetButtonTargeting()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927c48`
