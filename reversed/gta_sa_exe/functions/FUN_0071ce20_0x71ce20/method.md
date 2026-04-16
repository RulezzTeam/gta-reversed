# Function: `FUN_0071ce20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ce20` |
| **Signature** | `undefined FUN_0071ce20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71ce20\n0x71cedb"]
    BB1["Block 1\n0x71cee0\n0x71cee5"]
    BB2["Block 2\n0x71cee7\n0x71cee9"]
    BB3["Block 3\n0x71ceee\n0x71cef7"]
    BB4["Block 4\n0x71cef9\n0x71cf4c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ce20 | 0x71cedb | 0 | 1 |
| 1 | 0x71cee0 | 0x71cee5 | 2 | 2 |
| 2 | 0x71cee7 | 0x71cee9 | 1 | 1 |
| 3 | 0x71ceee | 0x71cef7 | 2 | 2 |
| 4 | 0x71cef9 | 0x71cf4c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x71b100, 8) |
| call_arg | callee: (ram, 0x71ada0, 8) |
| call_arg | callee: (ram, 0x71ae30, 8) |
| call_arg | callee: (ram, 0x71aed0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071ce20["FUN_0071ce20"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_0071ce20
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    FUN_0071b100_callee["FUN_0071b100"]
    FUN_0071ce20 -->|"call"| FUN_0071b100_callee
    FUN_0071ada0_callee["FUN_0071ada0"]
    FUN_0071ce20 -->|"call"| FUN_0071ada0_callee
    FUN_0071ae30_callee["FUN_0071ae30"]
    FUN_0071ce20 -->|"call"| FUN_0071ae30_callee
    FUN_0071aed0_callee["FUN_0071aed0"]
    FUN_0071ce20 -->|"call"| FUN_0071aed0_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0071ce20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ce66` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ce73` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ce80` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ceaf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cebc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cec9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71ced5` | Yes | No |  |
| `FUN_0071b100` | `—` | `0x71b100` | `0x71cee9` | No | No |  |
| `FUN_0071ada0` | `—` | `0x71ada0` | `0x71cef9` | No | No |  |
| `FUN_0071ae30` | `—` | `0x71ae30` | `0x71cefe` | No | No |  |
| `FUN_0071aed0` | `—` | `0x71aed0` | `0x71cf03` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cf12` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cf1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cf2b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cf38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71cf45` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e17f` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0071ce20 | — | READ | Yes | Yes |
