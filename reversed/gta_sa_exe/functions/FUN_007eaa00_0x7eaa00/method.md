# Function: `FUN_007eaa00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eaa00` |
| **Signature** | `undefined FUN_007eaa00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7eaa00\n0x7eaa21"]
    BB1["Block 1\n0x7eaa2c\n0x7eaa5d"]
    BB2["Block 2\n0x7eaa79\n0x7eaa7c"]
    BB3["Block 3\n0x7eaa7e\n0x7eaa82"]
    BB4["Block 4\n0x7eaa84\n0x7eaa8b"]
    BB5["Block 5\n0x7eaa90\n0x7eaaa2"]
    BB6["Block 6\n0x7eaa5f\n0x7eaa78"]
    BB7["Block 7\n0x7eaa23\n0x7eaa2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eaa00 | 0x7eaa21 | 0 | 2 |
| 1 | 0x7eaa2c | 0x7eaa5d | 1 | 2 |
| 2 | 0x7eaa79 | 0x7eaa7c | 1 | 2 |
| 3 | 0x7eaa7e | 0x7eaa82 | 1 | 2 |
| 4 | 0x7eaa84 | 0x7eaa8b | 2 | 1 |
| 5 | 0x7eaa90 | 0x7eaaa2 | 2 | 0 |
| 6 | 0x7eaa5f | 0x7eaa78 | 1 | 0 |
| 7 | 0x7eaa23 | 0x7eaa2b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7eaab0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eaa00["FUN_007eaa00"]
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007eaa00
    None_callee[""]
    FUN_007eaa00 --->|"indirect"| None_callee
    FUN_007eaab0_callee["FUN_007eaab0"]
    FUN_007eaa00 -->|"call"| FUN_007eaab0_callee
    None_callee[""]
    FUN_007eaa00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007eaa00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eaa17` | Yes | No |  |
| `FUN_007eaab0` | `—` | `0x7eaab0` | `0x7eaa50` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eaa6b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eaa95` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e99be` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
