# Function: `FUN_005c8620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8620` |
| **Signature** | `undefined FUN_005c8620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8620\n0x5c8627"]
    BB1["Block 1\n0x5c8629\n0x5c863c"]
    BB2["Block 2\n0x5c8643\n0x5c864e"]
    BB3["Block 3\n0x5c864e\n0x5c864e"]
    BB4["Block 4\n0x5c8650\n0x5c866c"]
    BB5["Block 5\n0x5c866e\n0x5c8683"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8620 | 0x5c8627 | 0 | 2 |
| 1 | 0x5c8629 | 0x5c863c | 1 | 1 |
| 2 | 0x5c8643 | 0x5c864e | 2 | 1 |
| 3 | 0x5c864e | 0x5c864e | 2 | 2 |
| 4 | 0x5c8650 | 0x5c866c | 1 | 1 |
| 5 | 0x5c866e | 0x5c8683 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_EAX` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c8620["FUN_005c8620"]
    FUN_005c87e0_caller["FUN_005c87e0"]
    FUN_005c87e0_caller --> FUN_005c8620
    None_callee[""]
    FUN_005c8620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8620 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c87e0` | `—` | `0x5c87e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8630` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c865c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c8841` | FUN_005c87e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8868` | FUN_005c87e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
