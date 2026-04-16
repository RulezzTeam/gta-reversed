# Function: `IsPauseScreen`

> **Qualified Name:** `FlowScreen::IsPauseScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459964` |
| **Signature** | `bool IsPauseScreen(FlowScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x459964` .. `0x45996b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4193
DWARF DIE: 2d287c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPauseScreen(FlowScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x459964
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: bool IsPauseScreen(FlowScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4193
   DWARF DIE: 2d287c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPauseScreen(FlowScreen * this) */

bool __thiscall FlowScreen::IsPauseScreen(FlowScreen *this)

{
  return (bool)(this->super_MenuScreen).field_0x15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x459964` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x459964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x459968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x459968` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000018, 1)` | Direct copy/assignment of a value |
| 5 | `0x459968` | **CAST** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x459964 | — |
| stmt_0 | StmtNode | load | 0x459964 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x459964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x459964 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x15, 8) | — | — |
| stmt_6 | StmtNode | return | 0x459968 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x459968 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x10000018, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x459968 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x459964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x459964 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x459964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x15, 8) | inferred |
| 3 | 0x459968 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x459968 | (register, 0x4000, 1) = copy((unique, 0x10000018, 1)) | (register, 0x4000, 1) | (unique, 0x10000018, 1) | inferred |
| 5 | 0x459968 | (unique, 0x10000018, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x459964\n0x459968"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459964 | 0x459968 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x459964\n0x45996b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x459964 | 0x45996b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ea30` | — | — | INDIRECTION | No | Yes |
| `0x8a7c18` | — | — | DATA | No | Yes |
| `0x925ae8` | — | — | DATA | No | Yes |
| `0x925b58` | — | — | DATA | No | Yes |
| `0x9264c8` | — | — | DATA | No | Yes |
| `0x925bc8` | — | — | DATA | No | Yes |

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
