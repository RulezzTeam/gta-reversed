# Function: `FUN_00454d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454d20` |
| **Signature** | `undefined FUN_00454d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x454d20\n0x454d2d"]
    BB1["Block 1\n0x454e6b\n0x454e71"]
    BB2["Block 2\n0x454d33\n0x454d3e"]
    BB3["Block 3\n0x454d40\n0x454d47"]
    BB4["Block 4\n0x454e6b\n0x454e71"]
    BB5["Block 5\n0x454d4d\n0x454d54"]
    BB6["Block 6\n0x454e6b\n0x454e71"]
    BB7["Block 7\n0x454d5a\n0x454d61"]
    BB8["Block 8\n0x454e6b\n0x454e71"]
    BB9["Block 9\n0x454d67\n0x454d6b"]
    BB10["Block 10\n0x454d6d\n0x454d79"]
    BB11["Block 11\n0x454e6b\n0x454e71"]
    BB12["Block 12\n0x454d7f\n0x454d8a"]
    BB13["Block 13\n0x454d90\n0x454d97"]
    BB14["Block 14\n0x454d9d\n0x454dd5"]
    BB15["Block 15\n0x454e6b\n0x454e71"]
    BB16["Block 16\n0x454ddb\n0x454e32"]
    BB17["Block 17\n0x454e6b\n0x454e71"]
    BB18["Block 18\n0x454e34\n0x454e3b"]
    BB19["Block 19\n0x454e3d\n0x454e41"]
    BB20["Block 20\n0x454e43\n0x454e49"]
    BB21["Block 21\n0x454e6b\n0x454e71"]
    BB22["Block 22\n0x454e4b\n0x454e52"]
    BB23["Block 23\n0x454e54\n0x454e69"]
    BB24["Block 24\n0x454e6b\n0x454e71"]
    BB25["Block 25\n0x454e72\n0x454e78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454d20 | 0x454d2d | 0 | 2 |
| 1 | 0x454e6b | 0x454e71 | 1 | 0 |
| 2 | 0x454d33 | 0x454d3e | 1 | 2 |
| 3 | 0x454d40 | 0x454d47 | 1 | 2 |
| 4 | 0x454e6b | 0x454e71 | 1 | 0 |
| 5 | 0x454d4d | 0x454d54 | 1 | 2 |
| 6 | 0x454e6b | 0x454e71 | 1 | 0 |
| 7 | 0x454d5a | 0x454d61 | 1 | 2 |
| 8 | 0x454e6b | 0x454e71 | 1 | 0 |
| 9 | 0x454d67 | 0x454d6b | 2 | 2 |
| 10 | 0x454d6d | 0x454d79 | 1 | 2 |
| 11 | 0x454e6b | 0x454e71 | 1 | 0 |
| 12 | 0x454d7f | 0x454d8a | 2 | 2 |
| 13 | 0x454d90 | 0x454d97 | 1 | 2 |
| 14 | 0x454d9d | 0x454dd5 | 1 | 2 |
| 15 | 0x454e6b | 0x454e71 | 1 | 0 |
| 16 | 0x454ddb | 0x454e32 | 1 | 2 |
| 17 | 0x454e6b | 0x454e71 | 1 | 0 |
| 18 | 0x454e34 | 0x454e3b | 3 | 2 |
| 19 | 0x454e3d | 0x454e41 | 1 | 2 |
| 20 | 0x454e43 | 0x454e49 | 1 | 2 |
| 21 | 0x454e6b | 0x454e71 | 1 | 0 |
| 22 | 0x454e4b | 0x454e52 | 3 | 2 |
| 23 | 0x454e54 | 0x454e69 | 1 | 2 |
| 24 | 0x454e6b | 0x454e71 | 1 | 0 |
| 25 | 0x454e72 | 0x454e78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 2 |
| `puVar5` | local | 2 |
| `uStack_1c` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_24` | local | 15 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x56d2a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56d200, 8) |
| call_arg | callee: (ram, 0x4549a0, 8) |
| call_arg | callee: (ram, 0x4549a0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x454ae0, 8) |
| call_arg | callee: (ram, 0x73b240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00454d20["FUN_00454d20"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> FUN_00454d20
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_00454d20
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00454d20 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_00454d20 -->|"call"| thunk_FUN_015635c0_callee
    FUN_0056d2a0_callee["FUN_0056d2a0"]
    FUN_00454d20 -->|"call"| FUN_0056d2a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00454d20 -->|"call"| FUN_0056e210_callee
    FUN_0056d200_callee["FUN_0056d200"]
    FUN_00454d20 -->|"call"| FUN_0056d200_callee
    FUN_004549a0_callee["FUN_004549a0"]
    FUN_00454d20 -->|"call"| FUN_004549a0_callee
    FUN_004549a0_callee["FUN_004549a0"]
    FUN_00454d20 -->|"call"| FUN_004549a0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00454d20 -->|"call"| FUN_0040fe60_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00454d20 -->|"call"| thunk_FUN_0156cf30_callee
    thunk_FUN_00401527_callee["thunk_FUN_00401527"]
    FUN_00454d20 -->|"call"| thunk_FUN_00401527_callee
    FUN_0073b240_callee["FUN_0073b240"]
    FUN_00454d20 -->|"call"| FUN_0073b240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x454d40` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x454d4d` | No | Yes | FUN_015635c0 |
| `FUN_0056d2a0` | `—` | `0x56d2a0` | `0x454d5a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x454d6f` | No | No |  |
| `FUN_0056d200` | `—` | `0x56d200` | `0x454d90` | No | No |  |
| `FUN_004549a0` | `—` | `0x4549a0` | `0x454da4` | No | No |  |
| `FUN_004549a0` | `—` | `0x4549a0` | `0x454dff` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x454e0a` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x454e4b` | No | Yes | FUN_0156cf30 |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x454e59` | No | Yes | FUN_00401527 |
| `FUN_0073b240` | `—` | `0x73b240` | `0x454e5f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456963` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45585a` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f851` | — | FUN_00454d20 | — | READ | Yes | Yes |
