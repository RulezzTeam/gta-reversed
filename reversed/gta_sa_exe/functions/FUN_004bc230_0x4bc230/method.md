# Function: `FUN_004bc230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc230` |
| **Signature** | `undefined FUN_004bc230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc230\n0x4bc252"]
    BB1["Block 1\n0x4bc35d\n0x4bc36d"]
    BB2["Block 2\n0x4bc258\n0x4bc261"]
    BB3["Block 3\n0x4bc2b5\n0x4bc2c0"]
    BB4["Block 4\n0x4bc318\n0x4bc330"]
    BB5["Block 5\n0x4bc332\n0x4bc356"]
    BB6["Block 6\n0x4bc2c2\n0x4bc2d0"]
    BB7["Block 7\n0x4bc2fe\n0x4bc315"]
    BB8["Block 8\n0x4bc2d2\n0x4bc2ea"]
    BB9["Block 9\n0x4bc2ec\n0x4bc2fc"]
    BB10["Block 10\n0x4bc263\n0x4bc268"]
    BB11["Block 11\n0x4bc35d\n0x4bc36d"]
    BB12["Block 12\n0x4bc26e\n0x4bc286"]
    BB13["Block 13\n0x4bc358\n0x4bc358"]
    BB14["Block 14\n0x4bc28c\n0x4bc2b0"]
    BB15["Block 15\n0x4bc35a\n0x4bc36d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc230 | 0x4bc252 | 0 | 2 |
| 1 | 0x4bc35d | 0x4bc36d | 1 | 0 |
| 2 | 0x4bc258 | 0x4bc261 | 1 | 2 |
| 3 | 0x4bc2b5 | 0x4bc2c0 | 1 | 2 |
| 4 | 0x4bc318 | 0x4bc330 | 1 | 2 |
| 5 | 0x4bc332 | 0x4bc356 | 1 | 1 |
| 6 | 0x4bc2c2 | 0x4bc2d0 | 1 | 2 |
| 7 | 0x4bc2fe | 0x4bc315 | 1 | 0 |
| 8 | 0x4bc2d2 | 0x4bc2ea | 1 | 2 |
| 9 | 0x4bc2ec | 0x4bc2fc | 1 | 1 |
| 10 | 0x4bc263 | 0x4bc268 | 1 | 2 |
| 11 | 0x4bc35d | 0x4bc36d | 1 | 0 |
| 12 | 0x4bc26e | 0x4bc286 | 1 | 2 |
| 13 | 0x4bc358 | 0x4bc358 | 3 | 1 |
| 14 | 0x4bc28c | 0x4bc2b0 | 1 | 1 |
| 15 | 0x4bc35a | 0x4bc36d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc230["FUN_004bc230"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bc230
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc230 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bc230 -->|"call"| FUN_0065c430_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004bc230 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc230 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8920_callee["FUN_004b8920"]
    FUN_004bc230 -->|"call"| FUN_004b8920_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc230 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bc230 -->|"call"| FUN_0065c430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc270` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bc2ab` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4bc2c9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc2d4` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4bc2f7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc31a` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bc351` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3ca3` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bc230 | — | READ | Yes | Yes |
