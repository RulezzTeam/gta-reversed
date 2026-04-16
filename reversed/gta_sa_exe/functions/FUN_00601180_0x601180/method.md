# Function: `FUN_00601180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601180` |
| **Signature** | `undefined FUN_00601180(void)` |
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
    BB0["Block 0\n0x601180\n0x60118d"]
    BB1["Block 1\n0x60118f\n0x60119b"]
    BB2["Block 2\n0x6011a1\n0x6011a4"]
    BB3["Block 3\n0x60119d\n0x6011a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601180 | 0x60118d | 0 | 2 |
| 1 | 0x60118f | 0x60119b | 1 | 2 |
| 2 | 0x6011a1 | 0x6011a4 | 2 | 0 |
| 3 | 0x60119d | 0x6011a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601180["FUN_00601180"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00601180
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00601180
    FUN_005e3c30_caller["FUN_005e3c30"]
    FUN_005e3c30_caller --> FUN_00601180
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_00601180
    FUN_0054d920_caller["FUN_0054d920"]
    FUN_0054d920_caller --> FUN_00601180
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00601180 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00601180 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_005e3c30` | `—` | `0x5e3c30` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_0054d920` | `—` | `0x54d920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x601184` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601193` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52736f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52739a` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523e33` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523e4f` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d988` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d997` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602cdb` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3e79` | FUN_005e3c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
