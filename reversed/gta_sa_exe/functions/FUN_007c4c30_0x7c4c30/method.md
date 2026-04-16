# Function: `FUN_007c4c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4c30` |
| **Signature** | `undefined FUN_007c4c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4c30\n0x7c4c71"]
    BB1["Block 1\n0x7c4c9e\n0x7c4ca1"]
    BB2["Block 2\n0x7c4c73\n0x7c4c9c"]
    BB3["Block 3\n0x7c4ca4\n0x7c4cc5"]
    BB4["Block 4\n0x7c4cc7\n0x7c4cd8"]
    BB5["Block 5\n0x7c4cde\n0x7c4cef"]
    BB6["Block 6\n0x7c4cf1\n0x7c4cf7"]
    BB7["Block 7\n0x7c4cfa\n0x7c4d07"]
    BB8["Block 8\n0x7c4d09\n0x7c4d0e"]
    BB9["Block 9\n0x7c4d12\n0x7c4d1b"]
    BB10["Block 10\n0x7c4d1e\n0x7c4d26"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4c30 | 0x7c4c71 | 0 | 2 |
| 1 | 0x7c4c9e | 0x7c4ca1 | 1 | 1 |
| 2 | 0x7c4c73 | 0x7c4c9c | 1 | 1 |
| 3 | 0x7c4ca4 | 0x7c4cc5 | 2 | 2 |
| 4 | 0x7c4cc7 | 0x7c4cd8 | 1 | 1 |
| 5 | 0x7c4cde | 0x7c4cef | 2 | 2 |
| 6 | 0x7c4cf1 | 0x7c4cf7 | 1 | 1 |
| 7 | 0x7c4cfa | 0x7c4d07 | 2 | 2 |
| 8 | 0x7c4d09 | 0x7c4d0e | 1 | 1 |
| 9 | 0x7c4d12 | 0x7c4d1b | 2 | 2 |
| 10 | 0x7c4d1e | 0x7c4d26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_1 | uint |
| parameter | param_4 | uint |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7cd520, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c4c30["FUN_007c4c30"]
    None_callee[""]
    FUN_007c4c30 --->|"indirect"| None_callee
    FUN_007cd520_callee["FUN_007cd520"]
    FUN_007c4c30 -->|"call"| FUN_007cd520_callee
    None_callee[""]
    FUN_007c4c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c4c30 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c4c44` | Yes | No |  |
| `FUN_007cd520` | `—` | `0x7cd520` | `0x7c4c56` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c4c87` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c4cb5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c4867` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9b8cc` | — | FUN_007c4c30 | — | READ | Yes | Yes |
