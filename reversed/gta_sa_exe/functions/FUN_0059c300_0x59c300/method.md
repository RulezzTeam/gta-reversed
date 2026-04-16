# Function: `FUN_0059c300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c300` |
| **Signature** | `undefined FUN_0059c300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59c300\n0x59c30f"]
    BB1["Block 1\n0x59c32e\n0x59c33d"]
    BB2["Block 2\n0x59c373\n0x59c391"]
    BB3["Block 3\n0x59c33f\n0x59c371"]
    BB4["Block 4\n0x59c395\n0x59c3d4"]
    BB5["Block 5\n0x59c311\n0x59c32b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c300 | 0x59c30f | 0 | 2 |
| 1 | 0x59c32e | 0x59c33d | 1 | 2 |
| 2 | 0x59c373 | 0x59c391 | 1 | 1 |
| 3 | 0x59c33f | 0x59c371 | 1 | 1 |
| 4 | 0x59c395 | 0x59c3d4 | 2 | 0 |
| 5 | 0x59c311 | 0x59c32b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c300["FUN_0059c300"]
    FUN_0059c630_caller["FUN_0059c630"]
    FUN_0059c630_caller --> FUN_0059c300
    FUN_004d08e9_caller["FUN_004d08e9"]
    FUN_004d08e9_caller --> FUN_0059c300
    FUN_004d06c0_caller["FUN_004d06c0"]
    FUN_004d06c0_caller --> FUN_0059c300
    None_callee[""]
    FUN_0059c300 -->|"call"| None_callee
    None_callee[""]
    FUN_0059c300 -->|"call"| None_callee
    None_callee[""]
    FUN_0059c300 -->|"call"| None_callee
    None_callee[""]
    FUN_0059c300 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059c630` | `—` | `0x59c630` |
| `FUN_004d08e9` | `—` | `0x4d08e9` |
| `FUN_004d06c0` | `—` | `0x4d06c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59c35b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59c369` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59c381` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59c38f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0891` | FUN_004d06c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0b2a` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59c664` | FUN_0059c630 | — | UNCONDITIONAL_CALL | Yes | Yes |
