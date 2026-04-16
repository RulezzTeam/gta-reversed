# Function: `FUN_004f0fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0fb0` |
| **Signature** | `undefined FUN_004f0fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0fb0\n0x4f0fbb"]
    BB1["Block 1\n0x4f0fbd\n0x4f0fc1"]
    BB2["Block 2\n0x4f0fc3\n0x4f0fd9"]
    BB3["Block 3\n0x4f0fdb\n0x4f0fe1"]
    BB4["Block 4\n0x4f0fe4\n0x4f0fe7"]
    BB5["Block 5\n0x4f0fe9\n0x4f0fe9"]
    BB6["Block 6\n0x4f0fef\n0x4f0ff4"]
    BB7["Block 7\n0x4f0ff6\n0x4f0ff9"]
    BB8["Block 8\n0x4f0ffc\n0x4f1004"]
    BB9["Block 9\n0x4f1006\n0x4f1009"]
    BB10["Block 10\n0x4f100c\n0x4f1014"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0fb0 | 0x4f0fbb | 0 | 2 |
| 1 | 0x4f0fbd | 0x4f0fc1 | 1 | 2 |
| 2 | 0x4f0fc3 | 0x4f0fd9 | 1 | 2 |
| 3 | 0x4f0fdb | 0x4f0fe1 | 1 | 1 |
| 4 | 0x4f0fe4 | 0x4f0fe7 | 4 | 2 |
| 5 | 0x4f0fe9 | 0x4f0fe9 | 1 | 1 |
| 6 | 0x4f0fef | 0x4f0ff4 | 2 | 2 |
| 7 | 0x4f0ff6 | 0x4f0ff9 | 1 | 1 |
| 8 | 0x4f0ffc | 0x4f1004 | 2 | 2 |
| 9 | 0x4f1006 | 0x4f1009 | 1 | 1 |
| 10 | 0x4f100c | 0x4f1014 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0fb0["FUN_004f0fb0"]
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f0fb0 -->|"call"| FUN_004eeaa0_callee
    None_callee[""]
    FUN_004f0fb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0fb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0fb0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f0fd2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0fe1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0ff9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1009` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f3e8` | — | — | DATA | No | Yes |
