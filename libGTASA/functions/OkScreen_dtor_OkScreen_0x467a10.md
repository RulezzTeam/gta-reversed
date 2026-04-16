# Function: `~OkScreen`

> **Qualified Name:** `OkScreen::~OkScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467a10` |
| **Signature** | `void ~OkScreen(OkScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `OkScreen` |
| **Class** | `OkScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x467a10` .. `0x467a33` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2143
DWARF DIE: 2df877
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~OkScreen(OkScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467a10
 * Qualified namespace: OkScreen
 * Class / struct (namespace): OkScreen
 * Signature: void ~OkScreen(OkScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~SelectScreen @ 0x32b630 | SelectScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: OkScreen * | OkScreen
 */

/* MobileMenu.cpp:2143
   DWARF DIE: 2df877
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~OkScreen(OkScreen * this) */

void __thiscall OkScreen::~OkScreen(OkScreen *this)

{
  SelectScreen::~SelectScreen((SelectScreen *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467a20` | **CALL** | `` | `(ram, 0x32b630, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x467a20` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x467a30` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x467a30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | OkScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467a10 | — |
| stmt_0 | StmtNode | call | 0x467a20 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b630, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x467a20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x467a30 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x467a30 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467a20 | (ram, 0x32b630, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32b630, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x467a20 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x467a30 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x467a30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467a10\n0x467a30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467a10 | 0x467a30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467a10\n0x467a33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467a10 | 0x467a33 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OkScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b630, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OkScreen["~OkScreen"]
    _SelectScreen_callee["~SelectScreen"]
    _OkScreen -->|"call"| _SelectScreen_callee
    operator_delete_callee["operator.delete"]
    _OkScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x32b630` | `0x467a20` | No | Yes | ~SelectScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x467a30` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef60` | — | — | INDIRECTION | No | Yes |
| `0x8a9218` | — | — | DATA | No | Yes |
| `0x926b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OkScreen::~OkScreen | OkScreen | WRITE | Yes | Yes |

## Class Context: `OkScreen`

```mermaid
classDiagram
    class OkScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * okFunc
        void * okData
        OkFunc()
        virtual ~OkScreen()
        virtual 0x0()
        virtual ~SelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926b00`
