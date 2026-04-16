# Function: `FUN_00cc36e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc36e0` |
| **Signature** | `undefined FUN_00cc36e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0xcc36e0\n0xcc36e8"]
    BB1["Block 1\n0xcc3707\n0xcc3707"]
    BB2["Block 2\n0xcc370e\n0xcc3718"]
    BB3["Block 3\n0xcc371a\n0xcc3725"]
    BB4["Block 4\n0xcc374c\n0xcc376a"]
    BB5["Block 5\n0xcc3727\n0xcc3733"]
    BB6["Block 6\n0xcc3735\n0xcc373f"]
    BB7["Block 7\n0xcc3741\n0xcc374a"]
    BB8["Block 8\n0xcc36ea\n0xcc3705"]
    BB9["Block 9\n0xcc3767\n0xcc376a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc36e0 | 0xcc36e8 | 0 | 2 |
| 1 | 0xcc3707 | 0xcc3707 | 1 | 1 |
| 2 | 0xcc370e | 0xcc3718 | 2 | 2 |
| 3 | 0xcc371a | 0xcc3725 | 1 | 2 |
| 4 | 0xcc374c | 0xcc376a | 1 | 0 |
| 5 | 0xcc3727 | 0xcc3733 | 2 | 2 |
| 6 | 0xcc3735 | 0xcc373f | 1 | 1 |
| 7 | 0xcc3741 | 0xcc374a | 1 | 1 |
| 8 | 0xcc36ea | 0xcc3705 | 1 | 1 |
| 9 | 0xcc3767 | 0xcc376a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc36e0["FUN_00cc36e0"]
    FUN_01088e70_caller["FUN_01088e70"]
    FUN_01088e70_caller --> FUN_00cc36e0
    FUN_01021220_caller["FUN_01021220"]
    FUN_01021220_caller --> FUN_00cc36e0
    FUN_0116a320_caller["FUN_0116a320"]
    FUN_0116a320_caller --> FUN_00cc36e0
    FUN_01088970_caller["FUN_01088970"]
    FUN_01088970_caller --> FUN_00cc36e0
    FUN_0114d290_caller["FUN_0114d290"]
    FUN_0114d290_caller --> FUN_00cc36e0
    FUN_01156750_caller["FUN_01156750"]
    FUN_01156750_caller --> FUN_00cc36e0
    _sprintf_callee["_sprintf"]
    FUN_00cc36e0 -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_00cc36e0 -->|"call"| _sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088e70` | `—` | `0x1088e70` |
| `FUN_01021220` | `—` | `0x1021220` |
| `FUN_0116a320` | `—` | `0x116a320` |
| `FUN_01088970` | `—` | `0x1088970` |
| `FUN_0114d290` | `—` | `0x114d290` |
| `FUN_01156750` | `—` | `0x1156750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x115affb` | `0xcc36f8` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc375a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021236` | FUN_01021220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a336` | FUN_0116a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088986` | FUN_01088970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088e7c` | FUN_01088e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d29d` | FUN_0114d290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11567a4` | FUN_01156750 | — | UNCONDITIONAL_CALL | Yes | Yes |
