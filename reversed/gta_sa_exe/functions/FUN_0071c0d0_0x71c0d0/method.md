# Function: `FUN_0071c0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c0d0` |
| **Signature** | `undefined FUN_0071c0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x71c0d0\n0x71c0df"]
    BB1["Block 1\n0x71c0e5\n0x71c0f7"]
    BB2["Block 2\n0x71c0fd\n0x71c109"]
    BB3["Block 3\n0x71c10b\n0x71c10f"]
    BB4["Block 4\n0x71c115\n0x71c119"]
    BB5["Block 5\n0x71c11b\n0x71c123"]
    BB6["Block 6\n0x71c133\n0x71c13c"]
    BB7["Block 7\n0x71c13e\n0x71c192"]
    BB8["Block 8\n0x71c195\n0x71c199"]
    BB9["Block 9\n0x71c125\n0x71c132"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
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
| 0 | 0x71c0d0 | 0x71c0df | 0 | 2 |
| 1 | 0x71c0e5 | 0x71c0f7 | 1 | 2 |
| 2 | 0x71c0fd | 0x71c109 | 1 | 2 |
| 3 | 0x71c10b | 0x71c10f | 1 | 2 |
| 4 | 0x71c115 | 0x71c119 | 2 | 2 |
| 5 | 0x71c11b | 0x71c123 | 1 | 2 |
| 6 | 0x71c133 | 0x71c13c | 1 | 2 |
| 7 | 0x71c13e | 0x71c192 | 1 | 1 |
| 8 | 0x71c195 | 0x71c199 | 6 | 0 |
| 9 | 0x71c125 | 0x71c132 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x71bc40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071c0d0["FUN_0071c0d0"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0071c0d0
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0071c0d0
    None_callee[""]
    FUN_0071c0d0 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_0071c0d0 -->|"call"| _rand_callee
    FUN_0071bc40_callee["FUN_0071bc40"]
    FUN_0071c0d0 -->|"call"| FUN_0071bc40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71c0f2` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71c133` | No | No |  |
| `FUN_0071bc40` | `—` | `0x71bc40` | `0x71c18d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73bb00` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736774` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
