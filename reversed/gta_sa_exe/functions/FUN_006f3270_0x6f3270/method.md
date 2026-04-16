# Function: `FUN_006f3270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3270` |
| **Signature** | `undefined FUN_006f3270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3270\n0x6f328f"]
    BB1["Block 1\n0x6f3292\n0x6f329f"]
    BB2["Block 2\n0x6f32a1\n0x6f32a1"]
    BB3["Block 3\n0x6f32a6\n0x6f32b0"]
    BB4["Block 4\n0x6f32b2\n0x6f32b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3270 | 0x6f328f | 0 | 1 |
| 1 | 0x6f3292 | 0x6f329f | 2 | 2 |
| 2 | 0x6f32a1 | 0x6f32a1 | 1 | 1 |
| 3 | 0x6f32a6 | 0x6f32b0 | 2 | 2 |
| 4 | 0x6f32b2 | 0x6f32b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f3270["FUN_006f3270"]
    FUN_005d39b0_caller["FUN_005d39b0"]
    FUN_005d39b0_caller --> FUN_006f3270
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_006f3270
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_006f3270
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d39b0` | `—` | `0x5d39b0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bdf5` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d39b3` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf982` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
