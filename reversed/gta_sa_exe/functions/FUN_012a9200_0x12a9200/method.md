# Function: `FUN_012a9200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9200` |
| **Signature** | `undefined FUN_012a9200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9200\n0x12a920d"]
    BB1["Block 1\n0x12a9214\n0x12a9235"]
    BB2["Block 2\n0x12a92a6\n0x12a92ac"]
    BB3["Block 3\n0x12a9237\n0x12a925a"]
    BB4["Block 4\n0x12a925c\n0x12a926b"]
    BB5["Block 5\n0x12a926e\n0x12a92a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9200 | 0x12a920d | 0 | 1 |
| 1 | 0x12a9214 | 0x12a9235 | 2 | 2 |
| 2 | 0x12a92a6 | 0x12a92ac | 1 | 0 |
| 3 | 0x12a9237 | 0x12a925a | 1 | 2 |
| 4 | 0x12a925c | 0x12a926b | 1 | 1 |
| 5 | 0x12a926e | 0x12a92a1 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_c` | local | 9 |
| `param_1` | param | 9 |
| `param_2` | param | 8 |
| `param_3` | param | 9 |
| `param_4` | param | 8 |
| `param_5` | param | 8 |
| `puVar2` | local | 2 |
| `uStack_10` | local | 9 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a95f0, 8) |
| call_arg | callee: (ram, 0x12a96b0, 8) |
| call_arg | callee: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9200["FUN_012a9200"]
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_012a9200
    FUN_012a95f0_callee["FUN_012a95f0"]
    FUN_012a9200 -->|"call"| FUN_012a95f0_callee
    FUN_012a96b0_callee["FUN_012a96b0"]
    FUN_012a9200 -->|"call"| FUN_012a96b0_callee
    None_callee[""]
    FUN_012a9200 --->|"indirect"| None_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_012a9200 -->|"call"| iterator__operator__callee
    iterator__operator__callee["iterator::operator+"]
    FUN_012a9200 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7040` | `—` | `0x12a7040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a95f0` | `—` | `0x12a95f0` | `0x12a9228` | No | No |  |
| `FUN_012a96b0` | `—` | `0x12a96b0` | `0x12a9249` | No | No |  |
| `(stack, 0x14, 4)` | `—` | `(stack, 0x14, 4)` | `0x12a9268` | Yes | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x12a9282` | No | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x12a9297` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a70c0` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
