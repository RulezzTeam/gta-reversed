# Function: `FUN_014c26ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c26ec` |
| **Signature** | `undefined FUN_014c26ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14c26ec\n0x14c2702"]
    BB1["Block 1\n0x14c2704\n0x14c2706"]
    BB2["Block 2\n0x14c2884\n0x14c2892"]
    BB3["Block 3\n0x14c28b8\n0x14c28c2"]
    BB4["Block 4\n0x14c28c4\n0x14c28c9"]
    BB5["Block 5\n0x14c28d0\n0x14c28d0"]
    BB6["Block 6\n0x14c2894\n0x14c289d"]
    BB7["Block 7\n0x14c28a0\n0x14c28a0"]
    BB8["Block 8\n0x14c28a0\n0x14c28a0"]
    BB9["Block 9\n0x14c28a2\n0x14c28a3"]
    BB10["Block 10\n0x14c28ac\n0x14c28ae"]
    BB11["Block 11\n0x14c270c\n0x14c2712"]
    BB12["Block 12\n0x14c2728\n0x14c2732"]
    BB13["Block 13\n0x14c2734\n0x14c2739"]
    BB14["Block 14\n0x14c2740\n0x14c2740"]
    BB15["Block 15\n0x14c2714\n0x14c271d"]
    BB16["Block 16\n0x14c271f\n0x14c271f"]
    BB17["Block 17\n0x14c271f\n0x14c271f"]
    BB18["Block 18\n0x14c2721\n0x14c2721"]
    BB19["Block 19\n0x14c2748\n0x14c2748"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c26ec | 0x14c2702 | 0 | 2 |
| 1 | 0x14c2704 | 0x14c2706 | 1 | 2 |
| 2 | 0x14c2884 | 0x14c2892 | 1 | 2 |
| 3 | 0x14c28b8 | 0x14c28c2 | 1 | 2 |
| 4 | 0x14c28c4 | 0x14c28c9 | 1 | 0 |
| 5 | 0x14c28d0 | 0x14c28d0 | 1 | 0 |
| 6 | 0x14c2894 | 0x14c289d | 1 | 2 |
| 7 | 0x14c28a0 | 0x14c28a0 | 2 | 2 |
| 8 | 0x14c28a0 | 0x14c28a0 | 1 | 1 |
| 9 | 0x14c28a2 | 0x14c28a3 | 1 | 0 |
| 10 | 0x14c28ac | 0x14c28ae | 1 | 0 |
| 11 | 0x14c270c | 0x14c2712 | 2 | 2 |
| 12 | 0x14c2728 | 0x14c2732 | 1 | 2 |
| 13 | 0x14c2734 | 0x14c2739 | 1 | 0 |
| 14 | 0x14c2740 | 0x14c2740 | 1 | 0 |
| 15 | 0x14c2714 | 0x14c271d | 1 | 2 |
| 16 | 0x14c271f | 0x14c271f | 2 | 2 |
| 17 | 0x14c271f | 0x14c271f | 1 | 1 |
| 18 | 0x14c2721 | 0x14c2721 | 1 | 0 |
| 19 | 0x14c2748 | 0x14c2748 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c26ec["FUN_014c26ec"]
    FUN_014c17e9_caller["FUN_014c17e9"]
    FUN_014c17e9_caller --> FUN_014c26ec
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c26ec --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c17e9` | `—` | `0x14c17e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c2721` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c2739` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c2740` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c2748` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c28a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c28ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c28c9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c28d0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c18ff` | FUN_014c17e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
