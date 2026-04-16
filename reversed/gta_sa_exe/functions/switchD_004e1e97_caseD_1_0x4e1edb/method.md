# Function: `caseD_1`

> **Qualified Name:** `switchD_004e1e97::caseD_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1edb` |
| **Signature** | `undefined caseD_1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `switchD_004e1e97` |
| **Class** | `switchD_004e1e97` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1ea6\n0x4e1ee3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1ea6 | 0x4e1ee3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack00000010` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4067b5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    caseD_1["caseD_1"]
    FUN_004d9c10_callee["FUN_004d9c10"]
    caseD_1 -->|"call"| FUN_004d9c10_callee
    FUN_004067b5_callee["FUN_004067b5"]
    caseD_1 -->|"call"| FUN_004067b5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1eaa` | No | No |  |
| `FUN_004067b5` | `—` | `0x4067b5` | `0x4e1eb5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e22e0` | — | — | DATA | No | Yes |
| `0x4e1e97` | FUN_004e1cc0 | — | COMPUTED_JUMP | No | Yes |

## Class Context: `switchD_004e1e97`

```mermaid
classDiagram
    class switchD_004e1e97 {
        caseD_1()
    }
    note "No inheritance relations found"
```

