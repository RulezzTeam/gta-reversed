# Function: `BriefScreen`

> **Qualified Name:** `BriefScreen::BriefScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319280` |
| **Signature** | `void BriefScreen(BriefScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319280` .. `0x31928f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319280
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: void BriefScreen(BriefScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BriefScreen @ 0x46578c | BriefScreen
 * TYPE: BriefScreen * | BriefScreen
 */

void __thiscall BriefScreen::BriefScreen(BriefScreen *this)

{
  BriefScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31928c` | **CALL** | `` | `(ram, 0x46578c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31928c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319280 | — |
| stmt_0 | StmtNode | call | 0x31928c | 0 |
| expr_1 | ExprNode | None (ram, 0x46578c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31928c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31928c | (ram, 0x46578c, 8)((register, 0x4000, 8)) |  | (ram, 0x46578c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31928c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319280\n0x31928c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319280 | 0x31928c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319280\n0x31928f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319280 | 0x31928f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46578c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BriefScreen["BriefScreen"]
    OnBriefs_caller["OnBriefs"]
    OnBriefs_caller --> BriefScreen
    BriefScreen_callee["BriefScreen"]
    BriefScreen -->|"call"| BriefScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnBriefs` | `FlowScreen` | `0x45a2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BriefScreen` | `BriefScreen` | `0x46578c` | `0x31928c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a2c8` | FlowScreen::OnBriefs | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | BriefScreen::BriefScreen | BriefScreen | DATA | Yes | Yes |

## Class Context: `BriefScreen`

```mermaid
classDiagram
    class BriefScreen {
        CharSelectScreen super_CharSelectScreen
        float fBriefDisplay
        int numBriefs
        CVector2D lastCoords
        BriefScreen()
        ComputeTotalHeight()
        BriefScreen()
        ComputeTotalHeight()
        virtual ~BriefScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9263c8`
