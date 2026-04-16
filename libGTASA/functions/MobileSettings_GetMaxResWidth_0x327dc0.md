# Function: `GetMaxResWidth`

> **Qualified Name:** `MobileSettings::GetMaxResWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327dc0` |
| **Signature** | `int GetMaxResWidth(void)` |
| **Return Type** | `int` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327dc0` .. `0x327dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327dc0
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: int GetMaxResWidth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMaxResWidth @ 0x46ac24 | MobileSettings
 * TYPE: int | int
 */

int MobileSettings::GetMaxResWidth(void)

{
  int iVar1;
  
  iVar1 = GetMaxResWidth();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x46ac24, 8)` | Direct function call |
| 1 | `0x327dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327dc0 | — |
| stmt_0 | StmtNode | call | 0x327dcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x46ac24, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327dcc | (register, 0x4000, 4) = (ram, 0x46ac24, 8)() | (register, 0x4000, 4) | (ram, 0x46ac24, 8) | inferred |
| 1 | 0x327dcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327dc0\n0x327dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327dc0 | 0x327dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327dc0\n0x327dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327dc0 | 0x327dcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ac24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaxResWidth["GetMaxResWidth"]
    Idle_caller["Idle"]
    Idle_caller --> GetMaxResWidth
    GetMaxResWidth_callee["GetMaxResWidth"]
    GetMaxResWidth -->|"call"| GetMaxResWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMaxResWidth` | `MobileSettings` | `0x46ac24` | `0x327dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8eb4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | MobileSettings::GetMaxResWidth | MobileSettings | DATA | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

