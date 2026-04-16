# Function: `Initialize`

> **Qualified Name:** `MobileSettings::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b9d0` |
| **Signature** | `void Initialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b9d0` .. `0x32b9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b9d0
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void Initialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialize @ 0x46a984 | MobileSettings
 */

void MobileSettings::Initialize(void)

{
  Initialize();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b9dc` | **CALL** | `` | `(ram, 0x46a984, 8)` | Direct function call |
| 1 | `0x32b9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b9d0 | — |
| stmt_0 | StmtNode | call | 0x32b9dc | 0 |
| expr_1 | ExprNode | None (ram, 0x46a984, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b9dc | (ram, 0x46a984, 8)() |  | (ram, 0x46a984, 8) | inferred |
| 1 | 0x32b9dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9d0\n0x32b9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b9d0 | 0x32b9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9d0\n0x32b9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b9d0 | 0x32b9df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46a984, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    InitialiseOnceBeforeRW_caller["InitialiseOnceBeforeRW"]
    InitialiseOnceBeforeRW_caller --> Initialize
    Initialize_callee["Initialize"]
    Initialize -->|"call"| Initialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseOnceBeforeRW` | `CGame` | `0x5d592c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialize` | `MobileSettings` | `0x46a984` | `0x32b9dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5938` | CGame::InitialiseOnceBeforeRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | MobileSettings::Initialize | MobileSettings | DATA | Yes | Yes |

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

