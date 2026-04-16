# Function: `FUN_00f47cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf47cf0` |
| **Signature** | `undefined FUN_00f47cf0(void)` |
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
    BB0["Block 0\n0xf47cf0\n0xf47cf0"]
    BB1["Block 1\n0xf47cf6\n0xf47d45"]
    BB2["Block 2\n0xf47d47\n0xf47d86"]
    BB3["Block 3\n0xf47d88\n0xf47dd7"]
    BB4["Block 4\n0xf47dd9\n0xf47e18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf47cf0 | 0xf47cf0 | 0 | 2 |
| 1 | 0xf47cf6 | 0xf47d45 | 2 | 2 |
| 2 | 0xf47d47 | 0xf47d86 | 1 | 0 |
| 3 | 0xf47d88 | 0xf47dd7 | 2 | 2 |
| 4 | 0xf47dd9 | 0xf47e18 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `puStack_4` | local | 14 |
| `uVar1` | local | 2 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f47cf0["FUN_00f47cf0"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00f47cf0
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc80_callee
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00f47cf0 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xf47d21` | No | No |  |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xf47d35` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xf47d62` | No | No |  |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xf47db3` | No | No |  |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xf47dc7` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xf47df4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024395` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf47d88` | FUN_00f47cf0 | FUN_00f47cf0 | — | CONDITIONAL_JUMP | No | Yes |
