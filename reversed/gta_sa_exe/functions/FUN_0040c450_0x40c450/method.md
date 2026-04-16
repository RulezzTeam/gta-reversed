# Function: `FUN_0040c450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c450` |
| **Signature** | `undefined FUN_0040c450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x40c450\n0x40c459"]
    BB1["Block 1\n0x40c459\n0x40c459"]
    BB2["Block 2\n0x40c470\n0x40c480"]
    BB3["Block 3\n0x40c486\n0x40c499"]
    BB4["Block 4\n0x40c49b\n0x40c4a1"]
    BB5["Block 5\n0x40c4a3\n0x40c4af"]
    BB6["Block 6\n0x40c4b1\n0x40c4b4"]
    BB7["Block 7\n0x40c4b6\n0x40c4bc"]
    BB8["Block 8\n0x40c4be\n0x40c4c0"]
    BB9["Block 9\n0x40c4c2\n0x40c4d2"]
    BB10["Block 10\n0x40c4d4\n0x40c4e9"]
    BB11["Block 11\n0x40c4eb\n0x40c4f0"]
    BB12["Block 12\n0x40c4f2\n0x40c4f7"]
    BB13["Block 13\n0x40c4f9\n0x40c4fd"]
    BB14["Block 14\n0x40c500\n0x40c50b"]
    BB15["Block 15\n0x40c519\n0x40c51a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c450 | 0x40c459 | 0 | 1 |
| 1 | 0x40c459 | 0x40c459 | 9 | 2 |
| 2 | 0x40c470 | 0x40c480 | 1 | 2 |
| 3 | 0x40c486 | 0x40c499 | 1 | 2 |
| 4 | 0x40c49b | 0x40c4a1 | 1 | 2 |
| 5 | 0x40c4a3 | 0x40c4af | 1 | 2 |
| 6 | 0x40c4b1 | 0x40c4b4 | 1 | 2 |
| 7 | 0x40c4b6 | 0x40c4bc | 2 | 2 |
| 8 | 0x40c4be | 0x40c4c0 | 1 | 2 |
| 9 | 0x40c4c2 | 0x40c4d2 | 1 | 2 |
| 10 | 0x40c4d4 | 0x40c4e9 | 1 | 2 |
| 11 | 0x40c4eb | 0x40c4f0 | 2 | 2 |
| 12 | 0x40c4f2 | 0x40c4f7 | 1 | 2 |
| 13 | 0x40c4f9 | 0x40c4fd | 1 | 1 |
| 14 | 0x40c500 | 0x40c50b | 3 | 1 |
| 15 | 0x40c519 | 0x40c51a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |
| `puVar6` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009f, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c450["FUN_0040c450"]
    FUN_0040d3f8_caller["FUN_0040d3f8"]
    FUN_0040d3f8_caller --> FUN_0040c450
    None_callee[""]
    FUN_0040c450 --->|"indirect"| None_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_0040c450 -->|"call"| FUN_0052cee0_callee
    None_callee[""]
    FUN_0040c450 --->|"indirect"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040c450 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d3f8` | `—` | `0x40d3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c4cd` | Yes | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x40c4df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c4fd` | Yes | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c506` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d6b5` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d6bf` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d6c9` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
