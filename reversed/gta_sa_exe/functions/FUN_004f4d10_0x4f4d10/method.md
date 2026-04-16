# Function: `FUN_004f4d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4d10` |
| **Signature** | `undefined FUN_004f4d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4d10\n0x4f4d1b"]
    BB1["Block 1\n0x4f4d20\n0x4f4d2d"]
    BB2["Block 2\n0x4f4d4e\n0x4f4d5e"]
    BB3["Block 3\n0x4f4d2f\n0x4f4d37"]
    BB4["Block 4\n0x4f4d39\n0x4f4d39"]
    BB5["Block 5\n0x4f4d3b\n0x4f4d40"]
    BB6["Block 6\n0x4f4d42\n0x4f4d46"]
    BB7["Block 7\n0x4f4d48\n0x4f4d4d"]
    BB8["Block 8\n0x4f4d5f\n0x4f4d6a"]
    BB9["Block 9\n0x4f4d70\n0x4f4d8b"]
    BB10["Block 10\n0x4f4d96\n0x4f4dac"]
    BB11["Block 11\n0x4f4d8d\n0x4f4d92"]
    BB12["Block 12\n0x4f4db3\n0x4f4deb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4d10 | 0x4f4d1b | 0 | 1 |
| 1 | 0x4f4d20 | 0x4f4d2d | 2 | 2 |
| 2 | 0x4f4d4e | 0x4f4d5e | 1 | 0 |
| 3 | 0x4f4d2f | 0x4f4d37 | 1 | 2 |
| 4 | 0x4f4d39 | 0x4f4d39 | 1 | 1 |
| 5 | 0x4f4d3b | 0x4f4d40 | 2 | 2 |
| 6 | 0x4f4d42 | 0x4f4d46 | 1 | 2 |
| 7 | 0x4f4d48 | 0x4f4d4d | 1 | 0 |
| 8 | 0x4f4d5f | 0x4f4d6a | 1 | 1 |
| 9 | 0x4f4d70 | 0x4f4d8b | 2 | 2 |
| 10 | 0x4f4d96 | 0x4f4dac | 1 | 1 |
| 11 | 0x4f4d8d | 0x4f4d92 | 1 | 2 |
| 12 | 0x4f4db3 | 0x4f4deb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 8 |
| `param_1` | param | 1 |
| `sVar2` | local | 4 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4d10["FUN_004f4d10"]
    FUN_005003a0_caller["FUN_005003a0"]
    FUN_005003a0_caller --> FUN_004f4d10
    FUN_00501480_caller["FUN_00501480"]
    FUN_00501480_caller --> FUN_004f4d10
    FUN_004f7670_caller["FUN_004f7670"]
    FUN_004f7670_caller --> FUN_004f4d10
    FUN_004fdfd0_caller["FUN_004fdfd0"]
    FUN_004fdfd0_caller --> FUN_004f4d10
    FUN_004fa7c0_caller["FUN_004fa7c0"]
    FUN_004fa7c0_caller --> FUN_004f4d10
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_004f4d10
    FUN_004faa80_caller["FUN_004faa80"]
    FUN_004faa80_caller --> FUN_004f4d10
    FUN_004f4e60_caller["FUN_004f4e60"]
    FUN_004f4e60_caller --> FUN_004f4d10
    FUN_004ffdc0_caller["FUN_004ffdc0"]
    FUN_004ffdc0_caller --> FUN_004f4d10
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_004f4d10
    FUN_00500dc0_caller["FUN_00500dc0"]
    FUN_00500dc0_caller --> FUN_004f4d10
    FUN_004fa3f0_caller["FUN_004fa3f0"]
    FUN_004fa3f0_caller --> FUN_004f4d10
    FUN_00501270_caller["FUN_00501270"]
    FUN_00501270_caller --> FUN_004f4d10
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004f4d10 -->|"call"| FUN_004efc60_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004f4d10 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005003a0` | `—` | `0x5003a0` |
| `FUN_00501480` | `—` | `0x501480` |
| `FUN_004f7670` | `—` | `0x4f7670` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004f4e60` | `—` | `0x4f4e60` |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_00500dc0` | `—` | `0x500dc0` |
| `FUN_004fa3f0` | `—` | `0x4fa3f0` |
| `FUN_00501270` | `—` | `0x501270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f4dbe` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4f4dca` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe018` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe087` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501497` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50150f` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4e66` | FUN_004f4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ea9` | FUN_004f4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5003ba` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500432` | FUN_005003a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa40a` | FUN_004fa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa482` | FUN_004fa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500737` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5007af` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffdda` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffe52` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7971` | FUN_004f7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4faaa2` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fab1a` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa7e2` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa85a` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500dd8` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500e50` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500f75` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500fed` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501288` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501300` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
