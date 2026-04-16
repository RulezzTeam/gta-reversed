# Function: `thunk_FUN_01560bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447c40` |
| **Signature** | `undefined thunk_FUN_01560bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560bd0` @ `0x1560bd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x447c40\n0x1560bd6"]
    BB1["Block 1\n0x1560bea\n0x1560c0b"]
    BB2["Block 2\n0x1560c0d\n0x1560c0d"]
    BB3["Block 3\n0x1560c14\n0x1560c15"]
    BB4["Block 4\n0x1560bd8\n0x1560be9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447c40 | 0x1560bd6 | 0 | 2 |
| 1 | 0x1560bea | 0x1560c0b | 1 | 2 |
| 2 | 0x1560c0d | 0x1560c0d | 1 | 1 |
| 3 | 0x1560c14 | 0x1560c15 | 2 | 0 |
| 4 | 0x1560bd8 | 0x1560be9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000034, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560bd0["thunk_FUN_01560bd0"]
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_01560bd0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x1560bff` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e7ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e7f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560bd0` | FUN_01560bd0 | thunk_FUN_01560bd0 | — | UNCONDITIONAL_JUMP | No | Yes |
