# Function: `~FlowScreen`

> **Qualified Name:** `FlowScreen::~FlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459ae8` |
| **Signature** | `void ~FlowScreen(FlowScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x459ae8` .. `0x459b0b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4144
DWARF DIE: 2d2b18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FlowScreen(FlowScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x459ae8
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void ~FlowScreen(FlowScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FlowScreen @ 0x329b30 | FlowScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4144
   DWARF DIE: 2d2b18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FlowScreen(FlowScreen * this) */

void __thiscall FlowScreen::~FlowScreen(FlowScreen *this)

{
  ~FlowScreen(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459af8` | **CALL** | `` | `(ram, 0x329b30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x459b08` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x459b08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x459ae8 | — |
| stmt_0 | StmtNode | call | 0x459af8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329b30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x459b08 | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x459b08 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x459af8 | (ram, 0x329b30, 8)((register, 0x4000, 8)) |  | (ram, 0x329b30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x459b08 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x459b08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x459ae8\n0x459b08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459ae8 | 0x459b08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x459ae8\n0x459b0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x459ae8 | 0x459b0b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329b30, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FlowScreen["~FlowScreen"]
    _FlowScreen_callee["~FlowScreen"]
    _FlowScreen -->|"call"| _FlowScreen_callee
    operator_delete_callee["operator.delete"]
    _FlowScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FlowScreen` | `FlowScreen` | `0x329b30` | `0x459af8` | No | Yes | ~FlowScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x459b08` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ea50` | — | — | INDIRECTION | No | Yes |
| `0x8a7c90` | — | — | DATA | No | Yes |
| `0x925b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FlowScreen::~FlowScreen | FlowScreen | WRITE | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
