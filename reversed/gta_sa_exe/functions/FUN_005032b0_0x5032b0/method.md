# Function: `FUN_005032b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5032b0` |
| **Signature** | `undefined FUN_005032b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5032b0\n0x5032c8"]
    BB1["Block 1\n0x5032ca\n0x5032cf"]
    BB2["Block 2\n0x5032d1\n0x5032d6"]
    BB3["Block 3\n0x5032d8\n0x5032e8"]
    BB4["Block 4\n0x5032ea\n0x5032ea"]
    BB5["Block 5\n0x5032ee\n0x5032f2"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5032b0 | 0x5032c8 | 0 | 2 |
| 1 | 0x5032ca | 0x5032cf | 1 | 2 |
| 2 | 0x5032d1 | 0x5032d6 | 1 | 2 |
| 3 | 0x5032d8 | 0x5032e8 | 1 | 2 |
| 4 | 0x5032ea | 0x5032ea | 1 | 1 |
| 5 | 0x5032ee | 0x5032f2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000046, 4) |
| call_arg | callee: (ram, 0x4dc1c0, 8) |
| global_write | addr: (unique, 0x1000005a, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005032b0["FUN_005032b0"]
    FUN_004dc1c0_callee["FUN_004dc1c0"]
    FUN_005032b0 -->|"call"| FUN_004dc1c0_callee
    None_callee[""]
    FUN_005032b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc1c0` | `—` | `0x4dc1c0` | `0x5032c0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5032e0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x862de8` | — | — | DATA | No | Yes |
