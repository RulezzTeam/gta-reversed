# Function: `FUN_004e3fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3fb0` |
| **Signature** | `undefined FUN_004e3fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3fb0\n0x4e3fb5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3fb0 | 0x4e3fb5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403773, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3fb0["FUN_004e3fb0"]
    FUN_004e5700_caller["FUN_004e5700"]
    FUN_004e5700_caller --> FUN_004e3fb0
    FUN_004e52a0_caller["FUN_004e52a0"]
    FUN_004e52a0_caller --> FUN_004e3fb0
    FUN_004e5670_caller["FUN_004e5670"]
    FUN_004e5670_caller --> FUN_004e3fb0
    FUN_004e56d0_caller["FUN_004e56d0"]
    FUN_004e56d0_caller --> FUN_004e3fb0
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e3fb0
    FUN_00403773_callee["FUN_00403773"]
    FUN_004e3fb0 -->|"call"| FUN_00403773_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5700` | `—` | `0x4e5700` |
| `FUN_004e52a0` | `—` | `0x4e52a0` |
| `FUN_004e5670` | `—` | `0x4e5670` |
| `FUN_004e56d0` | `—` | `0x4e56d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403773` | `—` | `0x403773` | `0x4e3fb5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e669f` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5673` | FUN_004e5670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e52ee` | FUN_004e52a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5353` | FUN_004e52a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e56e9` | FUN_004e56d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5719` | FUN_004e5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
