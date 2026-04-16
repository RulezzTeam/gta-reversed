# Function: `FUN_005d2e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2e60` |
| **Signature** | `undefined FUN_005d2e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2e60\n0x5d2e9d"]
    BB1["Block 1\n0x5d2ea0\n0x5d2ebe"]
    BB2["Block 2\n0x5d2ec0\n0x5d2ec9"]
    BB3["Block 3\n0x5d2ed0\n0x5d2eef"]
    BB4["Block 4\n0x5d2ef1\n0x5d2efa"]
    BB5["Block 5\n0x5d2f00\n0x5d2f1f"]
    BB6["Block 6\n0x5d2f21\n0x5d2f3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2e60 | 0x5d2e9d | 0 | 2 |
| 1 | 0x5d2ea0 | 0x5d2ebe | 2 | 2 |
| 2 | 0x5d2ec0 | 0x5d2ec9 | 2 | 2 |
| 3 | 0x5d2ed0 | 0x5d2eef | 2 | 2 |
| 4 | 0x5d2ef1 | 0x5d2efa | 2 | 2 |
| 5 | 0x5d2f00 | 0x5d2f1f | 2 | 2 |
| 6 | 0x5d2f21 | 0x5d2f3f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2e60["FUN_005d2e60"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d2e60 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2e68` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2e74` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2e80` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2e8c` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2eae` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2edf` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2f0f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2f28` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d2f34` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d152a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
