# Function: `FUN_0043a710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a710` |
| **Signature** | `undefined FUN_0043a710(void)` |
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
    BB0["Block 0\n0x43a710\n0x43a71a"]
    BB1["Block 1\n0x43a71c\n0x43a729"]
    BB2["Block 2\n0x43a72e\n0x43a735"]
    BB3["Block 3\n0x43a737\n0x43a744"]
    BB4["Block 4\n0x43a749\n0x43a76d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a710 | 0x43a71a | 0 | 2 |
| 1 | 0x43a71c | 0x43a729 | 1 | 1 |
| 2 | 0x43a72e | 0x43a735 | 2 | 2 |
| 3 | 0x43a737 | 0x43a744 | 1 | 1 |
| 4 | 0x43a749 | 0x43a76d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a710, 8) |
| call_arg | callee: (ram, 0x43a710, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000020, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000030, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043a710["FUN_0043a710"]
    FUN_0156adc0_caller["FUN_0156adc0"]
    FUN_0156adc0_caller --> FUN_0043a710
    FUN_0043a710_caller["FUN_0043a710"]
    FUN_0043a710_caller --> FUN_0043a710
    FUN_0043a710_callee["FUN_0043a710"]
    FUN_0043a710 -->|"call"| FUN_0043a710_callee
    FUN_0043a710_callee["FUN_0043a710"]
    FUN_0043a710 -->|"call"| FUN_0043a710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156adc0` | `—` | `0x156adc0` |
| `FUN_0043a710` | `—` | `0x43a710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043a710` | `—` | `0x43a710` | `0x43a729` | No | No |  |
| `FUN_0043a710` | `—` | `0x43a710` | `0x43a744` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ade2` | FUN_0156adc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a729` | FUN_0043a710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a744` | FUN_0043a710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a786` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
