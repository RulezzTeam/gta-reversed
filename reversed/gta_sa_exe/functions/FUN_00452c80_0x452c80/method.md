# Function: `FUN_00452c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452c80` |
| **Signature** | `undefined FUN_00452c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x452c80\n0x452c91"]
    BB1["Block 1\n0x452c93\n0x452cc4"]
    BB2["Block 2\n0x452cc7\n0x452cc7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452c80 | 0x452c91 | 0 | 1 |
| 1 | 0x452c93 | 0x452cc4 | 2 | 2 |
| 2 | 0x452cc7 | 0x452cc7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_9 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452820, 8) |
| call_arg | callee: (ram, 0x401956, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00452c80["FUN_00452c80"]
    FUN_01565860_caller["FUN_01565860"]
    FUN_01565860_caller --> FUN_00452c80
    FUN_00452820_callee["FUN_00452820"]
    FUN_00452c80 -->|"call"| FUN_00452820_callee
    FUN_00401956_callee["FUN_00401956"]
    FUN_00452c80 -->|"call"| FUN_00401956_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01565860` | `—` | `0x1565860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00452820` | `—` | `0x452820` | `0x452cbb` | No | No |  |
| `FUN_00401956` | `—` | `0x401956` | `0x452cc7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476ab8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156588a` | FUN_01565860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dc30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
