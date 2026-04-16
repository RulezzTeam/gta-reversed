# Function: `FUN_0145bdfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bdfc` |
| **Signature** | `undefined FUN_0145bdfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145bdfc\n0x145be1c"]
    BB1["Block 1\n0x145be1e\n0x145be26"]
    BB2["Block 2\n0x145be29\n0x145be29"]
    BB3["Block 3\n0x145be29\n0x145be29"]
    BB4["Block 4\n0x145be2b\n0x145be33"]
    BB5["Block 5\n0x145be3c\n0x145be41"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bdfc | 0x145be1c | 0 | 2 |
| 1 | 0x145be1e | 0x145be26 | 1 | 1 |
| 2 | 0x145be29 | 0x145be29 | 2 | 2 |
| 3 | 0x145be29 | 0x145be29 | 1 | 1 |
| 4 | 0x145be2b | 0x145be33 | 1 | 1 |
| 5 | 0x145be3c | 0x145be41 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145be4c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bdfc["FUN_0145bdfc"]
    FUN_0145bd0c_caller["FUN_0145bd0c"]
    FUN_0145bd0c_caller --> FUN_0145bdfc
    FUN_0145be4c_callee["FUN_0145be4c"]
    FUN_0145bdfc -->|"call"| FUN_0145be4c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bd0c` | `—` | `0x145bd0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145be4c` | `—` | `0x145be4c` | `0x145be0d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bd1b` | FUN_0145bd0c | — | UNCONDITIONAL_CALL | Yes | Yes |
