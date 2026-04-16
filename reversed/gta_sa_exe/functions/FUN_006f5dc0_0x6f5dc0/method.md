# Function: `FUN_006f5dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5dc0` |
| **Signature** | `undefined FUN_006f5dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5dc0\n0x6f5dc7"]
    BB1["Block 1\n0x6f5dc7\n0x6f5dc7"]
    BB2["Block 2\n0x6f5dd0\n0x6f5deb"]
    BB3["Block 3\n0x6f5dee\n0x6f5def"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5dc0 | 0x6f5dc7 | 0 | 1 |
| 1 | 0x6f5dc7 | 0x6f5dc7 | 2 | 2 |
| 2 | 0x6f5dd0 | 0x6f5deb | 1 | 1 |
| 3 | 0x6f5dee | 0x6f5def | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5dc0["FUN_006f5dc0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_006f5dc0
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f5dc0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006f5dc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6f5dd7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f5de5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c638` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
