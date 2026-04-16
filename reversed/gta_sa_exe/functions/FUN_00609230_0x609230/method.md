# Function: `FUN_00609230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609230` |
| **Signature** | `undefined FUN_00609230(void)` |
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
    BB0["Block 0\n0x609230\n0x60923d"]
    BB1["Block 1\n0x60923f\n0x609245"]
    BB2["Block 2\n0x609248\n0x60924b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609230 | 0x60923d | 0 | 2 |
| 1 | 0x60923f | 0x609245 | 1 | 1 |
| 2 | 0x609248 | 0x60924b | 2 | 0 |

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
| call_arg | callee: (ram, 0x609140, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609230["FUN_00609230"]
    FUN_00609140_callee["FUN_00609140"]
    FUN_00609230 -->|"call"| FUN_00609140_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_00609230 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609140` | `—` | `0x609140` | `0x609233` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x609240` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d0e0` | — | — | DATA | No | Yes |
