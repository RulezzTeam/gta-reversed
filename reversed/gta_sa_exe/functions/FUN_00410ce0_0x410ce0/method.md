# Function: `FUN_00410ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410ce0` |
| **Signature** | `undefined FUN_00410ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x410ce0\n0x410d09"]
    BB1["Block 1\n0x410d10\n0x410d17"]
    BB2["Block 2\n0x410d1d\n0x410d21"]
    BB3["Block 3\n0x410d27\n0x410d2a"]
    BB4["Block 4\n0x410d30\n0x410d4d"]
    BB5["Block 5\n0x410d4f\n0x410d61"]
    BB6["Block 6\n0x410d63\n0x410d75"]
    BB7["Block 7\n0x410d77\n0x410d89"]
    BB8["Block 8\n0x410d8b\n0x410d8e"]
    BB9["Block 9\n0x410d90\n0x410d96"]
    BB10["Block 10\n0x410d98\n0x410da0"]
    BB11["Block 11\n0x410da3\n0x410daa"]
    BB12["Block 12\n0x410dd0\n0x410dd2"]
    BB13["Block 13\n0x410dac\n0x410dae"]
    BB14["Block 14\n0x410dd4\n0x410dda"]
    BB15["Block 15\n0x410ddc\n0x410ddf"]
    BB16["Block 16\n0x410de5\n0x410deb"]
    BB17["Block 17\n0x410ded\n0x410df5"]
    BB18["Block 18\n0x410db7\n0x410dc1"]
    BB19["Block 19\n0x410dc7\n0x410dcf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410ce0 | 0x410d09 | 0 | 1 |
| 1 | 0x410d10 | 0x410d17 | 2 | 2 |
| 2 | 0x410d1d | 0x410d21 | 1 | 2 |
| 3 | 0x410d27 | 0x410d2a | 1 | 2 |
| 4 | 0x410d30 | 0x410d4d | 1 | 2 |
| 5 | 0x410d4f | 0x410d61 | 1 | 2 |
| 6 | 0x410d63 | 0x410d75 | 1 | 2 |
| 7 | 0x410d77 | 0x410d89 | 1 | 2 |
| 8 | 0x410d8b | 0x410d8e | 1 | 2 |
| 9 | 0x410d90 | 0x410d96 | 1 | 2 |
| 10 | 0x410d98 | 0x410da0 | 1 | 1 |
| 11 | 0x410da3 | 0x410daa | 2 | 2 |
| 12 | 0x410dd0 | 0x410dd2 | 1 | 1 |
| 13 | 0x410dac | 0x410dae | 1 | 1 |
| 14 | 0x410dd4 | 0x410dda | 2 | 2 |
| 15 | 0x410ddc | 0x410ddf | 1 | 1 |
| 16 | 0x410de5 | 0x410deb | 2 | 2 |
| 17 | 0x410ded | 0x410df5 | 2 | 0 |
| 18 | 0x410db7 | 0x410dc1 | 8 | 2 |
| 19 | 0x410dc7 | 0x410dcf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 5 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `piVar2` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4104e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00410ce0["FUN_00410ce0"]
    FUN_004222a0_caller["FUN_004222a0"]
    FUN_004222a0_caller --> FUN_00410ce0
    FUN_00724d40_caller["FUN_00724d40"]
    FUN_00724d40_caller --> FUN_00410ce0
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> FUN_00410ce0
    thunk_FUN_0156cf50_callee["thunk_FUN_0156cf50"]
    FUN_00410ce0 -->|"call"| thunk_FUN_0156cf50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004222a0` | `—` | `0x4222a0` |
| `FUN_00724d40` | `—` | `0x724d40` |
| `FUN_01569d40` | `—` | `0x1569d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf50` | `—` | `0x4104e0` | `0x410cf0` | No | Yes | FUN_0156cf50 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569e24` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569e8a` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d98` | FUN_00724d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4222e7` | FUN_004222a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422339` | FUN_004222a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
