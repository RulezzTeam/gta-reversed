# Function: `FUN_005f0250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0250` |
| **Signature** | `undefined FUN_005f0250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0250\n0x5f025c"]
    BB1["Block 1\n0x5f0260\n0x5f0273"]
    BB2["Block 2\n0x5f0275\n0x5f0283"]
    BB3["Block 3\n0x5f028e\n0x5f028e"]
    BB4["Block 4\n0x5f0285\n0x5f028c"]
    BB5["Block 5\n0x5f0290\n0x5f0291"]
    BB6["Block 6\n0x5f0293\n0x5f0295"]
    BB7["Block 7\n0x5f0297\n0x5f02b3"]
    BB8["Block 8\n0x5f02b6\n0x5f02b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0250 | 0x5f025c | 0 | 1 |
| 1 | 0x5f0260 | 0x5f0273 | 2 | 2 |
| 2 | 0x5f0275 | 0x5f0283 | 1 | 2 |
| 3 | 0x5f028e | 0x5f028e | 1 | 1 |
| 4 | 0x5f0285 | 0x5f028c | 1 | 1 |
| 5 | 0x5f0290 | 0x5f0291 | 3 | 2 |
| 6 | 0x5f0293 | 0x5f0295 | 1 | 2 |
| 7 | 0x5f0297 | 0x5f02b3 | 1 | 1 |
| 8 | 0x5f02b6 | 0x5f02b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f0250["FUN_005f0250"]
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_005f0250
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_005f0250
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_005f0250
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_005f0250
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_005f0250 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_005f0250 -->|"call"| FUN_004d4610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x5f0269` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x5f02ae` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60dc19` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63074e` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4e0` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d873` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
