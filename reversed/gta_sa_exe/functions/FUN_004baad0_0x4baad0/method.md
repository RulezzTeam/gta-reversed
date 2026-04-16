# Function: `FUN_004baad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baad0` |
| **Signature** | `undefined FUN_004baad0(void)` |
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
    BB0["Block 0\n0x4baad0\n0x4baaf6"]
    BB1["Block 1\n0x4babaa\n0x4babaf"]
    BB2["Block 2\n0x4babf0\n0x4bac00"]
    BB3["Block 3\n0x4babb1\n0x4babcb"]
    BB4["Block 4\n0x4babcd\n0x4babe9"]
    BB5["Block 5\n0x4baafc\n0x4baafc"]
    BB6["Block 6\n0x4bab5d\n0x4bab77"]
    BB7["Block 7\n0x4bab79\n0x4baba8"]
    BB8["Block 8\n0x4baafe\n0x4bab03"]
    BB9["Block 9\n0x4bab43\n0x4bab5a"]
    BB10["Block 10\n0x4bab05\n0x4bab0a"]
    BB11["Block 11\n0x4babf0\n0x4bac00"]
    BB12["Block 12\n0x4bab10\n0x4bab28"]
    BB13["Block 13\n0x4babeb\n0x4babeb"]
    BB14["Block 14\n0x4bab2e\n0x4bab3e"]
    BB15["Block 15\n0x4babed\n0x4bac00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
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
| 0 | 0x4baad0 | 0x4baaf6 | 0 | 2 |
| 1 | 0x4babaa | 0x4babaf | 1 | 2 |
| 2 | 0x4babf0 | 0x4bac00 | 1 | 0 |
| 3 | 0x4babb1 | 0x4babcb | 1 | 2 |
| 4 | 0x4babcd | 0x4babe9 | 1 | 1 |
| 5 | 0x4baafc | 0x4baafc | 1 | 2 |
| 6 | 0x4bab5d | 0x4bab77 | 1 | 2 |
| 7 | 0x4bab79 | 0x4baba8 | 1 | 1 |
| 8 | 0x4baafe | 0x4bab03 | 1 | 2 |
| 9 | 0x4bab43 | 0x4bab5a | 1 | 0 |
| 10 | 0x4bab05 | 0x4bab0a | 1 | 2 |
| 11 | 0x4babf0 | 0x4bac00 | 1 | 0 |
| 12 | 0x4bab10 | 0x4bab28 | 1 | 2 |
| 13 | 0x4babeb | 0x4babeb | 3 | 1 |
| 14 | 0x4bab2e | 0x4bab3e | 1 | 1 |
| 15 | 0x4babed | 0x4bac00 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 11 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uVar3` | local | 8 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar7` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004baad0["FUN_004baad0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004baad0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004baad0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004baad0 -->|"call"| FUN_00691fc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004baad0 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004baad0 -->|"call"| FUN_0056e210_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004baad0 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004baad0 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004baad0 -->|"call"| FUN_0056e210_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_004baad0 -->|"call"| FUN_00620e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bab12` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bab39` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bab5f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bab98` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4baba3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4babb3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4babd9` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4babe4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b65` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004baad0 | — | READ | Yes | Yes |
