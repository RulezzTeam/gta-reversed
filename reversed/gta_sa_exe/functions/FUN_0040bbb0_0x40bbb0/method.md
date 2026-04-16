# Function: `FUN_0040bbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40bbb0` |
| **Signature** | `undefined FUN_0040bbb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x40bbb0\n0x40bbbb"]
    BB1["Block 1\n0x40bcbe\n0x40bd1e"]
    BB2["Block 2\n0x40bd20\n0x40bd20"]
    BB3["Block 3\n0x40bd22\n0x40bd89"]
    BB4["Block 4\n0x40bbc1\n0x40bbc2"]
    BB5["Block 5\n0x40bc67\n0x40bcbd"]
    BB6["Block 6\n0x40bbc8\n0x40bbc9"]
    BB7["Block 7\n0x40bd8e\n0x40bd92"]
    BB8["Block 8\n0x40bbcf\n0x40bbd6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40bbb0 | 0x40bbbb | 0 | 2 |
| 1 | 0x40bcbe | 0x40bd1e | 1 | 2 |
| 2 | 0x40bd20 | 0x40bd20 | 1 | 1 |
| 3 | 0x40bd22 | 0x40bd89 | 2 | 1 |
| 4 | 0x40bbc1 | 0x40bbc2 | 1 | 2 |
| 5 | 0x40bc67 | 0x40bcbd | 1 | 0 |
| 6 | 0x40bbc8 | 0x40bbc9 | 1 | 2 |
| 7 | 0x40bd8e | 0x40bd92 | 2 | 0 |
| 8 | 0x40bbcf | 0x40bbd6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 2 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40baa0, 8) |
| call_arg | callee: (ram, 0x4084b5, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x40baa0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40baa0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040bbb0["FUN_0040bbb0"]
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_0040bbb0
    FUN_00594bf0_caller["FUN_00594bf0"]
    FUN_00594bf0_caller --> FUN_0040bbb0
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_0040bbb0
    FUN_0040baa0_callee["FUN_0040baa0"]
    FUN_0040bbb0 -->|"call"| FUN_0040baa0_callee
    FUN_004084b5_callee["FUN_004084b5"]
    FUN_0040bbb0 -->|"call"| FUN_004084b5_callee
    _rand_callee["_rand"]
    FUN_0040bbb0 -->|"call"| _rand_callee
    FUN_0040baa0_callee["FUN_0040baa0"]
    FUN_0040bbb0 -->|"call"| FUN_0040baa0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040bbb0 -->|"call"| FUN_004087e0_callee
    _rand_callee["_rand"]
    FUN_0040bbb0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0040bbb0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040bbb0 -->|"call"| FUN_00821b40_callee
    FUN_0040baa0_callee["FUN_0040baa0"]
    FUN_0040bbb0 -->|"call"| FUN_0040baa0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040bbb0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040bbb0 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00594bf0` | `—` | `0x594bf0` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040baa0` | `—` | `0x40baa0` | `0x40bbd1` | No | No |  |
| `FUN_004084b5` | `—` | `0x4084b5` | `0x40bbd6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x40bc75` | No | No |  |
| `FUN_0040baa0` | `—` | `0x40baa0` | `0x40bc98` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40bca0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x40bccc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x40bcd6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40bcf4` | No | No |  |
| `FUN_0040baa0` | `—` | `0x40baa0` | `0x40bd52` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40bd5a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40bd75` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594bf5` | FUN_00594bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594c2d` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596601` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
