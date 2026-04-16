# Function: `FUN_006497a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6497a0` |
| **Signature** | `undefined FUN_006497a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6497a0\n0x6497bd"]
    BB1["Block 1\n0x6497d7\n0x6497ee"]
    BB2["Block 2\n0x6497bf\n0x6497d6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6497a0 | 0x6497bd | 0 | 2 |
| 1 | 0x6497d7 | 0x6497ee | 1 | 0 |
| 2 | 0x6497bf | 0x6497d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_3` | param | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4f00, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006497a0["FUN_006497a0"]
    FUN_004f4f00_callee["FUN_004f4f00"]
    FUN_006497a0 -->|"call"| FUN_004f4f00_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497a0 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497a0 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4f00` | `—` | `0x4f4f00` | `0x6497aa` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6497ca` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6497e2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64cb3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cb77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e116` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e125` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
