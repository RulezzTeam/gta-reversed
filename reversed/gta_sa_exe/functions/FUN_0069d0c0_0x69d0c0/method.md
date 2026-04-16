# Function: `FUN_0069d0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d0c0` |
| **Signature** | `undefined FUN_0069d0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69d0c0\n0x69d0c8"]
    BB1["Block 1\n0x69d0ca\n0x69d0cc"]
    BB2["Block 2\n0x69d104\n0x69d107"]
    BB3["Block 3\n0x69d0ce\n0x69d0d3"]
    BB4["Block 4\n0x69d0d5\n0x69d0dd"]
    BB5["Block 5\n0x69d0e1\n0x69d0f6"]
    BB6["Block 6\n0x69d104\n0x69d107"]
    BB7["Block 7\n0x69d0f8\n0x69d107"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d0c0 | 0x69d0c8 | 0 | 2 |
| 1 | 0x69d0ca | 0x69d0cc | 1 | 2 |
| 2 | 0x69d104 | 0x69d107 | 1 | 0 |
| 3 | 0x69d0ce | 0x69d0d3 | 1 | 2 |
| 4 | 0x69d0d5 | 0x69d0dd | 1 | 1 |
| 5 | 0x69d0e1 | 0x69d0f6 | 2 | 2 |
| 6 | 0x69d104 | 0x69d107 | 1 | 0 |
| 7 | 0x69d0f8 | 0x69d107 | 2 | 0 |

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
| call_arg | callee: (ram, 0x69c3f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d0c0["FUN_0069d0c0"]
    FUN_0069c3f0_callee["FUN_0069c3f0"]
    FUN_0069d0c0 -->|"call"| FUN_0069c3f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069c3f0` | `—` | `0x69c3f0` | `0x69d0ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870e68` | — | — | DATA | No | Yes |
