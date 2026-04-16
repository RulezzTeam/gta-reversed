# Function: `FUN_012438a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12438a0` |
| **Signature** | `undefined FUN_012438a0(void)` |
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
    BB0["Block 0\n0x12438a0\n0x12438c7"]
    BB1["Block 1\n0x12438c9\n0x12438c9"]
    BB2["Block 2\n0x12438d0\n0x12438ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12438a0 | 0x12438c7 | 0 | 2 |
| 1 | 0x12438c9 | 0x12438c9 | 1 | 1 |
| 2 | 0x12438d0 | 0x12438ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c910, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1243c60, 8) |
| call_arg | callee: (ram, 0x1244610, 8) |
| call_arg | callee: (ram, 0x1244640, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012438a0["FUN_012438a0"]
    FUN_012433d0_caller["FUN_012433d0"]
    FUN_012433d0_caller --> FUN_012438a0
    FUN_00e3c910_callee["FUN_00e3c910"]
    FUN_012438a0 -->|"call"| FUN_00e3c910_callee
    FUN_01243c60_callee["FUN_01243c60"]
    FUN_012438a0 -->|"call"| FUN_01243c60_callee
    FUN_01244610_callee["FUN_01244610"]
    FUN_012438a0 -->|"call"| FUN_01244610_callee
    FUN_01244640_callee["FUN_01244640"]
    FUN_012438a0 -->|"call"| FUN_01244640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012433d0` | `—` | `0x12433d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c910` | `—` | `0xe3c910` | `0x12438aa` | No | No |  |
| `FUN_01243c60` | `—` | `0x1243c60` | `0x12438be` | No | No |  |
| `FUN_01244610` | `—` | `0x1244610` | `0x12438d3` | No | No |  |
| `FUN_01244640` | `—` | `0x1244640` | `0x12438df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12433dc` | FUN_012433d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
