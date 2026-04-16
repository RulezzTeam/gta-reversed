# Function: `~StartGameScreen`

> **Qualified Name:** `StartGameScreen::~StartGameScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46611c` |
| **Signature** | `void ~StartGameScreen(StartGameScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `StartGameScreen` |
| **Class** | `StartGameScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x46611c` .. `0x46613f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4662
DWARF DIE: 2dd96d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~StartGameScreen(StartGameScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46611c
 * Qualified namespace: StartGameScreen
 * Class / struct (namespace): StartGameScreen
 * Signature: void ~StartGameScreen(StartGameScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FlowScreen @ 0x329b30 | FlowScreen
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: StartGameScreen * | StartGameScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4662
   DWARF DIE: 2dd96d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~StartGameScreen(StartGameScreen * this) */

void __thiscall StartGameScreen::~StartGameScreen(StartGameScreen *this)

{
  FlowScreen::~FlowScreen(&this->super_FlowScreen);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46612c` | **CALL** | `` | `(ram, 0x329b30, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x46612c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x46613c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x46613c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | StartGameScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46611c | — |
| stmt_0 | StmtNode | call | 0x46612c | 0 |
| expr_1 | ExprNode | None (ram, 0x329b30, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46612c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x46613c | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x46613c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46612c | (ram, 0x329b30, 8)((unique, 0x10000012, 8)) |  | (ram, 0x329b30, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x46612c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x46613c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x46613c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46611c\n0x46613c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46611c | 0x46613c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46611c\n0x46613f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46611c | 0x46613f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | StartGameScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329b30, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _StartGameScreen["~StartGameScreen"]
    _FlowScreen_callee["~FlowScreen"]
    _StartGameScreen -->|"call"| _FlowScreen_callee
    operator_delete_callee["operator.delete"]
    _StartGameScreen -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FlowScreen` | `FlowScreen` | `0x329b30` | `0x46612c` | No | Yes | ~FlowScreen |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x46613c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee10` | — | — | INDIRECTION | No | Yes |
| `0x8a8d18` | — | — | DATA | No | Yes |
| `0x926498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StartGameScreen::~StartGameScreen | StartGameScreen | WRITE | Yes | Yes |

## Class Context: `StartGameScreen`

```mermaid
classDiagram
    class StartGameScreen {
        FlowScreen super_FlowScreen
        OnNewGameCheck()
        OnLoadGame()
        OnDeleteGame()
        virtual ~StartGameScreen()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926480`
