# Function: `FUN_00412aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412aa0` |
| **Signature** | `undefined FUN_00412aa0(void)` |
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
    BB0["Block 0\n0x412aa0\n0x412b44"]
    BB1["Block 1\n0x412b52\n0x412b6f"]
    BB2["Block 2\n0x412b71\n0x412b80"]
    BB3["Block 3\n0x412b82\n0x412b91"]
    BB4["Block 4\n0x412b93\n0x412c66"]
    BB5["Block 5\n0x412b4a\n0x412b51"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412aa0 | 0x412b44 | 0 | 2 |
| 1 | 0x412b52 | 0x412b6f | 1 | 2 |
| 2 | 0x412b71 | 0x412b80 | 1 | 2 |
| 3 | 0x412b82 | 0x412b91 | 1 | 2 |
| 4 | 0x412b93 | 0x412c66 | 1 | 0 |
| 5 | 0x412b4a | 0x412b51 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000422, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00412aa0["FUN_00412aa0"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_00412aa0
    FUN_0042ec90_caller["FUN_0042ec90"]
    FUN_0042ec90_caller --> FUN_00412aa0
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00412aa0
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_00412aa0
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_00412aa0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00412aa0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_0042ec90` | `—` | `0x42ec90` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00417bf0` | `—` | `0x417bf0` |
| `FUN_0073f486` | `—` | `0x73f486` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x412bfc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4197cd` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d27` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417a5f` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f5c1` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f6b4` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ee55` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
