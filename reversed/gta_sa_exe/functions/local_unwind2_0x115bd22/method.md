# Function: `__local_unwind2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bd22` |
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
    BB0["Block 0\n0x115bd22\n0x115bd38"]
    BB1["Block 1\n0x115bd3f\n0x115bd4c"]
    BB2["Block 2\n0x115bd4e\n0x115bd52"]
    BB3["Block 3\n0x115bd7c\n0x115bd89"]
    BB4["Block 4\n0x115bd54\n0x115bd66"]
    BB5["Block 5\n0x115bd68\n0x115bd76"]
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
| 0 | 0x115bd22 | 0x115bd38 | 0 | 1 |
| 1 | 0x115bd3f | 0x115bd4c | 3 | 2 |
| 2 | 0x115bd4e | 0x115bd52 | 1 | 2 |
| 3 | 0x115bd7c | 0x115bd89 | 2 | 0 |
| 4 | 0x115bd54 | 0x115bd66 | 1 | 2 |
| 5 | 0x115bd68 | 0x115bd76 | 1 | 1 |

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
| call_arg | callee: (ram, 0x115bdb6, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __local_unwind2["__local_unwind2"]
    FUN_0115dc2e_caller["FUN_0115dc2e"]
    FUN_0115dc2e_caller --> __local_unwind2
    FUN_0115bdb6_callee["FUN_0115bdb6"]
    __local_unwind2 -->|"call"| FUN_0115bdb6_callee
    None_callee[""]
    __local_unwind2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115dc2e` | `—` | `0x115dc2e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115bdb6` | `—` | `0x115bdb6` | `0x115bd71` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x115bd76` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115dbc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115dc18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115dc3d` | FUN_0115dc2e | — | UNCONDITIONAL_CALL | Yes | Yes |
