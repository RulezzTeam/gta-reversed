# Function: `FUN_0046ff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ff20` |
| **Signature** | `undefined FUN_0046ff20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x46ff20\n0x46ff3c"]
    BB1["Block 1\n0x46ff5f\n0x46ff69"]
    BB2["Block 2\n0x46ffe0\n0x46ffe6"]
    BB3["Block 3\n0x46ff3e\n0x46ff49"]
    BB4["Block 4\n0x46ffe0\n0x46ffe6"]
    BB5["Block 5\n0x46ff4f\n0x46ff54"]
    BB6["Block 6\n0x46ff56\n0x46ff5c"]
    BB7["Block 7\n0x46ff70\n0x46ff76"]
    BB8["Block 8\n0x46ffe0\n0x46ffe6"]
    BB9["Block 9\n0x46ff78\n0x46ff84"]
    BB10["Block 10\n0x46ff86\n0x46ff8e"]
    BB11["Block 11\n0x46ff90\n0x46ffb9"]
    BB12["Block 12\n0x46ffbb\n0x46ffcb"]
    BB13["Block 13\n0x46ffd0\n0x46ffdd"]
    BB14["Block 14\n0x46ffe0\n0x46ffe6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ff20 | 0x46ff3c | 0 | 2 |
| 1 | 0x46ff5f | 0x46ff69 | 1 | 2 |
| 2 | 0x46ffe0 | 0x46ffe6 | 1 | 0 |
| 3 | 0x46ff3e | 0x46ff49 | 1 | 2 |
| 4 | 0x46ffe0 | 0x46ffe6 | 1 | 0 |
| 5 | 0x46ff4f | 0x46ff54 | 1 | 2 |
| 6 | 0x46ff56 | 0x46ff5c | 1 | 0 |
| 7 | 0x46ff70 | 0x46ff76 | 3 | 2 |
| 8 | 0x46ffe0 | 0x46ffe6 | 1 | 0 |
| 9 | 0x46ff78 | 0x46ff84 | 1 | 2 |
| 10 | 0x46ff86 | 0x46ff8e | 1 | 2 |
| 11 | 0x46ff90 | 0x46ffb9 | 1 | 2 |
| 12 | 0x46ffbb | 0x46ffcb | 1 | 1 |
| 13 | 0x46ffd0 | 0x46ffdd | 4 | 2 |
| 14 | 0x46ffe0 | 0x46ffe6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar4` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x46cd80, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046ff20["FUN_0046ff20"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_0046ff20
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0046ff20
    FUN_0059eac0_caller["FUN_0059eac0"]
    FUN_0059eac0_caller --> FUN_0046ff20
    _rand_callee["_rand"]
    FUN_0046ff20 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0046ff20 -->|"call"| FUN_00821b40_callee
    FUN_0046cd80_callee["FUN_0046cd80"]
    FUN_0046ff20 -->|"call"| FUN_0046cd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_0059eac0` | `—` | `0x59eac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x46ff90` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x46ffb2` | No | No |  |
| `FUN_0046cd80` | `—` | `0x46cd80` | `0x46ffcb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59eaf7` | FUN_0059eac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61590c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3d76` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
