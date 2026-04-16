# Function: `FUN_0065ddf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ddf0` |
| **Signature** | `undefined FUN_0065ddf0(void)` |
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
    BB0["Block 0\n0x65ddf0\n0x65ddfd"]
    BB1["Block 1\n0x65ddff\n0x65de05"]
    BB2["Block 2\n0x65de08\n0x65de0b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ddf0 | 0x65ddfd | 0 | 2 |
| 1 | 0x65ddff | 0x65de05 | 1 | 1 |
| 2 | 0x65de08 | 0x65de0b | 2 | 0 |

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
| call_arg | callee: (ram, 0x65dcf0, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ddf0["FUN_0065ddf0"]
    FUN_0065dcf0_callee["FUN_0065dcf0"]
    FUN_0065ddf0 -->|"call"| FUN_0065dcf0_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_0065ddf0 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065dcf0` | `—` | `0x65dcf0` | `0x65ddf3` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x65de00` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f8b8` | — | — | DATA | No | Yes |
