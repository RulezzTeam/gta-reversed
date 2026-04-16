# Function: `FUN_004eb180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb180` |
| **Signature** | `undefined FUN_004eb180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb180\n0x4eb19e"]
    BB1["Block 1\n0x4eb1a0\n0x4eb1b1"]
    BB2["Block 2\n0x4eb1b3\n0x4eb1c6"]
    BB3["Block 3\n0x4eb346\n0x4eb348"]
    BB4["Block 4\n0x4eb359\n0x4eb368"]
    BB5["Block 5\n0x4eb36a\n0x4eb375"]
    BB6["Block 6\n0x4eb37a\n0x4eb38c"]
    BB7["Block 7\n0x4eb38e\n0x4eb399"]
    BB8["Block 8\n0x4eb39e\n0x4eb3a1"]
    BB9["Block 9\n0x4eb3a7\n0x4eb3bc"]
    BB10["Block 10\n0x4eb1cc\n0x4eb1cf"]
    BB11["Block 11\n0x4eb1d1\n0x4eb1fa"]
    BB12["Block 12\n0x4eb200\n0x4eb20f"]
    BB13["Block 13\n0x4eb215\n0x4eb22a"]
    BB14["Block 14\n0x4eb297\n0x4eb29b"]
    BB15["Block 15\n0x4eb297\n0x4eb29b"]
    BB16["Block 16\n0x4eb22d\n0x4eb23c"]
    BB17["Block 17\n0x4eb23e\n0x4eb252"]
    BB18["Block 18\n0x4eb255\n0x4eb264"]
    BB19["Block 19\n0x4eb29e\n0x4eb2c7"]
    BB20["Block 20\n0x4eb2c9\n0x4eb2de"]
    BB21["Block 21\n0x4eb2e1\n0x4eb2f5"]
    BB22["Block 22\n0x4eb2fb\n0x4eb305"]
    BB23["Block 23\n0x4eb307\n0x4eb312"]
    BB24["Block 24\n0x4eb317\n0x4eb329"]
    BB25["Block 25\n0x4eb32f\n0x4eb343"]
    BB26["Block 26\n0x4eb297\n0x4eb29b"]
    BB27["Block 27\n0x4eb26b\n0x4eb275"]
    BB28["Block 28\n0x4eb280\n0x4eb282"]
    BB29["Block 29\n0x4eb287\n0x4eb29b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb180 | 0x4eb19e | 0 | 1 |
| 1 | 0x4eb1a0 | 0x4eb1b1 | 2 | 2 |
| 2 | 0x4eb1b3 | 0x4eb1c6 | 1 | 2 |
| 3 | 0x4eb346 | 0x4eb348 | 1 | 2 |
| 4 | 0x4eb359 | 0x4eb368 | 1 | 2 |
| 5 | 0x4eb36a | 0x4eb375 | 1 | 1 |
| 6 | 0x4eb37a | 0x4eb38c | 2 | 2 |
| 7 | 0x4eb38e | 0x4eb399 | 1 | 1 |
| 8 | 0x4eb39e | 0x4eb3a1 | 2 | 2 |
| 9 | 0x4eb3a7 | 0x4eb3bc | 1 | 0 |
| 10 | 0x4eb1cc | 0x4eb1cf | 1 | 2 |
| 11 | 0x4eb1d1 | 0x4eb1fa | 1 | 2 |
| 12 | 0x4eb200 | 0x4eb20f | 1 | 2 |
| 13 | 0x4eb215 | 0x4eb22a | 1 | 0 |
| 14 | 0x4eb297 | 0x4eb29b | 1 | 0 |
| 15 | 0x4eb297 | 0x4eb29b | 1 | 0 |
| 16 | 0x4eb22d | 0x4eb23c | 1 | 2 |
| 17 | 0x4eb23e | 0x4eb252 | 1 | 0 |
| 18 | 0x4eb255 | 0x4eb264 | 1 | 2 |
| 19 | 0x4eb29e | 0x4eb2c7 | 1 | 2 |
| 20 | 0x4eb2c9 | 0x4eb2de | 1 | 0 |
| 21 | 0x4eb2e1 | 0x4eb2f5 | 1 | 2 |
| 22 | 0x4eb2fb | 0x4eb305 | 1 | 2 |
| 23 | 0x4eb307 | 0x4eb312 | 1 | 1 |
| 24 | 0x4eb317 | 0x4eb329 | 2 | 2 |
| 25 | 0x4eb32f | 0x4eb343 | 1 | 0 |
| 26 | 0x4eb297 | 0x4eb29b | 1 | 0 |
| 27 | 0x4eb26b | 0x4eb275 | 2 | 2 |
| 28 | 0x4eb280 | 0x4eb282 | 2 | 1 |
| 29 | 0x4eb287 | 0x4eb29b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 10 |
| `cVar6` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uStack_14` | local | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4e96c0, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb180["FUN_004eb180"]
    FUN_004eb3c0_caller["FUN_004eb3c0"]
    FUN_004eb3c0_caller --> FUN_004eb180
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004e96c0_callee["FUN_004e96c0"]
    FUN_004eb180 -->|"call"| FUN_004e96c0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eb180 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eb180 -->|"call"| thunk_FUN_004020d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb1b8` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb1dd` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb1ee` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb205` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb221` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb232` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb249` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb25a` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb26b` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb282` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb292` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb2a9` | No | Yes | FUN_004020d0 |
| `FUN_004e96c0` | `—` | `0x4e96c0` | `0x4eb2c0` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb2d5` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb2e6` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb2fb` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb312` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb322` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb33a` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb35e` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb375` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb385` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb399` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb3b3` | No | Yes | FUN_004020d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb4f6` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
