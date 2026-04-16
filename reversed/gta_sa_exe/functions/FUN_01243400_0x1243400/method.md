# Function: `FUN_01243400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243400` |
| **Signature** | `undefined FUN_01243400(void)` |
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
    BB0["Block 0\n0x1243400\n0x1243415"]
    BB1["Block 1\n0x1243417\n0x1243420"]
    BB2["Block 2\n0x1243423\n0x1243429"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243400 | 0x1243415 | 0 | 2 |
| 1 | 0x1243417 | 0x1243420 | 1 | 1 |
| 2 | 0x1243423 | 0x1243429 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12431e0, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243400["FUN_01243400"]
    FUN_012431e0_callee["FUN_012431e0"]
    FUN_01243400 -->|"call"| FUN_012431e0_callee
    _free_callee["_free"]
    FUN_01243400 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012431e0` | `—` | `0x12431e0` | `0x124340a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x124341b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154cb74` | — | — | DATA | No | Yes |
