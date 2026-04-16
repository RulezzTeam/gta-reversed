# Function: `FUN_00782e89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782e89` |
| **Signature** | `undefined FUN_00782e89(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x782e89\n0x782e97"]
    BB1["Block 1\n0x782e99\n0x782e9d"]
    BB2["Block 2\n0x782e9f\n0x782ea4"]
    BB3["Block 3\n0x782ea6\n0x782eaa"]
    BB4["Block 4\n0x782eac\n0x782eb1"]
    BB5["Block 5\n0x782eb3\n0x782eb7"]
    BB6["Block 6\n0x782eb9\n0x782ebe"]
    BB7["Block 7\n0x782ec0\n0x782ec4"]
    BB8["Block 8\n0x782ec6\n0x782ecb"]
    BB9["Block 9\n0x782ecd\n0x782ed1"]
    BB10["Block 10\n0x782ed3\n0x782ed6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
| 0 | 0x782e89 | 0x782e97 | 0 | 2 |
| 1 | 0x782e99 | 0x782e9d | 1 | 1 |
| 2 | 0x782e9f | 0x782ea4 | 2 | 2 |
| 3 | 0x782ea6 | 0x782eaa | 1 | 1 |
| 4 | 0x782eac | 0x782eb1 | 2 | 2 |
| 5 | 0x782eb3 | 0x782eb7 | 1 | 1 |
| 6 | 0x782eb9 | 0x782ebe | 2 | 2 |
| 7 | 0x782ec0 | 0x782ec4 | 1 | 1 |
| 8 | 0x782ec6 | 0x782ecb | 2 | 2 |
| 9 | 0x782ecd | 0x782ed1 | 1 | 1 |
| 10 | 0x782ed3 | 0x782ed6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782e89["FUN_00782e89"]
    FUN_0078390d_caller["FUN_0078390d"]
    FUN_0078390d_caller --> FUN_00782e89
    None_callee[""]
    FUN_00782e89 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782e89 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782e89 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782e89 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782e89 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00782e89 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078390d` | `—` | `0x78390d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782e9d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782eaa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782eb7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782ec4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782ed1` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x782ed6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783910` | FUN_0078390d | — | UNCONDITIONAL_CALL | Yes | Yes |
