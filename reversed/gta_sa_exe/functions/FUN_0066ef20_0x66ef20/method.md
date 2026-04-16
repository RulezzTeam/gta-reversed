# Function: `FUN_0066ef20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ef20` |
| **Signature** | `undefined FUN_0066ef20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x66ef20\n0x66ef5a"]
    BB1["Block 1\n0x66ef62\n0x66ef70"]
    BB2["Block 2\n0x66ef78\n0x66ef91"]
    BB3["Block 3\n0x66ef72\n0x66ef75"]
    BB4["Block 4\n0x66ef5c\n0x66ef5f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ef20 | 0x66ef5a | 0 | 2 |
| 1 | 0x66ef62 | 0x66ef70 | 1 | 2 |
| 2 | 0x66ef78 | 0x66ef91 | 1 | 0 |
| 3 | 0x66ef72 | 0x66ef75 | 1 | 0 |
| 4 | 0x66ef5c | 0x66ef5f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5f2f70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ef20["FUN_0066ef20"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_0066ef20
    FUN_005f2f70_callee["FUN_005f2f70"]
    FUN_0066ef20 -->|"call"| FUN_005f2f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f2f70` | `—` | `0x5f2f70` | `0x66ef80` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f020` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f294` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
