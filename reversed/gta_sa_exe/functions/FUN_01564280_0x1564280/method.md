# Function: `FUN_01564280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1564280` |
| **Signature** | `undefined FUN_01564280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1564280\n0x156428c"]
    BB1["Block 1\n0x156428f\n0x156429a"]
    BB2["Block 2\n0x156429c\n0x156429e"]
    BB3["Block 3\n0x15642a3\n0x15642ae"]
    BB4["Block 4\n0x15642b0\n0x15642b5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1564280 | 0x156428c | 0 | 1 |
| 1 | 0x156428f | 0x156429a | 2 | 2 |
| 2 | 0x156429c | 0x156429e | 1 | 1 |
| 3 | 0x15642a3 | 0x15642ae | 2 | 2 |
| 4 | 0x15642b0 | 0x15642b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6040c0, 8) |
| call_arg | callee: (ram, 0x600530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01564280["FUN_01564280"]
    FUN_006040c0_callee["FUN_006040c0"]
    FUN_01564280 -->|"call"| FUN_006040c0_callee
    FUN_00600530_callee["FUN_00600530"]
    FUN_01564280 -->|"call"| FUN_00600530_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006040c0` | `—` | `0x6040c0` | `0x1564291` | No | No |  |
| `FUN_00600530` | `—` | `0x600530` | `0x15642a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4650a0` | thunk_FUN_01564280 | — | UNCONDITIONAL_JUMP | No | Yes |
