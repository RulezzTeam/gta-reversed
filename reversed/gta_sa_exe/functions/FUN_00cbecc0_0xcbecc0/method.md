# Function: `FUN_00cbecc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbecc0` |
| **Signature** | `undefined FUN_00cbecc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcbecc0\n0xcbed16"]
    BB1["Block 1\n0xcbed1c\n0xcbed2a"]
    BB2["Block 2\n0xcbed30\n0xcbed43"]
    BB3["Block 3\n0xcbed49\n0xcbed49"]
    BB4["Block 4\n0xcbed49\n0xcbed49"]
    BB5["Block 5\n0xcbed4b\n0xcbed84"]
    BB6["Block 6\n0xcbed8f\n0xcbed93"]
    BB7["Block 7\n0xcbeda0\n0xcbeda0"]
    BB8["Block 8\n0xcbed95\n0xcbed9e"]
    BB9["Block 9\n0xcbedaa\n0xcbedb3"]
    BB10["Block 10\n0xcbed86\n0xcbedf5"]
    BB11["Block 11\n0xcbee18\n0xcbee54"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbecc0 | 0xcbed16 | 0 | 2 |
| 1 | 0xcbed1c | 0xcbed2a | 1 | 2 |
| 2 | 0xcbed30 | 0xcbed43 | 1 | 1 |
| 3 | 0xcbed49 | 0xcbed49 | 2 | 2 |
| 4 | 0xcbed49 | 0xcbed49 | 1 | 1 |
| 5 | 0xcbed4b | 0xcbed84 | 1 | 1 |
| 6 | 0xcbed8f | 0xcbed93 | 2 | 2 |
| 7 | 0xcbeda0 | 0xcbeda0 | 1 | 1 |
| 8 | 0xcbed95 | 0xcbed9e | 1 | 1 |
| 9 | 0xcbedaa | 0xcbedb3 | 2 | 2 |
| 10 | 0xcbed86 | 0xcbedf5 | 1 | 1 |
| 11 | 0xcbee18 | 0xcbee54 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 14 |
| `iStack_c` | local | 13 |
| `iVar1` | local | 4 |
| `iVar3` | local | 10 |
| `iVar4` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 14 |
| `uStack_114` | local | 13 |
| `uStack_12c` | local | 3 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0x1301820, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000189, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbecc0["FUN_00cbecc0"]
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbecc0 -->|"call"| FUN_00cbee90_callee
    _sprintf_callee["_sprintf"]
    FUN_00cbecc0 -->|"call"| _sprintf_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_00cbecc0 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_00cbecc0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbecd2` | Yes | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbece0` | Yes | No |  |
| `(ram, 0x1301820, 4)` | `—` | `(ram, 0x1301820, 4)` | `0xcbecf5` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbecfe` | Yes | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbed0c` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbed20` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcbedd7` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0xcbeded` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbee44` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe994` | FUN_00cbe630 | — | DATA | No | Yes |
