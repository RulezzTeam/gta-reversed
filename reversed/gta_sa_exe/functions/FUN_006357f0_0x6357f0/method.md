# Function: `FUN_006357f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6357f0` |
| **Signature** | `undefined FUN_006357f0(void)` |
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
    BB0["Block 0\n0x6357f0\n0x6357fc"]
    BB1["Block 1\n0x635800\n0x635802"]
    BB2["Block 2\n0x635811\n0x63581e"]
    BB3["Block 3\n0x635820\n0x635824"]
    BB4["Block 4\n0x635826\n0x63583e"]
    BB5["Block 5\n0x635840\n0x635846"]
    BB6["Block 6\n0x63584c\n0x63584d"]
    BB7["Block 7\n0x635804\n0x63580d"]
    BB8["Block 8\n0x63580f\n0x635810"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6357f0 | 0x6357fc | 0 | 1 |
| 1 | 0x635800 | 0x635802 | 2 | 2 |
| 2 | 0x635811 | 0x63581e | 1 | 2 |
| 3 | 0x635820 | 0x635824 | 1 | 1 |
| 4 | 0x635826 | 0x63583e | 2 | 2 |
| 5 | 0x635840 | 0x635846 | 1 | 1 |
| 6 | 0x63584c | 0x63584d | 2 | 0 |
| 7 | 0x635804 | 0x63580d | 1 | 2 |
| 8 | 0x63580f | 0x635810 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006357f0["FUN_006357f0"]
    FUN_00635900_caller["FUN_00635900"]
    FUN_00635900_caller --> FUN_006357f0
    None_callee[""]
    FUN_006357f0 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006357f0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00635900` | `—` | `0x635900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x635824` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x635841` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x635933` | FUN_00635900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6359e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
