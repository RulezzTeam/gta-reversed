# Function: `FUN_00533170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533170` |
| **Signature** | `undefined FUN_00533170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x533170\n0x533192"]
    BB1["Block 1\n0x533198\n0x53319f"]
    BB2["Block 2\n0x5331a5\n0x5331aa"]
    BB3["Block 3\n0x5331b0\n0x5331b8"]
    BB4["Block 4\n0x5331ba\n0x533211"]
    BB5["Block 5\n0x533213\n0x53321c"]
    BB6["Block 6\n0x53321f\n0x53322b"]
    BB7["Block 7\n0x533230\n0x53323f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533170 | 0x533192 | 0 | 2 |
| 1 | 0x533198 | 0x53319f | 1 | 2 |
| 2 | 0x5331a5 | 0x5331aa | 1 | 2 |
| 3 | 0x5331b0 | 0x5331b8 | 1 | 2 |
| 4 | 0x5331ba | 0x533211 | 1 | 2 |
| 5 | 0x533213 | 0x53321c | 1 | 1 |
| 6 | 0x53321f | 0x53322b | 2 | 1 |
| 7 | 0x533230 | 0x53323f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533170["FUN_00533170"]
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_00533170 -->|"call"| FUN_0059c050_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_00533170 -->|"call"| FUN_0059b020_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_00533170 -->|"call"| FUN_0059bbb0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00533170 -->|"call"| FUN_007f0910_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00533170 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5331c7` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5331fe` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x533207` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x533217` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x53322b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536ba5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00533170 | — | READ | Yes | Yes |
