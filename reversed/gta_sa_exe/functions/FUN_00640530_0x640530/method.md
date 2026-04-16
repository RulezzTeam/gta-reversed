# Function: `FUN_00640530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640530` |
| **Signature** | `undefined FUN_00640530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x640530\n0x64053d"]
    BB1["Block 1\n0x64053f\n0x640544"]
    BB2["Block 2\n0x640546\n0x64054f"]
    BB3["Block 3\n0x640551\n0x640560"]
    BB4["Block 4\n0x640575\n0x64057f"]
    BB5["Block 5\n0x640562\n0x640572"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640530 | 0x64053d | 0 | 2 |
| 1 | 0x64053f | 0x640544 | 1 | 2 |
| 2 | 0x640546 | 0x64054f | 1 | 2 |
| 3 | 0x640551 | 0x640560 | 1 | 2 |
| 4 | 0x640575 | 0x64057f | 4 | 0 |
| 5 | 0x640562 | 0x640572 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x63e040, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x63a890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00640530["FUN_00640530"]
    None_callee[""]
    FUN_00640530 --->|"indirect"| None_callee
    FUN_0063e040_callee["FUN_0063e040"]
    FUN_00640530 -->|"call"| FUN_0063e040_callee
    FUN_0063a890_callee["FUN_0063a890"]
    FUN_00640530 -->|"call"| FUN_0063a890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64055b` | Yes | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x64056b` | No | No |  |
| `FUN_0063a890` | `—` | `0x63a890` | `0x640578` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86eb94` | — | — | DATA | No | Yes |
