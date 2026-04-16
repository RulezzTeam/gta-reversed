# Function: `FUN_00629900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x629900` |
| **Signature** | `undefined FUN_00629900(void)` |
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
    BB0["Block 0\n0x629900\n0x62990d"]
    BB1["Block 1\n0x62990f\n0x629915"]
    BB2["Block 2\n0x629918\n0x62991b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x629900 | 0x62990d | 0 | 2 |
| 1 | 0x62990f | 0x629915 | 1 | 1 |
| 2 | 0x629918 | 0x62991b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x622c20, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00629900["FUN_00629900"]
    FUN_00622c20_callee["FUN_00622c20"]
    FUN_00629900 -->|"call"| FUN_00622c20_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00629900 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00622c20` | `—` | `0x622c20` | `0x629903` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x629910` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dac4` | — | — | DATA | No | Yes |
