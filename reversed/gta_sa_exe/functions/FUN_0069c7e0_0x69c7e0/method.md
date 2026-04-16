# Function: `FUN_0069c7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c7e0` |
| **Signature** | `undefined FUN_0069c7e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69c7e0\n0x69c7ea"]
    BB1["Block 1\n0x69c7ec\n0x69c7fe"]
    BB2["Block 2\n0x69c843\n0x69c846"]
    BB3["Block 3\n0x69c800\n0x69c803"]
    BB4["Block 4\n0x69c805\n0x69c80e"]
    BB5["Block 5\n0x69c811\n0x69c827"]
    BB6["Block 6\n0x69c829\n0x69c840"]
    BB7["Block 7\n0x69c843\n0x69c846"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c7e0 | 0x69c7ea | 0 | 2 |
| 1 | 0x69c7ec | 0x69c7fe | 1 | 2 |
| 2 | 0x69c843 | 0x69c846 | 1 | 0 |
| 3 | 0x69c800 | 0x69c803 | 2 | 2 |
| 4 | 0x69c805 | 0x69c80e | 1 | 1 |
| 5 | 0x69c811 | 0x69c827 | 2 | 2 |
| 6 | 0x69c829 | 0x69c840 | 1 | 1 |
| 7 | 0x69c843 | 0x69c846 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069c7e0["FUN_0069c7e0"]
    None_callee[""]
    FUN_0069c7e0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69c840` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c814` | — | — | DATA | No | Yes |
| `0x870e98` | — | — | DATA | No | Yes |
