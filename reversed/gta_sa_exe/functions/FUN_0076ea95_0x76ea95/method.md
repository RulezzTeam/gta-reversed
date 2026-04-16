# Function: `FUN_0076ea95`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ea95` |
| **Signature** | `undefined FUN_0076ea95(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x76ea95\n0x76eaae"]
    BB1["Block 1\n0x76eab0\n0x76eab4"]
    BB2["Block 2\n0x76eab6\n0x76eac3"]
    BB3["Block 3\n0x76eace\n0x76ead2"]
    BB4["Block 4\n0x76ead4\n0x76eae1"]
    BB5["Block 5\n0x76eae3\n0x76eae3"]
    BB6["Block 6\n0x76eac5\n0x76eacc"]
    BB7["Block 7\n0x76eaea\n0x76eaee"]
    BB8["Block 8\n0x76eaf0\n0x76eaf5"]
    BB9["Block 9\n0x76eaf7\n0x76eafb"]
    BB10["Block 10\n0x76eb05\n0x76eb09"]
    BB11["Block 11\n0x76eb0b\n0x76eb0b"]
    BB12["Block 12\n0x76eafd\n0x76eb03"]
    BB13["Block 13\n0x76eb11\n0x76eb19"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ea95 | 0x76eaae | 0 | 2 |
| 1 | 0x76eab0 | 0x76eab4 | 2 | 2 |
| 2 | 0x76eab6 | 0x76eac3 | 1 | 2 |
| 3 | 0x76eace | 0x76ead2 | 2 | 2 |
| 4 | 0x76ead4 | 0x76eae1 | 1 | 2 |
| 5 | 0x76eae3 | 0x76eae3 | 1 | 1 |
| 6 | 0x76eac5 | 0x76eacc | 1 | 1 |
| 7 | 0x76eaea | 0x76eaee | 2 | 2 |
| 8 | 0x76eaf0 | 0x76eaf5 | 4 | 2 |
| 9 | 0x76eaf7 | 0x76eafb | 1 | 2 |
| 10 | 0x76eb05 | 0x76eb09 | 1 | 2 |
| 11 | 0x76eb0b | 0x76eb0b | 1 | 1 |
| 12 | 0x76eafd | 0x76eb03 | 1 | 1 |
| 13 | 0x76eb11 | 0x76eb19 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `bVar2` | local | 5 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ea95["FUN_0076ea95"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076ea95
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_0076ea95 -->|"call"| FUN_00825d50_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_0076ea95 -->|"call"| FUN_00825d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d50` | `—` | `0x825d50` | `0x76eaba` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x76ead8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f6f1` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
