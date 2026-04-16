# Function: `FUN_004f2170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2170` |
| **Signature** | `undefined FUN_004f2170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2170\n0x4f2178"]
    BB1["Block 1\n0x4f217a\n0x4f2181"]
    BB2["Block 2\n0x4f2183\n0x4f219c"]
    BB3["Block 3\n0x4f219e\n0x4f21a4"]
    BB4["Block 4\n0x4f21a7\n0x4f21a7"]
    BB5["Block 5\n0x4f21b1\n0x4f21b2"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2170 | 0x4f2178 | 0 | 2 |
| 1 | 0x4f217a | 0x4f2181 | 1 | 2 |
| 2 | 0x4f2183 | 0x4f219c | 1 | 2 |
| 3 | 0x4f219e | 0x4f21a4 | 1 | 1 |
| 4 | 0x4f21a7 | 0x4f21a7 | 2 | 1 |
| 5 | 0x4f21b1 | 0x4f21b2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7990, 8) |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2170["FUN_004f2170"]
    FUN_004d7990_callee["FUN_004d7990"]
    FUN_004f2170 -->|"call"| FUN_004d7990_callee
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f2170 -->|"call"| FUN_004eeaa0_callee
    None_callee[""]
    FUN_004f2170 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d7990` | `—` | `0x4d7990` | `0x4f217a` | No | No |  |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f2195` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f21a4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f164c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
