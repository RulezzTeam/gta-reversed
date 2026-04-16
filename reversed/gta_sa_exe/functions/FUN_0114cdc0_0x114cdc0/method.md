# Function: `FUN_0114cdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cdc0` |
| **Signature** | `undefined FUN_0114cdc0(void)` |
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
    BB0["Block 0\n0x114cdc0\n0x114cdf7"]
    BB1["Block 1\n0x114cdf9\n0x114ce00"]
    BB2["Block 2\n0x114ce09\n0x114ce3a"]
    BB3["Block 3\n0x114ce3c\n0x114ce4b"]
    BB4["Block 4\n0x114ce53\n0x114ce88"]
    BB5["Block 5\n0x114ceae\n0x114ceca"]
    BB6["Block 6\n0x114ce8a\n0x114ceac"]
    BB7["Block 7\n0x114ce02\n0x114ce04"]
    BB8["Block 8\n0x114ced0\n0x114cedd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cdc0 | 0x114cdf7 | 0 | 2 |
| 1 | 0x114cdf9 | 0x114ce00 | 1 | 2 |
| 2 | 0x114ce09 | 0x114ce3a | 1 | 2 |
| 3 | 0x114ce3c | 0x114ce4b | 1 | 1 |
| 4 | 0x114ce53 | 0x114ce88 | 2 | 2 |
| 5 | 0x114ceae | 0x114ceca | 1 | 1 |
| 6 | 0x114ce8a | 0x114ceac | 1 | 1 |
| 7 | 0x114ce02 | 0x114ce04 | 2 | 1 |
| 8 | 0x114ced0 | 0x114cedd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 12 |
| `pvStack_10` | local | 13 |
| `sVar1` | local | 2 |
| `uStack_14` | local | 11 |
| `uStack_8` | local | 15 |
| `uStack_92c` | local | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155774a, 4) |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1135390, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1135310, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cdc0["FUN_0114cdc0"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114cdc0
    None_callee[""]
    FUN_0114cdc0 --->|"indirect"| None_callee
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_0114cdc0 -->|"call"| FUN_011355d0_callee
    _strlen_callee["_strlen"]
    FUN_0114cdc0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0114cdc0 -->|"call"| _strlen_callee
    FUN_01135390_callee["FUN_01135390"]
    FUN_0114cdc0 -->|"call"| FUN_01135390_callee
    _sprintf_callee["_sprintf"]
    FUN_0114cdc0 -->|"call"| _sprintf_callee
    FUN_01135310_callee["FUN_01135310"]
    FUN_0114cdc0 -->|"call"| FUN_01135310_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_0114cdc0 -->|"call"| FUN_01135610_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_0114cdc0 -->|"call"| FUN_01135610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155774a, 4)` | `—` | `(ram, 0x155774a, 4)` | `0x114cdea` | Yes | No |  |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x114ce14` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x114ce27` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x114ce43` | No | No |  |
| `FUN_01135390` | `—` | `0x1135390` | `0x114ce59` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x114ce6f` | No | No |  |
| `FUN_01135310` | `—` | `0x1135310` | `0x114ce81` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x114cea1` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x114cec5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114cd4c` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
