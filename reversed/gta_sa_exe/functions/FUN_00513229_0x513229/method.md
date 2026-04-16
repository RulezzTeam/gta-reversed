# Function: `FUN_00513229`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513229` |
| **Signature** | `undefined FUN_00513229(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x513229\n0x51323d"]
    BB1["Block 1\n0x513244\n0x513244"]
    BB2["Block 2\n0x51323f\n0x513242"]
    BB3["Block 3\n0x513247\n0x513271"]
    BB4["Block 4\n0x51327b\n0x513286"]
    BB5["Block 5\n0x51328d\n0x51328d"]
    BB6["Block 6\n0x513288\n0x51328b"]
    BB7["Block 7\n0x513290\n0x5132c1"]
    BB8["Block 8\n0x513273\n0x513278"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513229 | 0x51323d | 0 | 2 |
| 1 | 0x513244 | 0x513244 | 1 | 1 |
| 2 | 0x51323f | 0x513242 | 1 | 1 |
| 3 | 0x513247 | 0x513271 | 2 | 2 |
| 4 | 0x51327b | 0x513286 | 1 | 2 |
| 5 | 0x51328d | 0x51328d | 1 | 1 |
| 6 | 0x513288 | 0x51328b | 1 | 1 |
| 7 | 0x513290 | 0x5132c1 | 2 | 0 |
| 8 | 0x513273 | 0x513278 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00513229["FUN_00513229"]
    FUN_0040110d_caller["FUN_0040110d"]
    FUN_0040110d_caller --> FUN_00513229
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00513229 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00513229 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040110d` | `—` | `0x40110d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x513267` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5132b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40111d` | FUN_0040110d | — | UNCONDITIONAL_CALL | Yes | Yes |
