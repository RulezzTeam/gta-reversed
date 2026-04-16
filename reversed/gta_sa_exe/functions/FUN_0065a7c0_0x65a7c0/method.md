# Function: `FUN_0065a7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a7c0` |
| **Signature** | `undefined FUN_0065a7c0(void)` |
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
    BB0["Block 0\n0x65a7c0\n0x65a7cc"]
    BB1["Block 1\n0x65a7ce\n0x65a7d9"]
    BB2["Block 2\n0x65a7dc\n0x65a7e0"]
    BB3["Block 3\n0x65a7f0\n0x65a7f5"]
    BB4["Block 4\n0x65a7f7\n0x65a81a"]
    BB5["Block 5\n0x65a81f\n0x65a822"]
    BB6["Block 6\n0x65a7e2\n0x65a7ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a7c0 | 0x65a7cc | 0 | 2 |
| 1 | 0x65a7ce | 0x65a7d9 | 1 | 1 |
| 2 | 0x65a7dc | 0x65a7e0 | 2 | 2 |
| 3 | 0x65a7f0 | 0x65a7f5 | 1 | 2 |
| 4 | 0x65a7f7 | 0x65a81a | 1 | 1 |
| 5 | 0x65a81f | 0x65a822 | 2 | 0 |
| 6 | 0x65a7e2 | 0x65a7ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x658900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a7c0["FUN_0065a7c0"]
    FUN_00658900_callee["FUN_00658900"]
    FUN_0065a7c0 -->|"call"| FUN_00658900_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0065a7c0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0065a7c0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00658900` | `—` | `0x658900` | `0x65a7e5` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x65a807` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x65a81a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f4e4` | — | — | DATA | No | Yes |
