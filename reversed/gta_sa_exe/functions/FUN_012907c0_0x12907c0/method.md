# Function: `FUN_012907c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12907c0` |
| **Signature** | `undefined FUN_012907c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x12907c0\n0x12907c0"]
    BB1["Block 1\n0x12909ef\n0x1290a46"]
    BB2["Block 2\n0x12907c6\n0x16ed3fc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12907c0 | 0x12907c0 | 0 | 2 |
| 1 | 0x12909ef | 0x1290a46 | 1 | 0 |
| 2 | 0x12907c6 | 0x16ed3fc0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1290826, 8) |
| call_arg | callee: (ram, 0x1290a4e, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012907c0["FUN_012907c0"]
    FUN_01242960_caller["FUN_01242960"]
    FUN_01242960_caller --> FUN_012907c0
    FUN_01290826_callee["FUN_01290826"]
    FUN_012907c0 -->|"call"| FUN_01290826_callee
    FUN_01290a4e_callee["FUN_01290a4e"]
    FUN_012907c0 -->|"call"| FUN_01290a4e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242960` | `—` | `0x1242960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01290826` | `—` | `0x1290826` | `0x1290817` | No | No |  |
| `FUN_01290a4e` | `—` | `0x1290a4e` | `0x1290a40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12429a1` | FUN_01242960 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x12909ef` | FUN_012907c0 | FUN_012907c0 | — | CONDITIONAL_JUMP | No | Yes |
