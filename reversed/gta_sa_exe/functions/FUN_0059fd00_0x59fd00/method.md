# Function: `FUN_0059fd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fd00` |
| **Signature** | `undefined FUN_0059fd00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x59fd00\n0x59fd0b"]
    BB1["Block 1\n0x59fd12\n0x59fd12"]
    BB2["Block 2\n0x59fd0d\n0x59fd10"]
    BB3["Block 3\n0x59fd15\n0x59fd3d"]
    BB4["Block 4\n0x59fd3f\n0x59fd43"]
    BB5["Block 5\n0x59fd49\n0x59fd4d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59fd00 | 0x59fd0b | 0 | 2 |
| 1 | 0x59fd12 | 0x59fd12 | 1 | 1 |
| 2 | 0x59fd0d | 0x59fd10 | 1 | 1 |
| 3 | 0x59fd15 | 0x59fd3d | 2 | 2 |
| 4 | 0x59fd3f | 0x59fd43 | 1 | 1 |
| 5 | 0x59fd49 | 0x59fd4d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059fd00["FUN_0059fd00"]
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0059fd00 -->|"call"| FUN_005674e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x59fd33` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59fd62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
