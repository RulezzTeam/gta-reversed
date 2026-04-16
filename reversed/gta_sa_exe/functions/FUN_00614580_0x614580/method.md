# Function: `FUN_00614580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614580` |
| **Signature** | `undefined FUN_00614580(void)` |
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
    BB0["Block 0\n0x614580\n0x614593"]
    BB1["Block 1\n0x614595\n0x6145a1"]
    BB2["Block 2\n0x6145a3\n0x6145d7"]
    BB3["Block 3\n0x6145d9\n0x6145f6"]
    BB4["Block 4\n0x614605\n0x614612"]
    BB5["Block 5\n0x614614\n0x61461d"]
    BB6["Block 6\n0x61461f\n0x614669"]
    BB7["Block 7\n0x6145f8\n0x6145f8"]
    BB8["Block 8\n0x614600\n0x614604"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614580 | 0x614593 | 0 | 2 |
| 1 | 0x614595 | 0x6145a1 | 1 | 2 |
| 2 | 0x6145a3 | 0x6145d7 | 1 | 2 |
| 3 | 0x6145d9 | 0x6145f6 | 1 | 2 |
| 4 | 0x614605 | 0x614612 | 2 | 2 |
| 5 | 0x614614 | 0x61461d | 1 | 2 |
| 6 | 0x61461f | 0x614669 | 2 | 0 |
| 7 | 0x6145f8 | 0x6145f8 | 1 | 1 |
| 8 | 0x614600 | 0x614604 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6123a0, 8) |
| call_arg | callee: (ram, 0x59eac0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a40, 8) |
| call_arg | callee: (ram, 0x59f160, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x46a760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00614580["FUN_00614580"]
    FUN_00616000_caller["FUN_00616000"]
    FUN_00616000_caller --> FUN_00614580
    FUN_006123a0_callee["FUN_006123a0"]
    FUN_00614580 -->|"call"| FUN_006123a0_callee
    FUN_0059eac0_callee["FUN_0059eac0"]
    FUN_00614580 -->|"call"| FUN_0059eac0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00614580 -->|"call"| FUN_00563280_callee
    FUN_00571a40_callee["FUN_00571a40"]
    FUN_00614580 -->|"call"| FUN_00571a40_callee
    FUN_0059f160_callee["FUN_0059f160"]
    FUN_00614580 -->|"call"| FUN_0059f160_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00614580 -->|"call"| FUN_00563220_callee
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_00614580 -->|"call"| FUN_0046a760_callee
    None_callee[""]
    FUN_00614580 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00614580 -->|"call"| FUN_00542800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616000` | `—` | `0x616000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006123a0` | `—` | `0x6123a0` | `0x614589` | No | No |  |
| `FUN_0059eac0` | `—` | `0x59eac0` | `0x614598` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6145a4` | No | No |  |
| `FUN_00571a40` | `—` | `0x571a40` | `0x6145b9` | No | No |  |
| `FUN_0059f160` | `—` | `0x59f160` | `0x6145c1` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6145c7` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x6145cd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x614625` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x614669` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616092` | FUN_00616000 | — | UNCONDITIONAL_CALL | Yes | Yes |
