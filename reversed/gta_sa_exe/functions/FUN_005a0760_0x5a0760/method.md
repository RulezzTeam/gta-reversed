# Function: `FUN_005a0760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a0760` |
| **Signature** | `undefined FUN_005a0760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a0760\n0x5a077b"]
    BB1["Block 1\n0x5a077d\n0x5a0781"]
    BB2["Block 2\n0x5a0783\n0x5a0794"]
    BB3["Block 3\n0x5a0796\n0x5a079b"]
    BB4["Block 4\n0x5a07b7\n0x5a07ba"]
    BB5["Block 5\n0x5a07c0\n0x5a07c7"]
    BB6["Block 6\n0x5a079d\n0x5a07b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a0760 | 0x5a077b | 0 | 2 |
| 1 | 0x5a077d | 0x5a0781 | 1 | 2 |
| 2 | 0x5a0783 | 0x5a0794 | 1 | 2 |
| 3 | 0x5a0796 | 0x5a079b | 1 | 2 |
| 4 | 0x5a07b7 | 0x5a07ba | 1 | 1 |
| 5 | 0x5a07c0 | 0x5a07c7 | 4 | 0 |
| 6 | 0x5a079d | 0x5a07b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a0760["FUN_005a0760"]
    FUN_005a4037_caller["FUN_005a4037"]
    FUN_005a4037_caller --> FUN_005a0760
    FUN_005b19d0_caller["FUN_005b19d0"]
    FUN_005b19d0_caller --> FUN_005a0760
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_005a0760
    None_callee[""]
    FUN_005a0760 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4037` | `—` | `0x5a4037` |
| `FUN_005b19d0` | `—` | `0x5b19d0` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5a07a5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a409f` | FUN_005a4037 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1a53` | FUN_005b19d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59efac` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x866ef0` | — | — | DATA | No | Yes |
| `0x866f70` | — | — | DATA | No | Yes |
| `0x867040` | — | — | DATA | No | Yes |
| `0x868a70` | — | — | DATA | No | Yes |
