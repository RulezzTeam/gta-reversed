# Function: `FUN_007f22c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f22c0` |
| **Signature** | `undefined FUN_007f22c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f22c0\n0x7f22cc"]
    BB1["Block 1\n0x7f23f1\n0x7f244d"]
    BB2["Block 2\n0x7f22d2\n0x7f22d3"]
    BB3["Block 3\n0x7f2391\n0x7f23f0"]
    BB4["Block 4\n0x7f22d9\n0x7f22da"]
    BB5["Block 5\n0x7f2317\n0x7f2390"]
    BB6["Block 6\n0x7f22dc\n0x7f2316"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f22c0 | 0x7f22cc | 0 | 2 |
| 1 | 0x7f23f1 | 0x7f244d | 1 | 0 |
| 2 | 0x7f22d2 | 0x7f22d3 | 1 | 2 |
| 3 | 0x7f2391 | 0x7f23f0 | 1 | 0 |
| 4 | 0x7f22d9 | 0x7f22da | 1 | 2 |
| 5 | 0x7f2317 | 0x7f2390 | 1 | 0 |
| 6 | 0x7f22dc | 0x7f2316 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f22c0["FUN_007f22c0"]
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_007f22c0
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_007f22c0
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_007f22c0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f22c0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f22c0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f22ee` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f22fc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50ec2c` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6b6a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c67` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c89` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6cc1` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6dc1` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6de3` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e3b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e5d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e82` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6ea7` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a17d` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fe71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
