# Function: `FUN_00cc3330`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3330` |
| **Signature** | `undefined FUN_00cc3330(void)` |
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
    BB0["Block 0\n0xcc3330\n0xcc3338"]
    BB1["Block 1\n0xcc333a\n0xcc333e"]
    BB2["Block 2\n0xcc3344\n0xcc3357"]
    BB3["Block 3\n0xcc335d\n0xcc3371"]
    BB4["Block 4\n0xcc3359\n0xcc335b"]
    BB5["Block 5\n0xcc3340\n0xcc3342"]
    BB6["Block 6\n0xcc3374\n0xcc3377"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3330 | 0xcc3338 | 0 | 2 |
| 1 | 0xcc333a | 0xcc333e | 1 | 2 |
| 2 | 0xcc3344 | 0xcc3357 | 1 | 2 |
| 3 | 0xcc335d | 0xcc3371 | 1 | 1 |
| 4 | 0xcc3359 | 0xcc335b | 1 | 1 |
| 5 | 0xcc3340 | 0xcc3342 | 2 | 1 |
| 6 | 0xcc3374 | 0xcc3377 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3330["FUN_00cc3330"]
    FUN_0113ff80_caller["FUN_0113ff80"]
    FUN_0113ff80_caller --> FUN_00cc3330
    FUN_0113fcc0_caller["FUN_0113fcc0"]
    FUN_0113fcc0_caller --> FUN_00cc3330
    _malloc_callee["_malloc"]
    FUN_00cc3330 -->|"call"| _malloc_callee
    _memcpy_callee["_memcpy"]
    FUN_00cc3330 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113ff80` | `—` | `0x113ff80` |
| `FUN_0113fcc0` | `—` | `0x113fcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0xcc3348` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xcc3369` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fd02` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114000f` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
