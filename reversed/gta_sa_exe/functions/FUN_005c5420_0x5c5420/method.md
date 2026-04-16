# Function: `FUN_005c5420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5420` |
| **Signature** | `undefined FUN_005c5420(void)` |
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
    BB0["Block 0\n0x5c5420\n0x5c5446"]
    BB1["Block 1\n0x5c5448\n0x5c544e"]
    BB2["Block 2\n0x5c5450\n0x5c5462"]
    BB3["Block 3\n0x5c5463\n0x5c546e"]
    BB4["Block 4\n0x5c5470\n0x5c5475"]
    BB5["Block 5\n0x5c5478\n0x5c549f"]
    BB6["Block 6\n0x5c54a4\n0x5c54a5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5420 | 0x5c5446 | 0 | 2 |
| 1 | 0x5c5448 | 0x5c544e | 1 | 2 |
| 2 | 0x5c5450 | 0x5c5462 | 1 | 0 |
| 3 | 0x5c5463 | 0x5c546e | 1 | 2 |
| 4 | 0x5c5470 | 0x5c5475 | 1 | 1 |
| 5 | 0x5c5478 | 0x5c549f | 2 | 2 |
| 6 | 0x5c54a4 | 0x5c54a5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `puVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5420["FUN_005c5420"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c5420
    None_callee[""]
    FUN_005c5420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5420 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c542d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c545c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c548b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c52fc` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
