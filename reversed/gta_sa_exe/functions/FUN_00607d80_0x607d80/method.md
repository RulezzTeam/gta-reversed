# Function: `FUN_00607d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607d80` |
| **Signature** | `undefined FUN_00607d80(void)` |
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
    BB0["Block 0\n0x607d80\n0x607d8b"]
    BB1["Block 1\n0x607d8d\n0x607da4"]
    BB2["Block 2\n0x607da6\n0x607dab"]
    BB3["Block 3\n0x607dad\n0x607db4"]
    BB4["Block 4\n0x607db8\n0x607dcd"]
    BB5["Block 5\n0x607dcf\n0x607deb"]
    BB6["Block 6\n0x607ded\n0x607e16"]
    BB7["Block 7\n0x607e1c\n0x607e1e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607d80 | 0x607d8b | 0 | 2 |
| 1 | 0x607d8d | 0x607da4 | 1 | 1 |
| 2 | 0x607da6 | 0x607dab | 2 | 2 |
| 3 | 0x607dad | 0x607db4 | 1 | 1 |
| 4 | 0x607db8 | 0x607dcd | 2 | 2 |
| 5 | 0x607dcf | 0x607deb | 1 | 2 |
| 6 | 0x607ded | 0x607e16 | 1 | 1 |
| 7 | 0x607e1c | 0x607e1e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uStack_4` | local | 2 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000088, 4) |
| call_arg | callee: (ram, 0x603a30, 8) |
| call_arg | callee: (ram, 0x607a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607d80["FUN_00607d80"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00607d80
    FUN_00603a30_callee["FUN_00603a30"]
    FUN_00607d80 -->|"call"| FUN_00603a30_callee
    FUN_00607a90_callee["FUN_00607a90"]
    FUN_00607d80 -->|"call"| FUN_00607a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00603a30` | `—` | `0x603a30` | `0x607de4` | No | No |  |
| `FUN_00607a90` | `—` | `0x607a90` | `0x607e16` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607ea8` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
