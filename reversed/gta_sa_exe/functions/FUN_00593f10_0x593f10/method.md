# Function: `FUN_00593f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593f10` |
| **Signature** | `undefined FUN_00593f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x593f10\n0x593f2a"]
    BB1["Block 1\n0x593f2c\n0x593f2f"]
    BB2["Block 2\n0x593f4b\n0x593f55"]
    BB3["Block 3\n0x593f31\n0x593f34"]
    BB4["Block 4\n0x593f36\n0x593f39"]
    BB5["Block 5\n0x593f3b\n0x593f49"]
    BB6["Block 6\n0x593f59\n0x593fb5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593f10 | 0x593f2a | 0 | 2 |
| 1 | 0x593f2c | 0x593f2f | 1 | 2 |
| 2 | 0x593f4b | 0x593f55 | 2 | 1 |
| 3 | 0x593f31 | 0x593f34 | 1 | 2 |
| 4 | 0x593f36 | 0x593f39 | 1 | 2 |
| 5 | 0x593f3b | 0x593f49 | 2 | 1 |
| 6 | 0x593f59 | 0x593fb5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5934e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00593f10["FUN_00593f10"]
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00593f10
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00593f10 -->|"call"| FUN_005911e0_callee
    FUN_005934e0_callee["FUN_005934e0"]
    FUN_00593f10 -->|"call"| FUN_005934e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593fc0` | `—` | `0x593fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x593f73` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x593fae` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594370` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5943ba` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
