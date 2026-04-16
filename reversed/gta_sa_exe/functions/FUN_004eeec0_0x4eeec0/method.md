# Function: `FUN_004eeec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eeec0` |
| **Signature** | `undefined FUN_004eeec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4eeec0\n0x4eeece"]
    BB1["Block 1\n0x4eeed0\n0x4eeed9"]
    BB2["Block 2\n0x4eeedb\n0x4eeef4"]
    BB3["Block 3\n0x4eef01\n0x4eef19"]
    BB4["Block 4\n0x4eeef6\n0x4eef00"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eeec0 | 0x4eeece | 0 | 1 |
| 1 | 0x4eeed0 | 0x4eeed9 | 2 | 2 |
| 2 | 0x4eeedb | 0x4eeef4 | 1 | 2 |
| 3 | 0x4eef01 | 0x4eef19 | 1 | 0 |
| 4 | 0x4eeef6 | 0x4eef00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hThread` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8580b4, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8580a8, 8) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004eeec0["FUN_004eeec0"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004eeec0
    None_callee[""]
    FUN_004eeec0 -->|"call"| None_callee
    None_callee[""]
    FUN_004eeec0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580b4` | `—` | `0x8580b4` | `0x4eeee9` | No | No |  |
| `0x8580a8` | `—` | `0x8580a8` | `0x4eef03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9bbf` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
