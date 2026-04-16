# Function: `FUN_00621b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621b10` |
| **Signature** | `undefined FUN_00621b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x621b10\n0x621b1e"]
    BB1["Block 1\n0x621b24\n0x621b2d"]
    BB2["Block 2\n0x621b2f\n0x621b38"]
    BB3["Block 3\n0x621b3f\n0x621b3f"]
    BB4["Block 4\n0x621b3a\n0x621b3d"]
    BB5["Block 5\n0x621b42\n0x621b84"]
    BB6["Block 6\n0x621b86\n0x621b86"]
    BB7["Block 7\n0x621b8a\n0x621b8a"]
    BB8["Block 8\n0x621b94\n0x621bc5"]
    BB9["Block 9\n0x621bc8\n0x621bd6"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621b10 | 0x621b1e | 0 | 2 |
| 1 | 0x621b24 | 0x621b2d | 1 | 2 |
| 2 | 0x621b2f | 0x621b38 | 1 | 2 |
| 3 | 0x621b3f | 0x621b3f | 1 | 1 |
| 4 | 0x621b3a | 0x621b3d | 1 | 1 |
| 5 | 0x621b42 | 0x621b84 | 2 | 2 |
| 6 | 0x621b86 | 0x621b86 | 1 | 1 |
| 7 | 0x621b8a | 0x621b8a | 2 | 1 |
| 8 | 0x621b94 | 0x621bc5 | 2 | 1 |
| 9 | 0x621bc8 | 0x621bd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 6 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00621b10["FUN_00621b10"]
    FUN_00627600_caller["FUN_00627600"]
    FUN_00627600_caller --> FUN_00621b10
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00621b10 -->|"call"| FUN_0056a490_callee
    _rand_callee["_rand"]
    FUN_00621b10 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00621b10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00627600` | `—` | `0x627600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x621b7a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x621b94` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x621bb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62780f` | FUN_00627600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_00621b10 | — | READ | Yes | Yes |
