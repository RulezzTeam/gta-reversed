# Function: `FUN_0076c254`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c254` |
| **Signature** | `undefined FUN_0076c254(void)` |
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
    BB0["Block 0\n0x76c254\n0x76c25f"]
    BB1["Block 1\n0x76c289\n0x76c2a3"]
    BB2["Block 2\n0x76c261\n0x76c288"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c254 | 0x76c25f | 0 | 2 |
| 1 | 0x76c289 | 0x76c2a3 | 1 | 0 |
| 2 | 0x76c261 | 0x76c288 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b54b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c254["FUN_0076c254"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c254
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076c254 -->|"call"| FUN_0076eb84_callee
    FUN_0076b54b_callee["FUN_0076b54b"]
    FUN_0076c254 -->|"call"| FUN_0076b54b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76c273` | No | No |  |
| `FUN_0076b54b` | `—` | `0x76b54b` | `0x76c29b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d6c2` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
