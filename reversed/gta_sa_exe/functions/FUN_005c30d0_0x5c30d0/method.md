# Function: `FUN_005c30d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c30d0` |
| **Signature** | `undefined FUN_005c30d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5c30d0\n0x5c30f8"]
    BB1["Block 1\n0x5c3164\n0x5c31c8"]
    BB2["Block 2\n0x5c30fa\n0x5c310a"]
    BB3["Block 3\n0x5c31cf\n0x5c31d2"]
    BB4["Block 4\n0x5c3110\n0x5c3116"]
    BB5["Block 5\n0x5c3117\n0x5c315d"]
    BB6["Block 6\n0x5c315f\n0x5c3163"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c30d0 | 0x5c30f8 | 0 | 2 |
| 1 | 0x5c3164 | 0x5c31c8 | 1 | 1 |
| 2 | 0x5c30fa | 0x5c310a | 1 | 2 |
| 3 | 0x5c31cf | 0x5c31d2 | 2 | 0 |
| 4 | 0x5c3110 | 0x5c3116 | 1 | 1 |
| 5 | 0x5c3117 | 0x5c315d | 2 | 2 |
| 6 | 0x5c315f | 0x5c3163 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puVar1` | local | 4 |
| `puVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x5cf8a0, 8) |
| call_arg | callee: (ram, 0x5cf8a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c30d0["FUN_005c30d0"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c30d0
    None_callee[""]
    FUN_005c30d0 --->|"indirect"| None_callee
    FUN_005cf8a0_callee["FUN_005cf8a0"]
    FUN_005c30d0 -->|"call"| FUN_005cf8a0_callee
    FUN_005cf8a0_callee["FUN_005cf8a0"]
    FUN_005c30d0 -->|"call"| FUN_005cf8a0_callee
    None_callee[""]
    FUN_005c30d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c30d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c30df` | Yes | No |  |
| `FUN_005cf8a0` | `—` | `0x5cf8a0` | `0x5c3122` | No | No |  |
| `FUN_005cf8a0` | `—` | `0x5cf8a0` | `0x5c3133` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c3141` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c316f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c52f4` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
