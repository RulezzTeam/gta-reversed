# Function: `FUN_00671fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671fe0` |
| **Signature** | `undefined FUN_00671fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x671fe0\n0x671ff4"]
    BB1["Block 1\n0x671ff6\n0x671ffb"]
    BB2["Block 2\n0x671ffd\n0x672002"]
    BB3["Block 3\n0x672009\n0x672009"]
    BB4["Block 4\n0x672004\n0x672007"]
    BB5["Block 5\n0x67200c\n0x672035"]
    BB6["Block 6\n0x672037\n0x672039"]
    BB7["Block 7\n0x672040\n0x672045"]
    BB8["Block 8\n0x67204f\n0x67205b"]
    BB9["Block 9\n0x672047\n0x67204b"]
    BB10["Block 10\n0x67205f\n0x672063"]
    BB11["Block 11\n0x672065\n0x672070"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671fe0 | 0x671ff4 | 0 | 1 |
| 1 | 0x671ff6 | 0x671ffb | 2 | 2 |
| 2 | 0x671ffd | 0x672002 | 1 | 2 |
| 3 | 0x672009 | 0x672009 | 1 | 1 |
| 4 | 0x672004 | 0x672007 | 1 | 1 |
| 5 | 0x67200c | 0x672035 | 2 | 2 |
| 6 | 0x672037 | 0x672039 | 1 | 1 |
| 7 | 0x672040 | 0x672045 | 2 | 2 |
| 8 | 0x67204f | 0x67205b | 1 | 1 |
| 9 | 0x672047 | 0x67204b | 1 | 2 |
| 10 | 0x67205f | 0x672063 | 4 | 2 |
| 11 | 0x672065 | 0x672070 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 6 |
| `iVar4` | local | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_15` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x410090, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00671fe0["FUN_00671fe0"]
    FUN_00672080_caller["FUN_00672080"]
    FUN_00672080_caller --> FUN_00671fe0
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00671fe0 -->|"call"| FUN_0040fd10_callee
    FUN_00410090_callee["FUN_00410090"]
    FUN_00671fe0 -->|"call"| FUN_00410090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672080` | `—` | `0x672080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x672020` | No | No |  |
| `FUN_00410090` | `—` | `0x410090` | `0x67202e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67213d` | FUN_00672080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672162` | FUN_00672080 | — | UNCONDITIONAL_CALL | Yes | Yes |
