# Function: `FUN_005edd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5edd90` |
| **Signature** | `undefined FUN_005edd90(void)` |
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
    BB0["Block 0\n0x5edd90\n0x5edd9e"]
    BB1["Block 1\n0x5edda0\n0x5eddba"]
    BB2["Block 2\n0x5eddc0\n0x5eddd5"]
    BB3["Block 3\n0x5eddbc\n0x5eddbe"]
    BB4["Block 4\n0x5eddd7\n0x5eddfc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5edd90 | 0x5edd9e | 0 | 2 |
| 1 | 0x5edda0 | 0x5eddba | 1 | 2 |
| 2 | 0x5eddc0 | 0x5eddd5 | 1 | 1 |
| 3 | 0x5eddbc | 0x5eddbe | 2 | 1 |
| 4 | 0x5eddd7 | 0x5eddfc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ed1b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005edd90["FUN_005edd90"]
    FUN_005ee270_caller["FUN_005ee270"]
    FUN_005ee270_caller --> FUN_005edd90
    FUN_005ed1b0_callee["FUN_005ed1b0"]
    FUN_005edd90 -->|"call"| FUN_005ed1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ee270` | `—` | `0x5ee270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` | `0x5edde5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee2ef` | FUN_005ee270 | — | UNCONDITIONAL_CALL | Yes | Yes |
