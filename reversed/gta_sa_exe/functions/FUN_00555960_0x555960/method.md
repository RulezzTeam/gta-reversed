# Function: `FUN_00555960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555960` |
| **Signature** | `undefined FUN_00555960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x555960\n0x555a15"]
    BB1["Block 1\n0x555a19\n0x555a19"]
    BB2["Block 2\n0x555a1b\n0x555a1c"]
    BB3["Block 3\n0x555a27\n0x555a32"]
    BB4["Block 4\n0x555a1e\n0x555a25"]
    BB5["Block 5\n0x555a3b\n0x555a44"]
    BB6["Block 6\n0x555a46\n0x555a49"]
    BB7["Block 7\n0x555a4c\n0x555a8b"]
    BB8["Block 8\n0x555b18\n0x555b96"]
    BB9["Block 9\n0x555a91\n0x555b13"]
    BB10["Block 10\n0x555b9a\n0x555ca6"]
    BB11["Block 11\n0x555a19\n0x555a19"]
    BB0 -->|"fallthrough"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555960 | 0x555a15 | 0 | 1 |
| 1 | 0x555a19 | 0x555a19 | 2 | 2 |
| 2 | 0x555a1b | 0x555a1c | 1 | 2 |
| 3 | 0x555a27 | 0x555a32 | 1 | 1 |
| 4 | 0x555a1e | 0x555a25 | 1 | 1 |
| 5 | 0x555a3b | 0x555a44 | 2 | 2 |
| 6 | 0x555a46 | 0x555a49 | 1 | 1 |
| 7 | 0x555a4c | 0x555a8b | 2 | 2 |
| 8 | 0x555b18 | 0x555b96 | 1 | 1 |
| 9 | 0x555a91 | 0x555b13 | 1 | 1 |
| 10 | 0x555b9a | 0x555ca6 | 2 | 0 |
| 11 | 0x555a19 | 0x555a19 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_80` | local | 7 |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_6c` | local | 4 |
| `fStack_70` | local | 3 |
| `fStack_84` | local | 5 |
| `fStack_88` | local | 5 |
| `fStack_8c` | local | 5 |
| `fStack_90` | local | 5 |
| `fStack_94` | local | 5 |
| `fStack_98` | local | 5 |
| `fStack_9c` | local | 5 |
| `fStack_a0` | local | 5 |
| `fStack_a4` | local | 5 |
| `fStack_a8` | local | 5 |
| `fStack_ac` | local | 5 |
| `fStack_b0` | local | 5 |
| `fStack_b8` | local | 5 |
| `fStack_bc` | local | 5 |
| `fStack_c` | local | 2 |
| `fStack_c4` | local | 4 |
| `fVar1` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pfVar5` | local | 3 |
| `uStack_b4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x72cae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00555960["FUN_00555960"]
    FUN_00555cb0_caller["FUN_00555cb0"]
    FUN_00555cb0_caller --> FUN_00555960
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_00555960
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00555960 -->|"call"| thunk_FUN_00408258_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00555960 -->|"call"| FUN_007edd90_callee
    FUN_0072cae0_callee["FUN_0072cae0"]
    FUN_00555960 -->|"call"| FUN_0072cae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00555cb0` | `—` | `0x555cb0` |
| `FUN_00570aab` | `—` | `0x570aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x555a27` | No | Yes | FUN_00408258 |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x555bf7` | No | No |  |
| `FUN_0072cae0` | `—` | `0x72cae0` | `0x555c9b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555da7` | FUN_00555cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b69` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
