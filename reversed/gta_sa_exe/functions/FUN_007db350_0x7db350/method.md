# Function: `FUN_007db350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db350` |
| **Signature** | `undefined FUN_007db350(void)` |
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
    BB0["Block 0\n0x7db350\n0x7db35d"]
    BB1["Block 1\n0x7db35f\n0x7db36a"]
    BB2["Block 2\n0x7db36d\n0x7db405"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db350 | 0x7db35d | 0 | 2 |
| 1 | 0x7db35f | 0x7db36a | 1 | 1 |
| 2 | 0x7db36d | 0x7db405 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 11 |
| `param_2` | param | 11 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db350["FUN_007db350"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007db350
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007db350 -->|"call"| FUN_007d3510_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db350 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db350 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db350 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db350 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db350 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db350 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db350 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7db365` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db38c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db399` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db39f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db3ac` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db3b9` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db3c6` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db3fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfe73` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
