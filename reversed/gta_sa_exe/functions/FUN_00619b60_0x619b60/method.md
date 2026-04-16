# Function: `FUN_00619b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619b60` |
| **Signature** | `undefined FUN_00619b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x619b60\n0x619b77"]
    BB1["Block 1\n0x619b79\n0x619b79"]
    BB2["Block 2\n0x619b83\n0x619b86"]
    BB3["Block 3\n0x619b8c\n0x619b9f"]
    BB4["Block 4\n0x619bc7\n0x619bd1"]
    BB5["Block 5\n0x619bd3\n0x619bd3"]
    BB6["Block 6\n0x619bd3\n0x619bd3"]
    BB7["Block 7\n0x619bd5\n0x619bd5"]
    BB8["Block 8\n0x619bd7\n0x619bed"]
    BB9["Block 9\n0x619bee\n0x619bfb"]
    BB10["Block 10\n0x619c1b\n0x619c27"]
    BB11["Block 11\n0x619c28\n0x619c35"]
    BB12["Block 12\n0x619ba6\n0x619bb3"]
    BB13["Block 13\n0x619bfc\n0x619c08"]
    BB14["Block 14\n0x619c09\n0x619c1a"]
    BB15["Block 15\n0x619bbf\n0x619bc6"]
    BB16["Block 16\n0x619c36\n0x619c36"]
    BB17["Block 17\n0x619bb4\n0x619bc6"]
    BB18["Block 18\n0x619c3b\n0x619c3d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB16 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619b60 | 0x619b77 | 0 | 2 |
| 1 | 0x619b79 | 0x619b79 | 1 | 1 |
| 2 | 0x619b83 | 0x619b86 | 2 | 2 |
| 3 | 0x619b8c | 0x619b9f | 1 | 9 |
| 4 | 0x619bc7 | 0x619bd1 | 1 | 1 |
| 5 | 0x619bd3 | 0x619bd3 | 2 | 2 |
| 6 | 0x619bd3 | 0x619bd3 | 1 | 2 |
| 7 | 0x619bd5 | 0x619bd5 | 2 | 2 |
| 8 | 0x619bd7 | 0x619bed | 1 | 0 |
| 9 | 0x619bee | 0x619bfb | 1 | 0 |
| 10 | 0x619c1b | 0x619c27 | 1 | 0 |
| 11 | 0x619c28 | 0x619c35 | 1 | 0 |
| 12 | 0x619ba6 | 0x619bb3 | 1 | 0 |
| 13 | 0x619bfc | 0x619c08 | 1 | 0 |
| 14 | 0x619c09 | 0x619c1a | 1 | 0 |
| 15 | 0x619bbf | 0x619bc6 | 1 | 0 |
| 16 | 0x619c36 | 0x619c36 | 1 | 1 |
| 17 | 0x619bb4 | 0x619bc6 | 1 | 0 |
| 18 | 0x619c3b | 0x619c3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pcVar3` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ec10, 8) |
| call_arg | callee: (ram, 0x746190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6195e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x619c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7458a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x619600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619b60["FUN_00619b60"]
    FUN_00745210_caller["FUN_00745210"]
    FUN_00745210_caller --> FUN_00619b60
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00619b60
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_00619b60
    FUN_0057d860_caller["FUN_0057d860"]
    FUN_0057d860_caller --> FUN_00619b60
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_00619b60
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619b60 -->|"call"| FUN_0053ec10_callee
    FUN_00746190_callee["FUN_00746190"]
    FUN_00619b60 -->|"call"| FUN_00746190_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_00619b60 -->|"call"| FUN_00619b60_callee
    FUN_006195e0_callee["FUN_006195e0"]
    FUN_00619b60 -->|"call"| FUN_006195e0_callee
    FUN_00619c90_callee["FUN_00619c90"]
    FUN_00619b60 -->|"call"| FUN_00619c90_callee
    FUN_007458a0_callee["FUN_007458a0"]
    FUN_00619b60 -->|"call"| FUN_007458a0_callee
    FUN_00619600_callee["FUN_00619600"]
    FUN_00619b60 -->|"call"| FUN_00619600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00745210` | `—` | `0x745210` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_0057d860` | `—` | `0x57d860` |
| `FUN_00619b60` | `—` | `0x619b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619b6c` | No | No |  |
| `FUN_00746190` | `—` | `0x746190` | `0x619ba6` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x619bb7` | No | No |  |
| `FUN_006195e0` | `—` | `0x6195e0` | `0x619bfc` | No | No |  |
| `FUN_00619c90` | `—` | `0x619c90` | `0x619c0a` | No | No |  |
| `FUN_007458a0` | `—` | `0x7458a0` | `0x619c1b` | No | No |  |
| `FUN_00619600` | `—` | `0x619600` | `0x619c28` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748739` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74879a` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748847` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748864` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7488ee` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74891c` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e82` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e9c` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745225` | FUN_00745210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619bb7` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748cc2` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748d9b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c64c` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747f32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747fdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747ff9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7482bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d8be` | FUN_0057d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
