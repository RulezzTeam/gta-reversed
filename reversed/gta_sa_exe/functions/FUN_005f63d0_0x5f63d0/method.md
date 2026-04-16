# Function: `FUN_005f63d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f63d0` |
| **Signature** | `undefined FUN_005f63d0(void)` |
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
    BB0["Block 0\n0x5f63d0\n0x5f63dd"]
    BB1["Block 1\n0x5f63df\n0x5f63e5"]
    BB2["Block 2\n0x5f63e8\n0x5f63eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f63d0 | 0x5f63dd | 0 | 2 |
| 1 | 0x5f63df | 0x5f63e5 | 1 | 1 |
| 2 | 0x5f63e8 | 0x5f63eb | 2 | 0 |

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
| call_arg | callee: (ram, 0x5f63f0, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f63d0["FUN_005f63d0"]
    thunk_FUN_0040a472_callee["thunk_FUN_0040a472"]
    FUN_005f63d0 -->|"call"| thunk_FUN_0040a472_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_005f63d0 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040a472` | `—` | `0x5f63f0` | `0x5f63d3` | No | Yes | FUN_0040a472 |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x5f63e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c710` | — | — | DATA | No | Yes |
