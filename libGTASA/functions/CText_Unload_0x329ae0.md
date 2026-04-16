# Function: `Unload`

> **Qualified Name:** `CText::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ae0` |
| **Signature** | `void Unload(CText * this, bool8 bKeepMissionText)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ae0` .. `0x329aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ae0
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void Unload(CText * this, bool8 bKeepMissionText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unload @ 0x76db10 | CText
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CText * | CText
 */

void __thiscall CText::Unload(CText *this,bool8 bKeepMissionText)

{
  Unload(this,bKeepMissionText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329aec` | **CALL** | `` | `(ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x329aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bKeepMissionText | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKeepMissionText | typedef bool8 uchar | 1 |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ae0 | — |
| stmt_0 | StmtNode | call | 0x329aec | 0 |
| expr_1 | ExprNode | None (ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x329aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329aec | (ram, 0x76db10, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x329aec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ae0\n0x329aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ae0 | 0x329aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ae0\n0x329aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ae0 | 0x329aef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKeepMissionText | typedef bool8 uchar |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76db10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    InitialiseLanguage_caller["InitialiseLanguage"]
    InitialiseLanguage_caller --> Unload
    psInitialize_caller["psInitialize"]
    psInitialize_caller --> Unload
    FinalShutdown_caller["FinalShutdown"]
    FinalShutdown_caller --> Unload
    Unload_callee["Unload"]
    Unload -->|"call"| Unload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseLanguage` | `—` | `0x80aa60` |
| `psInitialize` | `—` | `0x80a944` |
| `FinalShutdown` | `CGame` | `0x5d5a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unload` | `CText` | `0x76db10` | `0x329aec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a64` | CGame::FinalShutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aa08` | psInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aa4c` | psInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ab08` | InitialiseLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CText::Unload | CText | DATA | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

