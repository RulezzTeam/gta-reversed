# Function: `~DeleteScreen`

> **Qualified Name:** `DeleteScreen::~DeleteScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466810` |
| **Signature** | `void ~DeleteScreen(DeleteScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DeleteScreen` |
| **Class** | `DeleteScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x466810` .. `0x466833` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3591
DWARF DIE: 2de0e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~DeleteScreen(DeleteScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466810
 * Qualified namespace: DeleteScreen
 * Class / struct (namespace): DeleteScreen
 * Signature: void ~DeleteScreen(DeleteScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~SelectScreen @ 0x32b630 | SelectScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: DeleteScreen * | DeleteScreen
 */

/* MobileMenu.cpp:3591
   DWARF DIE: 2de0e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~DeleteScreen(DeleteScreen * this) */

void __thiscall DeleteScreen::~DeleteScreen(DeleteScreen *this)

{
  SelectScreen::~SelectScreen((SelectScreen *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466820` | **CALL** | `` | `(ram, 0x32b630, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x466820` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x466830` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x466830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DeleteScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466810 | — |
| stmt_0 | StmtNode | call | 0x466820 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b630, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x466820 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x466830 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x466830 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466820 | (ram, 0x32b630, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32b630, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x466820 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x466830 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x466830 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466810\n0x466830"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466810 | 0x466830 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466810\n0x466833"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466810 | 0x466833 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DeleteScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b630, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _DeleteScreen["~DeleteScreen"]
    _SelectScreen_callee["~SelectScreen"]
    _DeleteScreen -->|"call"| _SelectScreen_callee
    operator_delete_callee["operator.delete"]
    _DeleteScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x32b630` | `0x466820` | No | Yes | ~SelectScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x466830` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee80` | — | — | INDIRECTION | No | Yes |
| `0x8a8ea8` | — | — | DATA | No | Yes |
| `0x9266d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DeleteScreen::~DeleteScreen | DeleteScreen | WRITE | Yes | Yes |

## Class Context: `DeleteScreen`

```mermaid
classDiagram
    class DeleteScreen {
        SaveSelectScreen super_SaveSelectScreen
        virtual ~DeleteScreen()
        virtual 0x0()
        virtual ~SelectScreen()
        virtual Update()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9266b8`
