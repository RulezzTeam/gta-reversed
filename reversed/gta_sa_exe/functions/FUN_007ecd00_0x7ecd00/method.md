# Function: `FUN_007ecd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecd00` |
| **Signature** | `undefined FUN_007ecd00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecd00\n0x7ecd0a"]
    BB1["Block 1\n0x7ecd0c\n0x7ecd14"]
    BB2["Block 2\n0x7ecd15\n0x7ecd25"]
    BB3["Block 3\n0x7ecde0\n0x7ece06"]
    BB4["Block 4\n0x7ecdca\n0x7ecddf"]
    BB5["Block 5\n0x7ecd8a\n0x7ecd94"]
    BB6["Block 6\n0x7ecd96\n0x7ecdbf"]
    BB7["Block 7\n0x7ecdc0\n0x7ecdc9"]
    BB8["Block 8\n0x7ecd2c\n0x7ecd44"]
    BB9["Block 9\n0x7ecd46\n0x7ecd58"]
    BB10["Block 10\n0x7ecd5a\n0x7ecd77"]
    BB11["Block 11\n0x7ecd7a\n0x7ecd81"]
    BB12["Block 12\n0x7ecd82\n0x7ecd89"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecd00 | 0x7ecd0a | 0 | 2 |
| 1 | 0x7ecd0c | 0x7ecd14 | 1 | 0 |
| 2 | 0x7ecd15 | 0x7ecd25 | 1 | 4 |
| 3 | 0x7ecde0 | 0x7ece06 | 1 | 0 |
| 4 | 0x7ecdca | 0x7ecddf | 1 | 0 |
| 5 | 0x7ecd8a | 0x7ecd94 | 1 | 2 |
| 6 | 0x7ecd96 | 0x7ecdbf | 1 | 0 |
| 7 | 0x7ecdc0 | 0x7ecdc9 | 1 | 0 |
| 8 | 0x7ecd2c | 0x7ecd44 | 1 | 2 |
| 9 | 0x7ecd46 | 0x7ecd58 | 1 | 2 |
| 10 | 0x7ecd5a | 0x7ecd77 | 1 | 1 |
| 11 | 0x7ecd7a | 0x7ecd81 | 2 | 0 |
| 12 | 0x7ecd82 | 0x7ecd89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ecd00["FUN_007ecd00"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_007ecd00
    FUN_00808980_caller["FUN_00808980"]
    FUN_00808980_caller --> FUN_007ecd00
    FUN_00808ef0_caller["FUN_00808ef0"]
    FUN_00808ef0_caller --> FUN_007ecd00
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_007ecd00
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_007ecd00
    FUN_00752060_caller["FUN_00752060"]
    FUN_00752060_caller --> FUN_007ecd00
    FUN_007ed2d0_caller["FUN_007ed2d0"]
    FUN_007ed2d0_caller --> FUN_007ecd00
    FUN_0080a510_caller["FUN_0080a510"]
    FUN_0080a510_caller --> FUN_007ecd00
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_007ecd00
    FUN_00731150_caller["FUN_00731150"]
    FUN_00731150_caller --> FUN_007ecd00
    FUN_00808c10_caller["FUN_00808c10"]
    FUN_00808c10_caller --> FUN_007ecd00
    None_callee[""]
    FUN_007ecd00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ecd00 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecd00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecd00 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecd00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecd00 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ecd00 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecd00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecd00 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00808980` | `—` | `0x808980` |
| `FUN_00808ef0` | `—` | `0x808ef0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_00752060` | `—` | `0x752060` |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` |
| `FUN_0080a510` | `—` | `0x80a510` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_00731150` | `—` | `0x731150` |
| `FUN_00808c10` | `—` | `0x808c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecd39` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecd4d` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecd64` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecd72` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecda3` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecdb1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecdcf` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecdea` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecdf8` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e643` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731162` | FUN_00731150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed307` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808a0d` | FUN_00808980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c57` | FUN_00808c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a56d` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce1f8` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b07f6` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc46` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7386` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c73f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c74c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520b8` | FUN_00752060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808f48` | FUN_00808ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
