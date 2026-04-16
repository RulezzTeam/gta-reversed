# Function: `FUN_005d29a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d29a0` |
| **Signature** | `undefined FUN_005d29a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29a0\n0x5d29a7"]
    BB1["Block 1\n0x5d29b0\n0x5d29b9"]
    BB2["Block 2\n0x5d29bb\n0x5d29bd"]
    BB3["Block 3\n0x5d29c1\n0x5d29d9"]
    BB4["Block 4\n0x5d29db\n0x5d29df"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d29a0 | 0x5d29a7 | 0 | 1 |
| 1 | 0x5d29b0 | 0x5d29b9 | 2 | 2 |
| 2 | 0x5d29bb | 0x5d29bd | 1 | 1 |
| 3 | 0x5d29c1 | 0x5d29d9 | 2 | 2 |
| 4 | 0x5d29db | 0x5d29df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d29a0["FUN_005d29a0"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d29a0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d29c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1567` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
