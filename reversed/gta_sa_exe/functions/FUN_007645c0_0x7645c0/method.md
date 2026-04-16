# Function: `FUN_007645c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7645c0` |
| **Signature** | `undefined FUN_007645c0(void)` |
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
    BB0["Block 0\n0x7645c0\n0x7645d6"]
    BB1["Block 1\n0x7645d8\n0x7645ea"]
    BB2["Block 2\n0x76463f\n0x764649"]
    BB3["Block 3\n0x7645ec\n0x764619"]
    BB4["Block 4\n0x76461e\n0x764626"]
    BB5["Block 5\n0x764628\n0x76462e"]
    BB6["Block 6\n0x764630\n0x764634"]
    BB7["Block 7\n0x764636\n0x76463e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7645c0 | 0x7645d6 | 0 | 2 |
| 1 | 0x7645d8 | 0x7645ea | 1 | 2 |
| 2 | 0x76463f | 0x764649 | 2 | 0 |
| 3 | 0x7645ec | 0x764619 | 1 | 1 |
| 4 | 0x76461e | 0x764626 | 2 | 2 |
| 5 | 0x764628 | 0x76462e | 1 | 1 |
| 6 | 0x764630 | 0x764634 | 2 | 2 |
| 7 | 0x764636 | 0x76463e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007645c0["FUN_007645c0"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_007645c0 -->|"call"| FUN_0074f4e0_callee
    None_callee[""]
    FUN_007645c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x7645d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x764605` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
