# Function: `FUN_005de400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de400` |
| **Signature** | `undefined FUN_005de400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5de400\n0x5de410"]
    BB1["Block 1\n0x5de412\n0x5de419"]
    BB2["Block 2\n0x5de41b\n0x5de43a"]
    BB3["Block 3\n0x5de43c\n0x5de45d"]
    BB4["Block 4\n0x5de45f\n0x5de460"]
    BB5["Block 5\n0x5de46a\n0x5de46b"]
    BB6["Block 6\n0x5de462\n0x5de465"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de400 | 0x5de410 | 0 | 2 |
| 1 | 0x5de412 | 0x5de419 | 1 | 2 |
| 2 | 0x5de41b | 0x5de43a | 1 | 2 |
| 3 | 0x5de43c | 0x5de45d | 1 | 2 |
| 4 | 0x5de45f | 0x5de460 | 1 | 2 |
| 5 | 0x5de46a | 0x5de46b | 5 | 0 |
| 6 | 0x5de462 | 0x5de465 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8cd0, 8) |
| call_arg | callee: (ram, 0x73db40, 8) |
| call_arg | callee: (ram, 0x73db40, 8) |
| call_arg | callee: (ram, 0x5e3960, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de400["FUN_005de400"]
    FUN_005e8cd0_callee["FUN_005e8cd0"]
    FUN_005de400 -->|"call"| FUN_005e8cd0_callee
    FUN_0073db40_callee["FUN_0073db40"]
    FUN_005de400 -->|"call"| FUN_0073db40_callee
    FUN_0073db40_callee["FUN_0073db40"]
    FUN_005de400 -->|"call"| FUN_0073db40_callee
    thunk_FUN_004012d0_callee["thunk_FUN_004012d0"]
    FUN_005de400 -->|"call"| thunk_FUN_004012d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` | `0x5de403` | No | No |  |
| `FUN_0073db40` | `—` | `0x73db40` | `0x5de42e` | No | No |  |
| `FUN_0073db40` | `—` | `0x73db40` | `0x5de44f` | No | No |  |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` | `0x5de465` | No | Yes | FUN_004012d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c228` | — | — | DATA | No | Yes |
