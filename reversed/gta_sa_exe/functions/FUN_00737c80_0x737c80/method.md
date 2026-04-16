# Function: `FUN_00737c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737c80` |
| **Signature** | `undefined FUN_00737c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x737c80\n0x737c82"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737c80 | 0x737c82 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c3d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737c80["FUN_00737c80"]
    FUN_006e07e0_caller["FUN_006e07e0"]
    FUN_006e07e0_caller --> FUN_00737c80
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00737c80
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_00737c80
    FUN_006e05c0_caller["FUN_006e05c0"]
    FUN_006e05c0_caller --> FUN_00737c80
    FUN_0042b270_caller["FUN_0042b270"]
    FUN_0042b270_caller --> FUN_00737c80
    FUN_005a07d0_caller["FUN_005a07d0"]
    FUN_005a07d0_caller --> FUN_00737c80
    FUN_00429600_caller["FUN_00429600"]
    FUN_00429600_caller --> FUN_00737c80
    FUN_00401c3d_callee["FUN_00401c3d"]
    FUN_00737c80 -->|"call"| FUN_00401c3d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |
| `FUN_0042b270` | `—` | `0x42b270` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_00429600` | `—` | `0x429600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c3d` | `—` | `0x401c3d` | `0x737c82` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x741a53` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e08bf` | FUN_006e07e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0749` | FUN_006e05c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e35d7` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429763` | FUN_00429600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b45b` | FUN_0042b270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0b3b` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
