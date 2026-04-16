# Function: `FUN_005d33c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d33c0` |
| **Signature** | `undefined FUN_005d33c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d33c0\n0x5d3409"]
    BB1["Block 1\n0x5d340b\n0x5d3412"]
    BB2["Block 2\n0x5d3417\n0x5d3438"]
    BB3["Block 3\n0x5d343c\n0x5d343f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d33c0 | 0x5d3409 | 0 | 2 |
| 1 | 0x5d340b | 0x5d3412 | 1 | 1 |
| 2 | 0x5d3417 | 0x5d3438 | 2 | 2 |
| 3 | 0x5d343c | 0x5d343f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d33c0["FUN_005d33c0"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d33c0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d33c8` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d33d4` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d33e0` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d33ec` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d33f8` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d341a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3422` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d14f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
