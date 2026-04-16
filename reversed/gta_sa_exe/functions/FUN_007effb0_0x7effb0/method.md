# Function: `FUN_007effb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7effb0` |
| **Signature** | `undefined FUN_007effb0(void)` |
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
    BB0["Block 0\n0x7effb0\n0x7effc1"]
    BB1["Block 1\n0x7effc7\n0x7effde"]
    BB2["Block 2\n0x7effe0\n0x7f0032"]
    BB3["Block 3\n0x7f0033\n0x7f0045"]
    BB4["Block 4\n0x7f0048\n0x7f0048"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7effb0 | 0x7effc1 | 0 | 2 |
| 1 | 0x7effc7 | 0x7effde | 1 | 2 |
| 2 | 0x7effe0 | 0x7f0032 | 1 | 1 |
| 3 | 0x7f0033 | 0x7f0045 | 2 | 1 |
| 4 | 0x7f0048 | 0x7f0048 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0050, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007effb0["FUN_007effb0"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_007effb0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_007effb0
    FUN_007f0050_callee["FUN_007f0050"]
    FUN_007effb0 -->|"call"| FUN_007f0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_00749f70` | `—` | `0x749f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0050` | `—` | `0x7f0050` | `0x7effb7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537338` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f92` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
