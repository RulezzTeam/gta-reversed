# Function: `FUN_0056ea30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ea30` |
| **Signature** | `undefined FUN_0056ea30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56ea30\n0x56ea3b"]
    BB1["Block 1\n0x56ea3d\n0x56ea43"]
    BB2["Block 2\n0x56ea45\n0x56ea56"]
    BB3["Block 3\n0x56ea58\n0x56ea76"]
    BB4["Block 4\n0x56ea7c\n0x56ea7d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ea30 | 0x56ea3b | 0 | 2 |
| 1 | 0x56ea3d | 0x56ea43 | 1 | 2 |
| 2 | 0x56ea45 | 0x56ea56 | 1 | 2 |
| 3 | 0x56ea58 | 0x56ea76 | 1 | 1 |
| 4 | 0x56ea7c | 0x56ea7d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ae80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ea30["FUN_0056ea30"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0056ea30
    thunk_FUN_01562160_callee["thunk_FUN_01562160"]
    FUN_0056ea30 -->|"call"| thunk_FUN_01562160_callee
    None_callee[""]
    FUN_0056ea30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01562160` | `—` | `0x45ae80` | `0x56ea4b` | No | Yes | FUN_01562160 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56ea76` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c11e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
