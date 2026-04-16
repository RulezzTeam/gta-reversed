# Function: `FUN_005c8690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8690` |
| **Signature** | `undefined FUN_005c8690(void)` |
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
    BB0["Block 0\n0x5c8690\n0x5c869c"]
    BB1["Block 1\n0x5c869e\n0x5c86b4"]
    BB2["Block 2\n0x5c86b7\n0x5c86bd"]
    BB3["Block 3\n0x5c86d7\n0x5c86dc"]
    BB4["Block 4\n0x5c86de\n0x5c86f0"]
    BB5["Block 5\n0x5c86f3\n0x5c8724"]
    BB6["Block 6\n0x5c86bf\n0x5c86d6"]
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
| 0 | 0x5c8690 | 0x5c869c | 0 | 2 |
| 1 | 0x5c869e | 0x5c86b4 | 1 | 1 |
| 2 | 0x5c86b7 | 0x5c86bd | 2 | 2 |
| 3 | 0x5c86d7 | 0x5c86dc | 1 | 2 |
| 4 | 0x5c86de | 0x5c86f0 | 1 | 1 |
| 5 | 0x5c86f3 | 0x5c8724 | 2 | 0 |
| 6 | 0x5c86bf | 0x5c86d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c8690["FUN_005c8690"]
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> FUN_005c8690
    None_callee[""]
    FUN_005c8690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8690 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0684` | `—` | `0x5d0684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c86b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c86cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c86ee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8711` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d06c4` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |
