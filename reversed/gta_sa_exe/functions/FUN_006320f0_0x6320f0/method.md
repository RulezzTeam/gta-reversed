# Function: `FUN_006320f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6320f0` |
| **Signature** | `undefined FUN_006320f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6320f0\n0x6320fa"]
    BB1["Block 1\n0x6320fc\n0x632106"]
    BB2["Block 2\n0x632135\n0x632139"]
    BB3["Block 3\n0x632108\n0x632112"]
    BB4["Block 4\n0x632135\n0x632139"]
    BB5["Block 5\n0x632114\n0x632129"]
    BB6["Block 6\n0x63212b\n0x632132"]
    BB7["Block 7\n0x632135\n0x632139"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6320f0 | 0x6320fa | 0 | 2 |
| 1 | 0x6320fc | 0x632106 | 1 | 2 |
| 2 | 0x632135 | 0x632139 | 1 | 0 |
| 3 | 0x632108 | 0x632112 | 1 | 2 |
| 4 | 0x632135 | 0x632139 | 1 | 0 |
| 5 | 0x632114 | 0x632129 | 2 | 2 |
| 6 | 0x63212b | 0x632132 | 1 | 0 |
| 7 | 0x632135 | 0x632139 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006320f0["FUN_006320f0"]
    None_callee[""]
    FUN_006320f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006320f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006320f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632100` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63210c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632124` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e0c4` | — | — | DATA | No | Yes |
