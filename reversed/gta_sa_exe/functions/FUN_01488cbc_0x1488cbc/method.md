# Function: `FUN_01488cbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488cbc` |
| **Signature** | `undefined FUN_01488cbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1488cbc\n0x1488cc6"]
    BB1["Block 1\n0x1488ccc\n0x1488cd5"]
    BB2["Block 2\n0x1488cd8\n0x1488ce0"]
    BB3["Block 3\n0x1488ce2\n0x1488cfa"]
    BB4["Block 4\n0x1488cfc\n0x1488d05"]
    BB5["Block 5\n0x1488d07\n0x1488d10"]
    BB6["Block 6\n0x1488d12\n0x1488d15"]
    BB7["Block 7\n0x1488d20\n0x1488d26"]
    BB8["Block 8\n0x1488cc8\n0x1488cca"]
    BB9["Block 9\n0x1488d28\n0x1488d2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488cbc | 0x1488cc6 | 0 | 2 |
| 1 | 0x1488ccc | 0x1488cd5 | 1 | 1 |
| 2 | 0x1488cd8 | 0x1488ce0 | 3 | 2 |
| 3 | 0x1488ce2 | 0x1488cfa | 1 | 2 |
| 4 | 0x1488cfc | 0x1488d05 | 1 | 2 |
| 5 | 0x1488d07 | 0x1488d10 | 1 | 2 |
| 6 | 0x1488d12 | 0x1488d15 | 3 | 1 |
| 7 | 0x1488d20 | 0x1488d26 | 1 | 1 |
| 8 | 0x1488cc8 | 0x1488cca | 1 | 1 |
| 9 | 0x1488d28 | 0x1488d2b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `psVar3` | local | 1 |
| `sVar1` | local | 1 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1488d3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01488cbc["FUN_01488cbc"]
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_01488cbc
    FUN_01488d3c_callee["FUN_01488d3c"]
    FUN_01488cbc -->|"call"| FUN_01488d3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01488b7c` | `—` | `0x1488b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01488d3c` | `—` | `0x1488d3c` | `0x1488ce6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488c5d` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
