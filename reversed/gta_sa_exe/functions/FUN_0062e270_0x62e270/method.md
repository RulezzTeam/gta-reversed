# Function: `FUN_0062e270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e270` |
| **Signature** | `undefined FUN_0062e270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x62e270\n0x62e27b"]
    BB1["Block 1\n0x62e284\n0x62e291"]
    BB2["Block 2\n0x62e394\n0x62e399"]
    BB3["Block 3\n0x62e3d5\n0x62e3e6"]
    BB4["Block 4\n0x62e39b\n0x62e39e"]
    BB5["Block 5\n0x62e3bd\n0x62e3d2"]
    BB6["Block 6\n0x62e3a0\n0x62e3a3"]
    BB7["Block 7\n0x62e3a5\n0x62e3ba"]
    BB8["Block 8\n0x62e297\n0x62e297"]
    BB9["Block 9\n0x62e336\n0x62e346"]
    BB10["Block 10\n0x62e348\n0x62e350"]
    BB11["Block 11\n0x62e352\n0x62e365"]
    BB12["Block 12\n0x62e367\n0x62e36a"]
    BB13["Block 13\n0x62e380\n0x62e391"]
    BB14["Block 14\n0x62e36c\n0x62e37d"]
    BB15["Block 15\n0x62e29d\n0x62e2a2"]
    BB16["Block 16\n0x62e31e\n0x62e333"]
    BB17["Block 17\n0x62e2a4\n0x62e2a9"]
    BB18["Block 18\n0x62e2e8\n0x62e2f4"]
    BB19["Block 19\n0x62e2f6\n0x62e303"]
    BB20["Block 20\n0x62e30a\n0x62e31b"]
    BB21["Block 21\n0x62e2ab\n0x62e2ae"]
    BB22["Block 22\n0x62e3e8\n0x62e3ec"]
    BB23["Block 23\n0x62e2b4\n0x62e2c4"]
    BB24["Block 24\n0x62e2d7\n0x62e2e5"]
    BB25["Block 25\n0x62e2c6\n0x62e2d4"]
    BB26["Block 26\n0x62e27d\n0x62e281"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e270 | 0x62e27b | 0 | 2 |
| 1 | 0x62e284 | 0x62e291 | 1 | 2 |
| 2 | 0x62e394 | 0x62e399 | 1 | 2 |
| 3 | 0x62e3d5 | 0x62e3e6 | 1 | 1 |
| 4 | 0x62e39b | 0x62e39e | 1 | 2 |
| 5 | 0x62e3bd | 0x62e3d2 | 1 | 0 |
| 6 | 0x62e3a0 | 0x62e3a3 | 1 | 2 |
| 7 | 0x62e3a5 | 0x62e3ba | 1 | 0 |
| 8 | 0x62e297 | 0x62e297 | 1 | 2 |
| 9 | 0x62e336 | 0x62e346 | 1 | 2 |
| 10 | 0x62e348 | 0x62e350 | 1 | 2 |
| 11 | 0x62e352 | 0x62e365 | 1 | 2 |
| 12 | 0x62e367 | 0x62e36a | 1 | 2 |
| 13 | 0x62e380 | 0x62e391 | 4 | 0 |
| 14 | 0x62e36c | 0x62e37d | 1 | 0 |
| 15 | 0x62e29d | 0x62e2a2 | 1 | 2 |
| 16 | 0x62e31e | 0x62e333 | 1 | 0 |
| 17 | 0x62e2a4 | 0x62e2a9 | 1 | 2 |
| 18 | 0x62e2e8 | 0x62e2f4 | 1 | 2 |
| 19 | 0x62e2f6 | 0x62e303 | 1 | 1 |
| 20 | 0x62e30a | 0x62e31b | 2 | 0 |
| 21 | 0x62e2ab | 0x62e2ae | 1 | 2 |
| 22 | 0x62e3e8 | 0x62e3ec | 3 | 0 |
| 23 | 0x62e2b4 | 0x62e2c4 | 1 | 2 |
| 24 | 0x62e2d7 | 0x62e2e5 | 1 | 0 |
| 25 | 0x62e2c6 | 0x62e2d4 | 1 | 0 |
| 26 | 0x62e27d | 0x62e281 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062e270["FUN_0062e270"]
    None_callee[""]
    FUN_0062e270 --->|"indirect"| None_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e270 -->|"call"| FUN_00629080_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62e289` | Yes | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e2cb` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e2dc` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e312` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e32a` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e374` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e388` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e3b1` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e3c9` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e3e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86da10` | — | — | DATA | No | Yes |
