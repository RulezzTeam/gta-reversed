# Function: `FUN_00516010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516010` |
| **Signature** | `undefined FUN_00516010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x516010\n0x516019"]
    BB1["Block 1\n0x51601f\n0x516025"]
    BB2["Block 2\n0x51618a\n0x51618f"]
    BB3["Block 3\n0x51602b\n0x516030"]
    BB4["Block 4\n0x516037\n0x516037"]
    BB5["Block 5\n0x516032\n0x516035"]
    BB6["Block 6\n0x51603a\n0x516171"]
    BB7["Block 7\n0x516173\n0x51617b"]
    BB8["Block 8\n0x51617e\n0x516187"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516010 | 0x516019 | 0 | 2 |
| 1 | 0x51601f | 0x516025 | 1 | 2 |
| 2 | 0x51618a | 0x51618f | 2 | 0 |
| 3 | 0x51602b | 0x516030 | 1 | 2 |
| 4 | 0x516037 | 0x516037 | 1 | 1 |
| 5 | 0x516032 | 0x516035 | 1 | 1 |
| 6 | 0x51603a | 0x516171 | 2 | 2 |
| 7 | 0x516173 | 0x51617b | 1 | 1 |
| 8 | 0x51617e | 0x516187 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_4` | local | 4 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 4 |
| `pfVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | uint |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x10000152, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00516010["FUN_00516010"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00516010
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00516010 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00516010 -->|"call"| FUN_0059c730_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00516010 -->|"call"| FUN_005696c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x516075` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5160f7` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x516163` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51899f` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
