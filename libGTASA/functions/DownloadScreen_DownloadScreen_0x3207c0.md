# Function: `DownloadScreen`

> **Qualified Name:** `DownloadScreen::DownloadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3207c0` |
| **Signature** | `void DownloadScreen(DownloadScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3207c0` .. `0x3207cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3207c0
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void DownloadScreen(DownloadScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DownloadScreen @ 0x457c94 | DownloadScreen
 * TYPE: DownloadScreen * | DownloadScreen
 */

void __thiscall DownloadScreen::DownloadScreen(DownloadScreen *this)

{
  DownloadScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3207cc` | **CALL** | `` | `(ram, 0x457c94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3207cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | DownloadScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3207c0 | — |
| stmt_0 | StmtNode | call | 0x3207cc | 0 |
| expr_1 | ExprNode | None (ram, 0x457c94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3207cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3207cc | (ram, 0x457c94, 8)((register, 0x4000, 8)) |  | (ram, 0x457c94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3207cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207c0\n0x3207cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3207c0 | 0x3207cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207c0\n0x3207cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3207c0 | 0x3207cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DownloadScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x457c94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DownloadScreen["DownloadScreen"]
    InitForDownload_caller["InitForDownload"]
    InitForDownload_caller --> DownloadScreen
    DownloadScreen_callee["DownloadScreen"]
    DownloadScreen -->|"call"| DownloadScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForDownload` | `MobileMenu` | `0x4575f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DownloadScreen` | `DownloadScreen` | `0x457c94` | `0x3207cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457614` | MobileMenu::InitForDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | DownloadScreen::DownloadScreen | DownloadScreen | DATA | Yes | Yes |

## Class Context: `DownloadScreen`

```mermaid
classDiagram
    class DownloadScreen {
        CharSelectScreen super_CharSelectScreen
        int curPercent
        int askedForRetry
        DownloadScreen()
        DownloadScreen()
        virtual ~DownloadScreen()
        virtual Render()
        virtual OnBack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9267c8`
