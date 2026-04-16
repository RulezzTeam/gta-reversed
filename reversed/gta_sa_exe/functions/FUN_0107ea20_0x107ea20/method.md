# Function: `FUN_0107ea20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107ea20` |
| **Signature** | `undefined FUN_0107ea20(void)` |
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
    BB0["Block 0\n0x107ea20\n0x107ea71"]
    BB1["Block 1\n0x107eaa3\n0x107eacd"]
    BB2["Block 2\n0x107ea73\n0x107eaa1"]
    BB3["Block 3\n0x107ead0\n0x107eadd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107ea20 | 0x107ea71 | 0 | 2 |
| 1 | 0x107eaa3 | 0x107eacd | 1 | 1 |
| 2 | 0x107ea73 | 0x107eaa1 | 1 | 1 |
| 3 | 0x107ead0 | 0x107eadd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 7 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x1135460, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107ea20["FUN_0107ea20"]
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_0107ea20
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_0107ea20 -->|"call"| FUN_011355d0_callee
    FUN_01135460_callee["FUN_01135460"]
    FUN_0107ea20 -->|"call"| FUN_01135460_callee
    basic_string___callee["basic_string<>"]
    FUN_0107ea20 -->|"call"| basic_string___callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_0107ea20 -->|"call"| FUN_01135610_callee
    basic_string___callee["basic_string<>"]
    FUN_0107ea20 -->|"call"| basic_string___callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_0107ea20 -->|"call"| FUN_01135610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107e720` | `—` | `0x107e720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x107ea53` | No | No |  |
| `FUN_01135460` | `—` | `0x1135460` | `0x107ea65` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x107ea7b` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x107ea99` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x107eaaa` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x107eac8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107e7db` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
