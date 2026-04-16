# Function: `FUN_006348f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6348f0` |
| **Signature** | `undefined FUN_006348f0(void)` |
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
    BB0["Block 0\n0x6348f0\n0x634921"]
    BB1["Block 1\n0x634923\n0x634923"]
    BB2["Block 2\n0x63492a\n0x63492b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6348f0 | 0x634921 | 0 | 2 |
| 1 | 0x634923 | 0x634923 | 1 | 1 |
| 2 | 0x63492a | 0x63492b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006348f0["FUN_006348f0"]
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_006348f0 -->|"call"| FUN_005e3990_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_006348f0 -->|"call"| FUN_005e6280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x6348fc` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x63490a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634987` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
