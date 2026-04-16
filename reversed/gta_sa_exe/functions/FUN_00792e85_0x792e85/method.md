# Function: `FUN_00792e85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792e85` |
| **Signature** | `undefined FUN_00792e85(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x792e85\n0x792e88"]
    BB1["Block 1\n0x792e9f\n0x792ea1"]
    BB2["Block 2\n0x792ea7\n0x792ea7"]
    BB3["Block 3\n0x792e8a\n0x792e90"]
    BB4["Block 4\n0x792e92\n0x792e95"]
    BB5["Block 5\n0x792e97\n0x792e9a"]
    BB6["Block 6\n0x792ea7\n0x792ec3"]
    BB7["Block 7\n0x792e9c\n0x792e9c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792e85 | 0x792e88 | 0 | 1 |
| 1 | 0x792e9f | 0x792ea1 | 2 | 2 |
| 2 | 0x792ea7 | 0x792ea7 | 1 | 0 |
| 3 | 0x792e8a | 0x792e90 | 1 | 2 |
| 4 | 0x792e92 | 0x792e95 | 1 | 2 |
| 5 | 0x792e97 | 0x792e9a | 1 | 2 |
| 6 | 0x792ea7 | 0x792ec3 | 3 | 0 |
| 7 | 0x792e9c | 0x792e9c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7921dc, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00792e85["FUN_00792e85"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00792e85
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00792e85 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x792eb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b669` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
