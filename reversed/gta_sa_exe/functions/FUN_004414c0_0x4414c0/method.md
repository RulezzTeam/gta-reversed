# Function: `FUN_004414c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4414c0` |
| **Signature** | `undefined FUN_004414c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4414c0\n0x4414e1"]
    BB1["Block 1\n0x4414e3\n0x4414f4"]
    BB2["Block 2\n0x4414f6\n0x4414f9"]
    BB3["Block 3\n0x4414fb\n0x44150d"]
    BB4["Block 4\n0x441510\n0x441514"]
    BB5["Block 5\n0x441516\n0x441516"]
    BB6["Block 6\n0x44151b\n0x44152e"]
    BB7["Block 7\n0x441531\n0x44154d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4414c0 | 0x4414e1 | 0 | 2 |
| 1 | 0x4414e3 | 0x4414f4 | 1 | 1 |
| 2 | 0x4414f6 | 0x4414f9 | 2 | 2 |
| 3 | 0x4414fb | 0x44150d | 1 | 1 |
| 4 | 0x441510 | 0x441514 | 2 | 2 |
| 5 | 0x441516 | 0x441516 | 1 | 1 |
| 6 | 0x44151b | 0x44152e | 2 | 2 |
| 7 | 0x441531 | 0x44154d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 5 |
| `uVar3` | local | 3 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x52d150, 8) |
| call_arg | callee: (ram, 0x455200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004414c0["FUN_004414c0"]
    FUN_006f72f0_caller["FUN_006f72f0"]
    FUN_006f72f0_caller --> FUN_004414c0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_004414c0
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_004414c0
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_004414c0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_004414c0 -->|"call"| FUN_0055c180_callee
    FUN_0052d150_callee["FUN_0052d150"]
    FUN_004414c0 -->|"call"| FUN_0052d150_callee
    FUN_00455200_callee["FUN_00455200"]
    FUN_004414c0 -->|"call"| FUN_00455200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00618f50` | `—` | `0x618f50` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x441525` | No | No |  |
| `FUN_0052d150` | `—` | `0x52d150` | `0x441534` | No | No |  |
| `FUN_00455200` | `—` | `0x455200` | `0x44154d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618fa0` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7429` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44280e` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442fcf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44337a` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
