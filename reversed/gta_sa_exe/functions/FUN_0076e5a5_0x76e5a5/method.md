# Function: `FUN_0076e5a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e5a5` |
| **Signature** | `undefined FUN_0076e5a5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76e5a5\n0x76e5ad"]
    BB1["Block 1\n0x76e5b0\n0x76e5b5"]
    BB2["Block 2\n0x76e5b7\n0x76e5c8"]
    BB3["Block 3\n0x76e5d1\n0x76e5e8"]
    BB4["Block 4\n0x76e5eb\n0x76e5eb"]
    BB5["Block 5\n0x76e5ed\n0x76e5ef"]
    BB6["Block 6\n0x76e5f2\n0x76e5f2"]
    BB7["Block 7\n0x76e5f4\n0x76e5f4"]
    BB8["Block 8\n0x76e5f2\n0x76e5f2"]
    BB9["Block 9\n0x76e5eb\n0x76e5eb"]
    BB10["Block 10\n0x76e5ca\n0x76e5cf"]
    BB11["Block 11\n0x76e5f6\n0x76e5f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e5a5 | 0x76e5ad | 0 | 1 |
| 1 | 0x76e5b0 | 0x76e5b5 | 2 | 2 |
| 2 | 0x76e5b7 | 0x76e5c8 | 1 | 2 |
| 3 | 0x76e5d1 | 0x76e5e8 | 1 | 1 |
| 4 | 0x76e5eb | 0x76e5eb | 2 | 2 |
| 5 | 0x76e5ed | 0x76e5ef | 1 | 1 |
| 6 | 0x76e5f2 | 0x76e5f2 | 2 | 2 |
| 7 | 0x76e5f4 | 0x76e5f4 | 1 | 1 |
| 8 | 0x76e5f2 | 0x76e5f2 | 1 | 1 |
| 9 | 0x76e5eb | 0x76e5eb | 1 | 1 |
| 10 | 0x76e5ca | 0x76e5cf | 1 | 1 |
| 11 | 0x76e5f6 | 0x76e5f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 3 |
| `pcVar4` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x1000007e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e5a5["FUN_0076e5a5"]
    FUN_0076eb84_caller["FUN_0076eb84"]
    FUN_0076eb84_caller --> FUN_0076e5a5
    FUN_0076ec4d_caller["FUN_0076ec4d"]
    FUN_0076ec4d_caller --> FUN_0076e5a5
    operator_new_callee["operator_new"]
    FUN_0076e5a5 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` |
| `FUN_0076ec4d` | `—` | `0x76ec4d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76e5c0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ec43` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eda0` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
