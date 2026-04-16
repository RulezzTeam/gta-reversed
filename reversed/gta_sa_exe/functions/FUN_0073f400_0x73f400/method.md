# Function: `FUN_0073f400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f400` |
| **Signature** | `undefined FUN_0073f400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x73f400\n0x73f417"]
    BB1["Block 1\n0x73f419\n0x73f42b"]
    BB2["Block 2\n0x73f42d\n0x73f434"]
    BB3["Block 3\n0x73f436\n0x73f43d"]
    BB4["Block 4\n0x73f440\n0x73f44a"]
    BB5["Block 5\n0x73f44c\n0x73f454"]
    BB6["Block 6\n0x73f45e\n0x73f471"]
    BB7["Block 7\n0x73f473\n0x73f473"]
    BB8["Block 8\n0x73f47a\n0x73f47b"]
    BB9["Block 9\n0x73f456\n0x73f459"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f400 | 0x73f417 | 0 | 2 |
| 1 | 0x73f419 | 0x73f42b | 1 | 2 |
| 2 | 0x73f42d | 0x73f434 | 1 | 2 |
| 3 | 0x73f436 | 0x73f43d | 1 | 1 |
| 4 | 0x73f440 | 0x73f44a | 3 | 2 |
| 5 | 0x73f44c | 0x73f454 | 1 | 2 |
| 6 | 0x73f45e | 0x73f471 | 2 | 2 |
| 7 | 0x73f473 | 0x73f473 | 1 | 1 |
| 8 | 0x73f47a | 0x73f47b | 3 | 0 |
| 9 | 0x73f456 | 0x73f459 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (ram, 0x73df00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073f400["FUN_0073f400"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0073f400 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0073f400 -->|"call"| FUN_0053fb70_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_0073f400 -->|"call"| FUN_0053ff90_callee
    FUN_0073df00_callee["FUN_0073df00"]
    FUN_0073f400 -->|"call"| FUN_0073df00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x73f41b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x73f438` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x73f442` | No | No |  |
| `FUN_0073df00` | `—` | `0x73df00` | `0x73f459` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f18b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f081` | — | FUN_0073f400 | — | READ | Yes | Yes |
