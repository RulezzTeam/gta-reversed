# Function: `FUN_007a9ce7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9ce7` |
| **Signature** | `undefined FUN_007a9ce7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9ce7\n0x7a9cf1"]
    BB1["Block 1\n0x7a9d14\n0x7a9d17"]
    BB2["Block 2\n0x7a9cf3\n0x7a9cfb"]
    BB3["Block 3\n0x7a9cfc\n0x7a9d03"]
    BB4["Block 4\n0x7a9d05\n0x7a9d0e"]
    BB5["Block 5\n0x7a9d10\n0x7a9d10"]
    BB6["Block 6\n0x7a9d12\n0x7a9d13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9ce7 | 0x7a9cf1 | 0 | 2 |
| 1 | 0x7a9d14 | 0x7a9d17 | 1 | 1 |
| 2 | 0x7a9cf3 | 0x7a9cfb | 1 | 1 |
| 3 | 0x7a9cfc | 0x7a9d03 | 2 | 2 |
| 4 | 0x7a9d05 | 0x7a9d0e | 1 | 2 |
| 5 | 0x7a9d10 | 0x7a9d10 | 1 | 1 |
| 6 | 0x7a9d12 | 0x7a9d13 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a9ce7["FUN_007a9ce7"]
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007a9ce7 -->|"call"| FUN_007b25ab_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a9ce7 -->|"call"| FUN_007affb1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7a9cfc` | No | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a9d07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a28` | — | — | DATA | No | Yes |
