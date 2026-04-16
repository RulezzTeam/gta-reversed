# Function: `__local_unwind2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8218d6` |
| **Signature** | `undefined __local_unwind2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __local_unwind2

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x8218d6\n0x8218ec"]
    BB1["Block 1\n0x8218f3\n0x821900"]
    BB2["Block 2\n0x821902\n0x821906"]
    BB3["Block 3\n0x821930\n0x82193d"]
    BB4["Block 4\n0x821908\n0x82191a"]
    BB5["Block 5\n0x82191c\n0x82192a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8218d6 | 0x8218ec | 0 | 1 |
| 1 | 0x8218f3 | 0x821900 | 3 | 2 |
| 2 | 0x821902 | 0x821906 | 1 | 2 |
| 3 | 0x821930 | 0x82193d | 2 | 0 |
| 4 | 0x821908 | 0x82191a | 1 | 2 |
| 5 | 0x82191c | 0x82192a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_18` | local | 4 |
| `pvStack_1c` | local | 4 |
| `uStack_14` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82196a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __local_unwind2["__local_unwind2"]
    FUN_00825f61_caller["FUN_00825f61"]
    FUN_00825f61_caller --> __local_unwind2
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> __local_unwind2
    _longjmp_caller["_longjmp"]
    _longjmp_caller --> __local_unwind2
    FUN_0082196a_callee["FUN_0082196a"]
    __local_unwind2 -->|"call"| FUN_0082196a_callee
    None_callee[""]
    __local_unwind2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825f61` | `—` | `0x825f61` |
| `FUN_00825a79` | `—` | `0x825a79` |
| `_longjmp` | `—` | `0x825ff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082196a` | `—` | `0x82196a` | `0x821925` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82192a` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825abc` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826040` | _longjmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825f0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825f4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825f70` | FUN_00825f61 | — | UNCONDITIONAL_CALL | Yes | Yes |
