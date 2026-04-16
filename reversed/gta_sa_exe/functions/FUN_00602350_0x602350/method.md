# Function: `FUN_00602350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602350` |
| **Signature** | `undefined FUN_00602350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x602350\n0x60235d"]
    BB1["Block 1\n0x60235f\n0x60236b"]
    BB2["Block 2\n0x602395\n0x602398"]
    BB3["Block 3\n0x60236d\n0x602372"]
    BB4["Block 4\n0x602374\n0x602380"]
    BB5["Block 5\n0x602395\n0x602398"]
    BB6["Block 6\n0x602382\n0x602387"]
    BB7["Block 7\n0x602389\n0x602393"]
    BB8["Block 8\n0x602395\n0x602398"]
    BB9["Block 9\n0x602399\n0x60239c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602350 | 0x60235d | 0 | 2 |
| 1 | 0x60235f | 0x60236b | 1 | 2 |
| 2 | 0x602395 | 0x602398 | 1 | 0 |
| 3 | 0x60236d | 0x602372 | 1 | 2 |
| 4 | 0x602374 | 0x602380 | 1 | 2 |
| 5 | 0x602395 | 0x602398 | 1 | 0 |
| 6 | 0x602382 | 0x602387 | 1 | 2 |
| 7 | 0x602389 | 0x602393 | 1 | 2 |
| 8 | 0x602395 | 0x602398 | 1 | 0 |
| 9 | 0x602399 | 0x60239c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00602350["FUN_00602350"]
    FUN_004b96d0_caller["FUN_004b96d0"]
    FUN_004b96d0_caller --> FUN_00602350
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_00602350
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00602350 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00602350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00602350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00602350 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b96d0` | `—` | `0x4b96d0` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x602354` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x602363` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x602378` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60238b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd95d` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9750` | FUN_004b96d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
