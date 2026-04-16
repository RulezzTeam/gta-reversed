# Function: `FUN_004b3210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3210` |
| **Signature** | `undefined FUN_004b3210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3210\n0x4b3224"]
    BB1["Block 1\n0x4b3226\n0x4b322c"]
    BB2["Block 2\n0x4b322e\n0x4b3232"]
    BB3["Block 3\n0x4b339c\n0x4b339f"]
    BB4["Block 4\n0x4b3238\n0x4b325e"]
    BB5["Block 5\n0x4b3260\n0x4b3265"]
    BB6["Block 6\n0x4b3267\n0x4b3269"]
    BB7["Block 7\n0x4b326b\n0x4b326e"]
    BB8["Block 8\n0x4b3270\n0x4b3276"]
    BB9["Block 9\n0x4b3279\n0x4b327c"]
    BB10["Block 10\n0x4b3282\n0x4b3286"]
    BB11["Block 11\n0x4b3288\n0x4b328b"]
    BB12["Block 12\n0x4b328d\n0x4b32a6"]
    BB13["Block 13\n0x4b32a8\n0x4b32aa"]
    BB14["Block 14\n0x4b32b0\n0x4b32c6"]
    BB15["Block 15\n0x4b339c\n0x4b339f"]
    BB16["Block 16\n0x4b32e8\n0x4b32fc"]
    BB17["Block 17\n0x4b3302\n0x4b3325"]
    BB18["Block 18\n0x4b3327\n0x4b332b"]
    BB19["Block 19\n0x4b332d\n0x4b3346"]
    BB20["Block 20\n0x4b3349\n0x4b3357"]
    BB21["Block 21\n0x4b3359\n0x4b3368"]
    BB22["Block 22\n0x4b336e\n0x4b3387"]
    BB23["Block 23\n0x4b32cc\n0x4b32e5"]
    BB24["Block 24\n0x4b339c\n0x4b339f"]
    BB25["Block 25\n0x4b338a\n0x4b339f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3210 | 0x4b3224 | 0 | 2 |
| 1 | 0x4b3226 | 0x4b322c | 1 | 2 |
| 2 | 0x4b322e | 0x4b3232 | 1 | 2 |
| 3 | 0x4b339c | 0x4b339f | 1 | 0 |
| 4 | 0x4b3238 | 0x4b325e | 3 | 2 |
| 5 | 0x4b3260 | 0x4b3265 | 1 | 2 |
| 6 | 0x4b3267 | 0x4b3269 | 1 | 2 |
| 7 | 0x4b326b | 0x4b326e | 1 | 2 |
| 8 | 0x4b3270 | 0x4b3276 | 3 | 1 |
| 9 | 0x4b3279 | 0x4b327c | 3 | 2 |
| 10 | 0x4b3282 | 0x4b3286 | 1 | 2 |
| 11 | 0x4b3288 | 0x4b328b | 1 | 2 |
| 12 | 0x4b328d | 0x4b32a6 | 1 | 2 |
| 13 | 0x4b32a8 | 0x4b32aa | 1 | 1 |
| 14 | 0x4b32b0 | 0x4b32c6 | 2 | 2 |
| 15 | 0x4b339c | 0x4b339f | 1 | 0 |
| 16 | 0x4b32e8 | 0x4b32fc | 2 | 2 |
| 17 | 0x4b3302 | 0x4b3325 | 1 | 2 |
| 18 | 0x4b3327 | 0x4b332b | 1 | 2 |
| 19 | 0x4b332d | 0x4b3346 | 1 | 0 |
| 20 | 0x4b3349 | 0x4b3357 | 1 | 2 |
| 21 | 0x4b3359 | 0x4b3368 | 1 | 2 |
| 22 | 0x4b336e | 0x4b3387 | 2 | 0 |
| 23 | 0x4b32cc | 0x4b32e5 | 2 | 0 |
| 24 | 0x4b339c | 0x4b339f | 1 | 0 |
| 25 | 0x4b338a | 0x4b339f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fVar1` | local | 2 |
| `fVar3` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ad610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000179, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000191, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100001ad, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3210["FUN_004b3210"]
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_004b3210
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b3210 -->|"call"| FUN_005df8f0_callee
    FUN_004ad610_callee["FUN_004ad610"]
    FUN_004b3210 -->|"call"| FUN_004ad610_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004b3210 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004b3210 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004b3210 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b321b` | No | No |  |
| `FUN_004ad610` | `—` | `0x4ad610` | `0x4b324b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4b32dc` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4b333d` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4b337e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5b27` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
