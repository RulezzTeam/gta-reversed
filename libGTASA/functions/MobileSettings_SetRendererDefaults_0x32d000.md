# Function: `SetRendererDefaults`

> **Qualified Name:** `MobileSettings::SetRendererDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d000` |
| **Signature** | `void SetRendererDefaults(void)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d000` .. `0x32d00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d000
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void SetRendererDefaults(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRendererDefaults @ 0x46ac88 | MobileSettings
 */

void MobileSettings::SetRendererDefaults(void)

{
  SetRendererDefaults();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d00c` | **CALL** | `` | `(ram, 0x46ac88, 8)` | Direct function call |
| 1 | `0x32d00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d000 | — |
| stmt_0 | StmtNode | call | 0x32d00c | 0 |
| expr_1 | ExprNode | None (ram, 0x46ac88, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d00c | (ram, 0x46ac88, 8)() |  | (ram, 0x46ac88, 8) | inferred |
| 1 | 0x32d00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d000\n0x32d00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d000 | 0x32d00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d000\n0x32d00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d000 | 0x32d00f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ac88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRendererDefaults["SetRendererDefaults"]
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> SetRendererDefaults
    SetRendererDefaults_callee["SetRendererDefaults"]
    SetRendererDefaults -->|"call"| SetRendererDefaults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationStartup` | `—` | `0x80addc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRendererDefaults` | `MobileSettings` | `0x46ac88` | `0x32d00c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80af0c` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | MobileSettings::SetRendererDefaults | MobileSettings | DATA | Yes | Yes |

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

