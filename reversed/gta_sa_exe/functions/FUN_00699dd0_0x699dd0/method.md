# Function: `FUN_00699dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699dd0` |
| **Signature** | `undefined FUN_00699dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x699dd0\n0x699ddf"]
    BB1["Block 1\n0x699de1\n0x699deb"]
    BB2["Block 2\n0x699ded\n0x699dfb"]
    BB3["Block 3\n0x699dfd\n0x699e01"]
    BB4["Block 4\n0x699e03\n0x699e08"]
    BB5["Block 5\n0x699e0a\n0x699e15"]
    BB6["Block 6\n0x699e17\n0x699e17"]
    BB7["Block 7\n0x699e19\n0x699e1c"]
    BB8["Block 8\n0x699e17\n0x699e17"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699dd0 | 0x699ddf | 0 | 1 |
| 1 | 0x699de1 | 0x699deb | 2 | 2 |
| 2 | 0x699ded | 0x699dfb | 1 | 1 |
| 3 | 0x699dfd | 0x699e01 | 2 | 2 |
| 4 | 0x699e03 | 0x699e08 | 1 | 2 |
| 5 | 0x699e0a | 0x699e15 | 1 | 1 |
| 6 | 0x699e17 | 0x699e17 | 2 | 2 |
| 7 | 0x699e19 | 0x699e1c | 2 | 0 |
| 8 | 0x699e17 | 0x699e17 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699dd0["FUN_00699dd0"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00699dd0
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_00699dd0 -->|"call"| FUN_005f69b0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_00699dd0 -->|"call"| FUN_005f69b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x699de4` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x699df0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69bcfd` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c52c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
