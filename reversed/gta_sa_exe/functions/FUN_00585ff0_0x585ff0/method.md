# Function: `FUN_00585ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585ff0` |
| **Signature** | `undefined FUN_00585ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x585ff0\n0x585ffa"]
    BB1["Block 1\n0x585ffc\n0x586033"]
    BB2["Block 2\n0x586036\n0x58607d"]
    BB3["Block 3\n0x586083\n0x58608d"]
    BB4["Block 4\n0x58608f\n0x58608f"]
    BB5["Block 5\n0x586095\n0x5860a9"]
    BB6["Block 6\n0x5860ab\n0x5860ab"]
    BB7["Block 7\n0x5860b1\n0x586104"]
    BB8["Block 8\n0x586107\n0x58610d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585ff0 | 0x585ffa | 0 | 2 |
| 1 | 0x585ffc | 0x586033 | 1 | 1 |
| 2 | 0x586036 | 0x58607d | 2 | 2 |
| 3 | 0x586083 | 0x58608d | 1 | 2 |
| 4 | 0x58608f | 0x58608f | 1 | 1 |
| 5 | 0x586095 | 0x5860a9 | 2 | 2 |
| 6 | 0x5860ab | 0x5860ab | 1 | 1 |
| 7 | 0x5860b1 | 0x586104 | 2 | 1 |
| 8 | 0x586107 | 0x58610d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `param_3` | param | 10 |
| `param_4` | param | 9 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | undefined2 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583350, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x583b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x5859f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585ff0["FUN_00585ff0"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00585ff0
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00585ff0
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00585ff0
    FUN_00583350_callee["FUN_00583350"]
    FUN_00585ff0 -->|"call"| FUN_00583350_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00585ff0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00585ff0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408040_callee["thunk_FUN_00408040"]
    FUN_00585ff0 -->|"call"| thunk_FUN_00408040_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00585ff0 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_00585ff0 -->|"call"| FUN_00728350_callee
    FUN_005859f0_callee["FUN_005859f0"]
    FUN_00585ff0 -->|"call"| FUN_005859f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583350` | `—` | `0x583350` | `0x58602e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58604b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x586064` | No | No |  |
| `thunk_FUN_00408040` | `—` | `0x583b40` | `0x586073` | No | Yes | FUN_00408040 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5860e5` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x5860f7` | No | No |  |
| `FUN_005859f0` | `—` | `0x5859f0` | `0x5860ff` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588188` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586f3c` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587bd9` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00585ff0 | — | READ | Yes | Yes |
