# Function: `FUN_0048e320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e320` |
| **Signature** | `undefined FUN_0048e320(void)` |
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
    BB0["Block 0\n0x48e320\n0x48e32d"]
    BB1["Block 1\n0x48e32f\n0x48e335"]
    BB2["Block 2\n0x48e338\n0x48e33b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e320 | 0x48e32d | 0 | 2 |
| 1 | 0x48e32f | 0x48e335 | 1 | 1 |
| 2 | 0x48e338 | 0x48e33b | 2 | 0 |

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
| call_arg | callee: (ram, 0x48e220, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e320["FUN_0048e320"]
    FUN_0048e220_callee["FUN_0048e220"]
    FUN_0048e320 -->|"call"| FUN_0048e220_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_0048e320 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0048e220` | `—` | `0x48e220` | `0x48e323` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x48e330` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a198` | — | — | DATA | No | Yes |
