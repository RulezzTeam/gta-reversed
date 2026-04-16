# Function: `FUN_0069d110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d110` |
| **Signature** | `undefined FUN_0069d110(void)` |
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
    BB0["Block 0\n0x69d110\n0x69d11d"]
    BB1["Block 1\n0x69d11f\n0x69d121"]
    BB2["Block 2\n0x69d123\n0x69d128"]
    BB3["Block 3\n0x69d12a\n0x69d132"]
    BB4["Block 4\n0x69d136\n0x69d14b"]
    BB5["Block 5\n0x69d14d\n0x69d150"]
    BB6["Block 6\n0x69d155\n0x69d167"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d110 | 0x69d11d | 0 | 2 |
| 1 | 0x69d11f | 0x69d121 | 1 | 2 |
| 2 | 0x69d123 | 0x69d128 | 1 | 2 |
| 3 | 0x69d12a | 0x69d132 | 1 | 1 |
| 4 | 0x69d136 | 0x69d14b | 2 | 2 |
| 5 | 0x69d14d | 0x69d150 | 2 | 1 |
| 6 | 0x69d155 | 0x69d167 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x69c3f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d110["FUN_0069d110"]
    FUN_0069c3f0_callee["FUN_0069c3f0"]
    FUN_0069d110 -->|"call"| FUN_0069c3f0_callee
    None_callee[""]
    FUN_0069d110 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069c3f0` | `—` | `0x69c3f0` | `0x69d150` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69d15a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870e80` | — | — | DATA | No | Yes |
