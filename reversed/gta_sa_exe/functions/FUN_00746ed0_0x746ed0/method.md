# Function: `FUN_00746ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746ed0` |
| **Signature** | `undefined FUN_00746ed0(void)` |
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
    BB0["Block 0\n0x746ed0\n0x746eda"]
    BB1["Block 1\n0x746edc\n0x746ee1"]
    BB2["Block 2\n0x746ee2\n0x746f0c"]
    BB3["Block 3\n0x746f0e\n0x746f22"]
    BB4["Block 4\n0x746f22\n0x746f22"]
    BB5["Block 5\n0x746f24\n0x746f38"]
    BB6["Block 6\n0x746f3a\n0x746f5f"]
    BB7["Block 7\n0x746f60\n0x746f63"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746ed0 | 0x746eda | 0 | 2 |
| 1 | 0x746edc | 0x746ee1 | 1 | 0 |
| 2 | 0x746ee2 | 0x746f0c | 1 | 2 |
| 3 | 0x746f0e | 0x746f22 | 1 | 1 |
| 4 | 0x746f22 | 0x746f22 | 2 | 2 |
| 5 | 0x746f24 | 0x746f38 | 1 | 1 |
| 6 | 0x746f3a | 0x746f5f | 1 | 0 |
| 7 | 0x746f60 | 0x746f63 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746ed0["FUN_00746ed0"]
    FUN_0053f3c0_caller["FUN_0053f3c0"]
    FUN_0053f3c0_caller --> FUN_00746ed0
    None_callee[""]
    FUN_00746ed0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746ed0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746ed0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746ed0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053f3c0` | `—` | `0x53f3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f07` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f30` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f5b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f417` | FUN_0053f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | — | FUN_00746ed0 | — | READ | Yes | Yes |
