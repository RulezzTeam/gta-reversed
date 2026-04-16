# Function: `FUN_006d2d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2d50` |
| **Signature** | `undefined FUN_006d2d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2d50\n0x6d2d5e"]
    BB1["Block 1\n0x6d2d60\n0x6d2d71"]
    BB2["Block 2\n0x6d2fec\n0x6d2ff0"]
    BB3["Block 3\n0x6d2d77\n0x6d2d7d"]
    BB4["Block 4\n0x6d2d7f\n0x6d2db1"]
    BB5["Block 5\n0x6d2db4\n0x6d2dc5"]
    BB6["Block 6\n0x6d2dc7\n0x6d2df7"]
    BB7["Block 7\n0x6d2dfa\n0x6d2e0b"]
    BB8["Block 8\n0x6d2e43\n0x6d2e54"]
    BB9["Block 9\n0x6d2e56\n0x6d2e86"]
    BB10["Block 10\n0x6d2e89\n0x6d2e9a"]
    BB11["Block 11\n0x6d2e9c\n0x6d2ead"]
    BB12["Block 12\n0x6d2eaf\n0x6d2ecd"]
    BB13["Block 13\n0x6d2fec\n0x6d2ff0"]
    BB14["Block 14\n0x6d2ed3\n0x6d2f03"]
    BB15["Block 15\n0x6d2f06\n0x6d2f17"]
    BB16["Block 16\n0x6d2f19\n0x6d2f2a"]
    BB17["Block 17\n0x6d2f2c\n0x6d2f4a"]
    BB18["Block 18\n0x6d2fec\n0x6d2ff0"]
    BB19["Block 19\n0x6d2f50\n0x6d2f80"]
    BB20["Block 20\n0x6d2f83\n0x6d2f94"]
    BB21["Block 21\n0x6d2f9a\n0x6d2fab"]
    BB22["Block 22\n0x6d2fb1\n0x6d2fb8"]
    BB23["Block 23\n0x6d2fbe\n0x6d2ff0"]
    BB24["Block 24\n0x6d2e0d\n0x6d2e34"]
    BB25["Block 25\n0x6d2e39\n0x6d2e40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2d50 | 0x6d2d5e | 0 | 2 |
| 1 | 0x6d2d60 | 0x6d2d71 | 1 | 2 |
| 2 | 0x6d2fec | 0x6d2ff0 | 1 | 0 |
| 3 | 0x6d2d77 | 0x6d2d7d | 2 | 2 |
| 4 | 0x6d2d7f | 0x6d2db1 | 1 | 0 |
| 5 | 0x6d2db4 | 0x6d2dc5 | 1 | 2 |
| 6 | 0x6d2dc7 | 0x6d2df7 | 1 | 0 |
| 7 | 0x6d2dfa | 0x6d2e0b | 1 | 2 |
| 8 | 0x6d2e43 | 0x6d2e54 | 1 | 2 |
| 9 | 0x6d2e56 | 0x6d2e86 | 1 | 0 |
| 10 | 0x6d2e89 | 0x6d2e9a | 1 | 2 |
| 11 | 0x6d2e9c | 0x6d2ead | 1 | 2 |
| 12 | 0x6d2eaf | 0x6d2ecd | 1 | 2 |
| 13 | 0x6d2fec | 0x6d2ff0 | 1 | 0 |
| 14 | 0x6d2ed3 | 0x6d2f03 | 2 | 0 |
| 15 | 0x6d2f06 | 0x6d2f17 | 1 | 2 |
| 16 | 0x6d2f19 | 0x6d2f2a | 1 | 2 |
| 17 | 0x6d2f2c | 0x6d2f4a | 1 | 2 |
| 18 | 0x6d2fec | 0x6d2ff0 | 1 | 0 |
| 19 | 0x6d2f50 | 0x6d2f80 | 2 | 0 |
| 20 | 0x6d2f83 | 0x6d2f94 | 1 | 2 |
| 21 | 0x6d2f9a | 0x6d2fab | 1 | 2 |
| 22 | 0x6d2fb1 | 0x6d2fb8 | 1 | 2 |
| 23 | 0x6d2fbe | 0x6d2ff0 | 1 | 0 |
| 24 | 0x6d2e0d | 0x6d2e34 | 1 | 1 |
| 25 | 0x6d2e39 | 0x6d2e40 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `fVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e6f0, 8) |
| call_arg | callee: (ram, 0x49fb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e910, 8) |
| call_arg | callee: (ram, 0x49ff20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e930, 8) |
| call_arg | callee: (ram, 0x4a0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e950, 8) |
| call_arg | callee: (ram, 0x4a03c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e970, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x4a09c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e990, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x4a0610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e9b0, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x49fb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2d50["FUN_006d2d50"]
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_006d2d50
    FUN_0055e6f0_callee["FUN_0055e6f0"]
    FUN_006d2d50 -->|"call"| FUN_0055e6f0_callee
    FUN_0049fb30_callee["FUN_0049fb30"]
    FUN_006d2d50 -->|"call"| FUN_0049fb30_callee
    FUN_0055e910_callee["FUN_0055e910"]
    FUN_006d2d50 -->|"call"| FUN_0055e910_callee
    FUN_0049ff20_callee["FUN_0049ff20"]
    FUN_006d2d50 -->|"call"| FUN_0049ff20_callee
    FUN_0055e930_callee["FUN_0055e930"]
    FUN_006d2d50 -->|"call"| FUN_0055e930_callee
    FUN_004a0170_callee["FUN_004a0170"]
    FUN_006d2d50 -->|"call"| FUN_004a0170_callee
    FUN_0055e950_callee["FUN_0055e950"]
    FUN_006d2d50 -->|"call"| FUN_0055e950_callee
    FUN_004a03c0_callee["FUN_004a03c0"]
    FUN_006d2d50 -->|"call"| FUN_004a03c0_callee
    FUN_0055e970_callee["FUN_0055e970"]
    FUN_006d2d50 -->|"call"| FUN_0055e970_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006d2d50 -->|"call"| FUN_0041bd90_callee
    FUN_004a09c0_callee["FUN_004a09c0"]
    FUN_006d2d50 -->|"call"| FUN_004a09c0_callee
    FUN_0055e990_callee["FUN_0055e990"]
    FUN_006d2d50 -->|"call"| FUN_0055e990_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006d2d50 -->|"call"| FUN_0041bd90_callee
    FUN_004a0610_callee["FUN_004a0610"]
    FUN_006d2d50 -->|"call"| FUN_004a0610_callee
    FUN_0055e9b0_callee["FUN_0055e9b0"]
    FUN_006d2d50 -->|"call"| FUN_0055e9b0_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_006d2d50 -->|"call"| FUN_0072ddb0_callee
    FUN_0049fb30_callee["FUN_0049fb30"]
    FUN_006d2d50 -->|"call"| FUN_0049fb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006de886` | `—` | `0x6de886` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e6f0` | `—` | `0x55e6f0` | `0x6d2d6a` | No | No |  |
| `FUN_0049fb30` | `—` | `0x49fb30` | `0x6d2da8` | No | No |  |
| `FUN_0055e910` | `—` | `0x55e910` | `0x6d2dbe` | No | No |  |
| `FUN_0049ff20` | `—` | `0x49ff20` | `0x6d2dee` | No | No |  |
| `FUN_0055e930` | `—` | `0x55e930` | `0x6d2e04` | No | No |  |
| `FUN_004a0170` | `—` | `0x4a0170` | `0x6d2e34` | No | No |  |
| `FUN_0055e950` | `—` | `0x55e950` | `0x6d2e4d` | No | No |  |
| `FUN_004a03c0` | `—` | `0x4a03c0` | `0x6d2e7d` | No | No |  |
| `FUN_0055e970` | `—` | `0x55e970` | `0x6d2e93` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6d2eba` | No | No |  |
| `FUN_004a09c0` | `—` | `0x4a09c0` | `0x6d2efa` | No | No |  |
| `FUN_0055e990` | `—` | `0x55e990` | `0x6d2f10` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6d2f37` | No | No |  |
| `FUN_004a0610` | `—` | `0x4a0610` | `0x6d2f77` | No | No |  |
| `FUN_0055e9b0` | `—` | `0x55e9b0` | `0x6d2f8d` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x6d2fb1` | No | No |  |
| `FUN_0049fb30` | `—` | `0x49fb30` | `0x6d2fe7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6debe4` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ded01` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6def37` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df1a5` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
