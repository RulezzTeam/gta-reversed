# Function: `FUN_00540cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540cc0` |
| **Signature** | `undefined FUN_00540cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x540cc0\n0x540cc8"]
    BB1["Block 1\n0x540cca\n0x540ccd"]
    BB2["Block 2\n0x540cd0\n0x540cd7"]
    BB3["Block 3\n0x540ce3\n0x540ce7"]
    BB4["Block 4\n0x540cd9\n0x540ce1"]
    BB5["Block 5\n0x540ceb\n0x540cf2"]
    BB6["Block 6\n0x540cf4\n0x540cfb"]
    BB7["Block 7\n0x540cfd\n0x540d03"]
    BB8["Block 8\n0x540d05\n0x540d0f"]
    BB9["Block 9\n0x540d43\n0x540d50"]
    BB10["Block 10\n0x540d52\n0x540d52"]
    BB11["Block 11\n0x540d54\n0x540d5b"]
    BB12["Block 12\n0x540d5d\n0x540d5d"]
    BB13["Block 13\n0x540d5f\n0x540d79"]
    BB14["Block 14\n0x540d7b\n0x540d86"]
    BB15["Block 15\n0x540d88\n0x540d99"]
    BB16["Block 16\n0x540d9c\n0x540dad"]
    BB17["Block 17\n0x540db0\n0x540db4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540cc0 | 0x540cc8 | 0 | 2 |
| 1 | 0x540cca | 0x540ccd | 1 | 0 |
| 2 | 0x540cd0 | 0x540cd7 | 1 | 2 |
| 3 | 0x540ce3 | 0x540ce7 | 1 | 1 |
| 4 | 0x540cd9 | 0x540ce1 | 1 | 1 |
| 5 | 0x540ceb | 0x540cf2 | 2 | 2 |
| 6 | 0x540cf4 | 0x540cfb | 1 | 2 |
| 7 | 0x540cfd | 0x540d03 | 1 | 2 |
| 8 | 0x540d05 | 0x540d0f | 1 | 2 |
| 9 | 0x540d43 | 0x540d50 | 2 | 2 |
| 10 | 0x540d52 | 0x540d52 | 1 | 1 |
| 11 | 0x540d54 | 0x540d5b | 5 | 2 |
| 12 | 0x540d5d | 0x540d5d | 1 | 1 |
| 13 | 0x540d5f | 0x540d79 | 2 | 2 |
| 14 | 0x540d7b | 0x540d86 | 1 | 2 |
| 15 | 0x540d88 | 0x540d99 | 1 | 0 |
| 16 | 0x540d9c | 0x540dad | 1 | 0 |
| 17 | 0x540db0 | 0x540db4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |
| `sVar3` | local | 11 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540cc0["FUN_00540cc0"]
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00540cc0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00540cc0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540cc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540cc0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_005105c0` | `—` | `0x5105c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540d94` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540da8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511cea` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510b37` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
