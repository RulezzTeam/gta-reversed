# Function: `FUN_0066a7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a7b0` |
| **Signature** | `undefined FUN_0066a7b0(void)` |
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
    BB0["Block 0\n0x66a7b0\n0x66a7ee"]
    BB1["Block 1\n0x66a7f0\n0x66a7f0"]
    BB2["Block 2\n0x66a7f3\n0x66a7ff"]
    BB3["Block 3\n0x66a801\n0x66a801"]
    BB4["Block 4\n0x66a804\n0x66a80d"]
    BB5["Block 5\n0x66a814\n0x66a814"]
    BB6["Block 6\n0x66a80f\n0x66a812"]
    BB7["Block 7\n0x66a817\n0x66a841"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a7b0 | 0x66a7ee | 0 | 2 |
| 1 | 0x66a7f0 | 0x66a7f0 | 1 | 1 |
| 2 | 0x66a7f3 | 0x66a7ff | 2 | 2 |
| 3 | 0x66a801 | 0x66a801 | 1 | 1 |
| 4 | 0x66a804 | 0x66a80d | 2 | 2 |
| 5 | 0x66a814 | 0x66a814 | 1 | 1 |
| 6 | 0x66a80f | 0x66a812 | 1 | 1 |
| 7 | 0x66a817 | 0x66a841 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f1890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066a7b0["FUN_0066a7b0"]
    FUN_00672180_caller["FUN_00672180"]
    FUN_00672180_caller --> FUN_0066a7b0
    FUN_005f1890_callee["FUN_005f1890"]
    FUN_0066a7b0 -->|"call"| FUN_005f1890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672180` | `—` | `0x672180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f1890` | `—` | `0x5f1890` | `0x66a835` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67219e` | FUN_00672180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67468d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
