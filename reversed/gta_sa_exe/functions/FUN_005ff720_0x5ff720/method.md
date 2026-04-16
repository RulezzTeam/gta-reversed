# Function: `FUN_005ff720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff720` |
| **Signature** | `undefined FUN_005ff720(void)` |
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
    BB0["Block 0\n0x5ff720\n0x5ff72d"]
    BB1["Block 1\n0x5ff72f\n0x5ff735"]
    BB2["Block 2\n0x5ff738\n0x5ff73b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff720 | 0x5ff72d | 0 | 2 |
| 1 | 0x5ff72f | 0x5ff735 | 1 | 1 |
| 2 | 0x5ff738 | 0x5ff73b | 2 | 0 |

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
| call_arg | callee: (ram, 0x5ff6a0, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff720["FUN_005ff720"]
    FUN_005ff6a0_callee["FUN_005ff6a0"]
    FUN_005ff720 -->|"call"| FUN_005ff6a0_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_005ff720 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ff6a0` | `—` | `0x5ff6a0` | `0x5ff723` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x5ff730` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc78` | — | — | DATA | No | Yes |
