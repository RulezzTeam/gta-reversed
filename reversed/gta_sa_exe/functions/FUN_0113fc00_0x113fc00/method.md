# Function: `FUN_0113fc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113fc00` |
| **Signature** | `undefined FUN_0113fc00(void)` |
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
    BB0["Block 0\n0x113fc00\n0x113fc23"]
    BB1["Block 1\n0x113fc25\n0x113fc2e"]
    BB2["Block 2\n0x113fc31\n0x113fc35"]
    BB3["Block 3\n0x113fc37\n0x113fc40"]
    BB4["Block 4\n0x113fc43\n0x113fc44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113fc00 | 0x113fc23 | 0 | 2 |
| 1 | 0x113fc25 | 0x113fc2e | 1 | 1 |
| 2 | 0x113fc31 | 0x113fc35 | 2 | 2 |
| 3 | 0x113fc37 | 0x113fc40 | 1 | 1 |
| 4 | 0x113fc43 | 0x113fc44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | void * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1140380, 8) |
| call_arg | callee: (ram, 0x113ff40, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113fc00["FUN_0113fc00"]
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_0113fc00
    FUN_01140380_callee["FUN_01140380"]
    FUN_0113fc00 -->|"call"| FUN_01140380_callee
    FUN_0113ff40_callee["FUN_0113ff40"]
    FUN_0113fc00 -->|"call"| FUN_0113ff40_callee
    _free_callee["_free"]
    FUN_0113fc00 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0113fc00 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113eca0` | `—` | `0x113eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140380` | `—` | `0x1140380` | `0x113fc0b` | No | No |  |
| `FUN_0113ff40` | `—` | `0x113ff40` | `0x113fc17` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x113fc29` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x113fc3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113ef61` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
