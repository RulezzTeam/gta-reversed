# Function: `FUN_0069f670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f670` |
| **Signature** | `undefined FUN_0069f670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69f670\n0x69f68f"]
    BB1["Block 1\n0x69f6b0\n0x69f6ba"]
    BB2["Block 2\n0x69f6c0\n0x69f6dd"]
    BB3["Block 3\n0x69f6df\n0x69f6e3"]
    BB4["Block 4\n0x69f6e8\n0x69f6fb"]
    BB5["Block 5\n0x69f6fd\n0x69f71a"]
    BB6["Block 6\n0x69f71c\n0x69f731"]
    BB7["Block 7\n0x69f734\n0x69f73e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f670 | 0x69f68f | 0 | 2 |
| 1 | 0x69f6b0 | 0x69f6ba | 2 | 1 |
| 2 | 0x69f6c0 | 0x69f6dd | 2 | 2 |
| 3 | 0x69f6df | 0x69f6e3 | 1 | 1 |
| 4 | 0x69f6e8 | 0x69f6fb | 2 | 2 |
| 5 | 0x69f6fd | 0x69f71a | 1 | 2 |
| 6 | 0x69f71c | 0x69f731 | 1 | 0 |
| 7 | 0x69f734 | 0x69f73e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `piVar2` | local | 1 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (unique, 0x10000076, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f670["FUN_0069f670"]
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0069f670
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f670 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f670 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` | `0x69f6c8` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69f6ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a02d2` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
