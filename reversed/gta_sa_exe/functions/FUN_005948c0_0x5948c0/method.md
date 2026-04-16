# Function: `FUN_005948c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5948c0` |
| **Signature** | `undefined FUN_005948c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5948c0\n0x5948f4"]
    BB1["Block 1\n0x5948f7\n0x5948fa"]
    BB2["Block 2\n0x5948fc\n0x5948fe"]
    BB3["Block 3\n0x594912\n0x59491b"]
    BB4["Block 4\n0x594900\n0x594900"]
    BB5["Block 5\n0x594901\n0x594908"]
    BB6["Block 6\n0x59490a\n0x594911"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5948c0 | 0x5948f4 | 0 | 1 |
| 1 | 0x5948f7 | 0x5948fa | 2 | 2 |
| 2 | 0x5948fc | 0x5948fe | 1 | 2 |
| 3 | 0x594912 | 0x59491b | 1 | 0 |
| 4 | 0x594900 | 0x594900 | 1 | 1 |
| 5 | 0x594901 | 0x594908 | 2 | 2 |
| 6 | 0x59490a | 0x594911 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005948c0["FUN_005948c0"]
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_005948c0
    _rand_callee["_rand"]
    FUN_005948c0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005948c0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594c10` | `—` | `0x594c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5948cf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5948eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594cf5` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
