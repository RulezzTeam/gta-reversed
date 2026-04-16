# Function: `FUN_0078361d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78361d` |
| **Signature** | `undefined FUN_0078361d(void)` |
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
    BB0["Block 0\n0x78361d\n0x78362b"]
    BB1["Block 1\n0x78362d\n0x783633"]
    BB2["Block 2\n0x783637\n0x78363a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78361d | 0x78362b | 0 | 2 |
| 1 | 0x78362d | 0x783633 | 1 | 1 |
| 2 | 0x783637 | 0x78363a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078361d["FUN_0078361d"]
    FUN_0078397d_caller["FUN_0078397d"]
    FUN_0078397d_caller --> FUN_0078361d
    None_callee[""]
    FUN_0078361d --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_0078361d -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078397d` | `—` | `0x78397d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783630` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x78363a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783980` | FUN_0078397d | — | UNCONDITIONAL_CALL | Yes | Yes |
