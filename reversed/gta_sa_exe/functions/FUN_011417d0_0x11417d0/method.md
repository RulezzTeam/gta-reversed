# Function: `FUN_011417d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11417d0` |
| **Signature** | `undefined FUN_011417d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x11417d0\n0x11417d1"]
    BB1["Block 1\n0x11417d3\n0x11417d9"]
    BB2["Block 2\n0x11417fb\n0x11417ff"]
    BB3["Block 3\n0x11417db\n0x11417f9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11417d0 | 0x11417d1 | 0 | 1 |
| 1 | 0x11417d3 | 0x11417d9 | 2 | 2 |
| 2 | 0x11417fb | 0x11417ff | 1 | 0 |
| 3 | 0x11417db | 0x11417f9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11416a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011417d0["FUN_011417d0"]
    FUN_01141640_caller["FUN_01141640"]
    FUN_01141640_caller --> FUN_011417d0
    FUN_011416a0_callee["FUN_011416a0"]
    FUN_011417d0 -->|"call"| FUN_011416a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141640` | `—` | `0x1141640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011416a0` | `—` | `0x11416a0` | `0x11417f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1141667` | FUN_01141640 | — | UNCONDITIONAL_CALL | Yes | Yes |
