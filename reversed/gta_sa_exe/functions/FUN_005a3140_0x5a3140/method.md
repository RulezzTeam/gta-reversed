# Function: `FUN_005a3140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3140` |
| **Signature** | `undefined FUN_005a3140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a3140\n0x5a3166"]
    BB1["Block 1\n0x5a3166\n0x5a3166"]
    BB2["Block 2\n0x5a3170\n0x5a3175"]
    BB3["Block 3\n0x5a317b\n0x5a317d"]
    BB4["Block 4\n0x5a3183\n0x5a3232"]
    BB5["Block 5\n0x5a3235\n0x5a3240"]
    BB6["Block 6\n0x5a3246\n0x5a3257"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3140 | 0x5a3166 | 0 | 1 |
| 1 | 0x5a3166 | 0x5a3166 | 2 | 2 |
| 2 | 0x5a3170 | 0x5a3175 | 1 | 2 |
| 3 | 0x5a317b | 0x5a317d | 1 | 2 |
| 4 | 0x5a3183 | 0x5a3232 | 1 | 1 |
| 5 | 0x5a3235 | 0x5a3240 | 3 | 1 |
| 6 | 0x5a3246 | 0x5a3257 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_84` | local | 8 |
| `uStack_88` | local | 8 |
| `uStack_8c` | local | 8 |
| `uStack_90` | local | 8 |
| `uStack_94` | local | 8 |
| `uStack_98` | local | 8 |
| `uStack_9c` | local | 8 |
| `uStack_a0` | local | 8 |
| `uStack_a4` | local | 8 |
| `uStack_a8` | local | 8 |
| `uStack_ac` | local | 8 |
| `uStack_b0` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5a2eb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3140["FUN_005a3140"]
    FUN_005a3ea0_caller["FUN_005a3ea0"]
    FUN_005a3ea0_caller --> FUN_005a3140
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005a3140 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005a3140 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005a3140 -->|"call"| _sscanf_callee
    FUN_005a2eb0_callee["FUN_005a2eb0"]
    FUN_005a3140 -->|"call"| FUN_005a2eb0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005a3140 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005a3140 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3ea0` | `—` | `0x5a3ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5a3154` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5a315c` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5a31d2` | No | No |  |
| `FUN_005a2eb0` | `—` | `0x5a2eb0` | `0x5a322d` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5a3236` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5a3247` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3ece` | FUN_005a3ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
