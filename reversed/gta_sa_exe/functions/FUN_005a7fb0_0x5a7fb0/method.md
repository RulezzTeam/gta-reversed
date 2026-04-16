# Function: `FUN_005a7fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7fb0` |
| **Signature** | `undefined FUN_005a7fb0(void)` |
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
    BB0["Block 0\n0x5a7fb0\n0x5a7fc6"]
    BB1["Block 1\n0x5a7fc8\n0x5a7fe6"]
    BB2["Block 2\n0x5a7fef\n0x5a8009"]
    BB3["Block 3\n0x5a800b\n0x5a800b"]
    BB4["Block 4\n0x5a8010\n0x5a8011"]
    BB5["Block 5\n0x5a7fe8\n0x5a7fee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7fb0 | 0x5a7fc6 | 0 | 2 |
| 1 | 0x5a7fc8 | 0x5a7fe6 | 1 | 2 |
| 2 | 0x5a7fef | 0x5a8009 | 2 | 2 |
| 3 | 0x5a800b | 0x5a800b | 1 | 1 |
| 4 | 0x5a8010 | 0x5a8011 | 2 | 0 |
| 5 | 0x5a7fe8 | 0x5a7fee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7fb0["FUN_005a7fb0"]
    FUN_005a8120_caller["FUN_005a8120"]
    FUN_005a8120_caller --> FUN_005a7fb0
    FUN_005a81b0_caller["FUN_005a81b0"]
    FUN_005a81b0_caller --> FUN_005a7fb0
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a7fb0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a7fb0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a7fb0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a7fb0 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a8120` | `—` | `0x5a8120` |
| `FUN_005a81b0` | `—` | `0x5a81b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a7fb3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a7fca` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a7fd5` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a7ff1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8123` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a81b0` | FUN_005a81b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
