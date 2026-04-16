# Function: `FUN_00835e89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835e89` |
| **Signature** | `undefined FUN_00835e89(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x835e89\n0x835eb6"]
    BB1["Block 1\n0x835eb8\n0x835eb8"]
    BB2["Block 2\n0x835ebb\n0x835f03"]
    BB3["Block 3\n0x835f07\n0x835f0a"]
    BB4["Block 4\n0x835f0f\n0x835f36"]
    BB5["Block 5\n0x835f38\n0x835f38"]
    BB6["Block 6\n0x835f50\n0x835f53"]
    BB7["Block 7\n0x835f42\n0x835f4f"]
    BB8["Block 8\n0x835f55\n0x835f6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835e89 | 0x835eb6 | 0 | 2 |
| 1 | 0x835eb8 | 0x835eb8 | 1 | 1 |
| 2 | 0x835ebb | 0x835f03 | 2 | 2 |
| 3 | 0x835f07 | 0x835f0a | 2 | 2 |
| 4 | 0x835f0f | 0x835f36 | 2 | 2 |
| 5 | 0x835f38 | 0x835f38 | 1 | 1 |
| 6 | 0x835f50 | 0x835f53 | 3 | 2 |
| 7 | 0x835f42 | 0x835f4f | 1 | 1 |
| 8 | 0x835f55 | 0x835f6c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 13 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 11 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 11 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835dd0, 8) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835dd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00835e89["FUN_00835e89"]
    FUN_008346e2_caller["FUN_008346e2"]
    FUN_008346e2_caller --> FUN_00835e89
    ___shl_12_callee["___shl_12"]
    FUN_00835e89 -->|"call"| ___shl_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835e89 -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    FUN_00835e89 -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835e89 -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    FUN_00835e89 -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835e89 -->|"call"| ___shl_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___shl_12` | `—` | `0x835e2e` | `0x835ec4` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x835eca` | No | No |  |
| `___add_12` | `—` | `0x835dd0` | `0x835ed4` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x835eda` | No | No |  |
| `___add_12` | `—` | `0x835dd0` | `0x835ef5` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x835f43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834a44` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
