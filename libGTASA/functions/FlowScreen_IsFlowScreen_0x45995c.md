# Function: `IsFlowScreen`

> **Qualified Name:** `FlowScreen::IsFlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45995c` |
| **Signature** | `bool IsFlowScreen(FlowScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45995c` .. `0x459963` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4185
DWARF DIE: 2d2858
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFlowScreen(FlowScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45995c
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: bool IsFlowScreen(FlowScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4185
   DWARF DIE: 2d2858
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFlowScreen(FlowScreen * this) */

bool __thiscall FlowScreen::IsFlowScreen(FlowScreen *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x459960` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45995c | — |
| stmt_0 | StmtNode | return | 0x459960 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x459960 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x459960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x459960 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45995c\n0x459960"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45995c | 0x459960 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45995c\n0x459963"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45995c | 0x459963 | 2 |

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
| `0x86ea28` | — | — | INDIRECTION | No | Yes |
| `0x8a7c00` | — | — | DATA | No | Yes |
| `0x925ae0` | — | — | DATA | No | Yes |
| `0x925b50` | — | — | DATA | No | Yes |
| `0x9264c0` | — | — | DATA | No | Yes |
| `0x925bc0` | — | — | DATA | No | Yes |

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
