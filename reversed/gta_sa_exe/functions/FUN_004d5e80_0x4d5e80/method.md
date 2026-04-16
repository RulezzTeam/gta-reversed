# Function: `FUN_004d5e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5e80` |
| **Signature** | `undefined FUN_004d5e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5e80\n0x4d5eb7"]
    BB1["Block 1\n0x4d5eb9\n0x4d5ebe"]
    BB2["Block 2\n0x4d5ec3\n0x4d5ec3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5e80 | 0x4d5eb7 | 0 | 2 |
| 1 | 0x4d5eb9 | 0x4d5ebe | 1 | 1 |
| 2 | 0x4d5ec3 | 0x4d5ec3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8390, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5a8270, 8) |
| call_arg | callee: (ram, 0x532350, 8) |
| call_arg | callee: (ram, 0x5b13f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5e80["FUN_004d5e80"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004d5e80 -->|"call"| FUN_0056e210_callee
    FUN_005a8390_callee["FUN_005a8390"]
    FUN_004d5e80 -->|"call"| FUN_005a8390_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004d5e80 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_004d5e80 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005a8270_callee["FUN_005a8270"]
    FUN_004d5e80 -->|"call"| FUN_005a8270_callee
    FUN_00532350_callee["FUN_00532350"]
    FUN_004d5e80 -->|"call"| FUN_00532350_callee
    FUN_005b13f0_callee["FUN_005b13f0"]
    FUN_004d5e80 -->|"call"| FUN_005b13f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4d5e83` | No | No |  |
| `FUN_005a8390` | `—` | `0x5a8390` | `0x4d5e8b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4d5e94` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4d5e9b` | No | Yes | FUN_0040ea15 |
| `FUN_005a8270` | `—` | `0x5a8270` | `0x4d5ea3` | No | No |  |
| `FUN_00532350` | `—` | `0x532350` | `0x4d5ebe` | No | No |  |
| `FUN_005b13f0` | `—` | `0x5b13f0` | `0x4d5ec3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480714` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
