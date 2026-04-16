# Function: `FUN_00749c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749c50` |
| **Signature** | `undefined FUN_00749c50(void)` |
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
    BB0["Block 0\n0x749c50\n0x749c75"]
    BB1["Block 1\n0x749c77\n0x749c7b"]
    BB2["Block 2\n0x749c7c\n0x749d18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749c50 | 0x749c75 | 0 | 2 |
| 1 | 0x749c77 | 0x749c7b | 1 | 0 |
| 2 | 0x749c7c | 0x749d18 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x1000005d, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| global_write | addr: (unique, 0x10000065, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x10000079, 4) |
| global_write | addr: (unique, 0x1000007d, 4) |
| global_write | addr: (unique, 0x10000081, 4) |
| global_write | addr: (unique, 0x10000085, 4) |
| global_write | addr: (unique, 0x10000089, 4) |
| global_write | addr: (unique, 0x1000008d, 4) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x10000095, 4) |
| global_write | addr: (unique, 0x10000099, 4) |
| global_write | addr: (unique, 0x1000009d, 4) |
| global_write | addr: (unique, 0x100000a1, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00749c50["FUN_00749c50"]
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_00749c50
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_00749c50
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00749c50
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_00749c50
    None_callee[""]
    FUN_00749c50 --->|"indirect"| None_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00749c50 -->|"call"| FUN_00804ef0_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_00749c50 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x749c66` | Yes | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x749c99` | No | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x749d0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e2b8` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e61` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b0d9` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff1fa` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00749c50 | — | READ | Yes | Yes |
