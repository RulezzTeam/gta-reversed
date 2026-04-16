# Function: `thunk_FUN_0113a908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113a8f7` |
| **Signature** | `undefined thunk_FUN_0113a908(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0113a908` @ `0x113a908` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x113a8f4\n0x113a90f"]
    BB1["Block 1\n0x113a911\n0x113a936"]
    BB2["Block 2\n0x113a938\n0x113a97d"]
    BB3["Block 3\n0x113a983\n0x113a98a"]
    BB4["Block 4\n0x113a9ac\n0x113a9b2"]
    BB5["Block 5\n0x113a98c\n0x113a9a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113a8f4 | 0x113a90f | 0 | 2 |
| 1 | 0x113a911 | 0x113a936 | 1 | 2 |
| 2 | 0x113a938 | 0x113a97d | 1 | 1 |
| 3 | 0x113a983 | 0x113a98a | 3 | 2 |
| 4 | 0x113a9ac | 0x113a9b2 | 1 | 0 |
| 5 | 0x113a98c | 0x113a9a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x141c678, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0113a908["thunk_FUN_0113a908"]
    None_callee[""]
    thunk_FUN_0113a908 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_0113a908 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_0113a908 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_0113a908 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113a92e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113a95a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x113a961` | No | No |  |
| `(ram, 0x141c678, 4)` | `—` | `(ram, 0x141c678, 4)` | `0x113a9a4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113a8f0` | thunk_FUN_0113a908 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x113a8f4` | thunk_FUN_0113a908 | thunk_FUN_0113a908 | — | UNCONDITIONAL_JUMP | No | Yes |
