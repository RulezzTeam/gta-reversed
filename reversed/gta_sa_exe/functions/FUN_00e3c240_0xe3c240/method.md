# Function: `FUN_00e3c240`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c240` |
| **Signature** | `undefined FUN_00e3c240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c240\n0xe3c257"]
    BB1["Block 1\n0xe3c25d\n0xe3c277"]
    BB2["Block 2\n0xe3c279\n0xe3c294"]
    BB3["Block 3\n0xe3c296\n0xe3c2d0"]
    BB4["Block 4\n0xe3c29a\n0xe3c2c5"]
    BB5["Block 5\n0xe3c2cb\n0xe3c2cb"]
    BB6["Block 6\n0xe3c2c7\n0xe3c2c9"]
    BB7["Block 7\n0xe3c259\n0xe3c25b"]
    BB8["Block 8\n0xe3c2cd\n0xe3c2d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c240 | 0xe3c257 | 0 | 2 |
| 1 | 0xe3c25d | 0xe3c277 | 1 | 2 |
| 2 | 0xe3c279 | 0xe3c294 | 1 | 2 |
| 3 | 0xe3c296 | 0xe3c2d0 | 1 | 0 |
| 4 | 0xe3c29a | 0xe3c2c5 | 2 | 2 |
| 5 | 0xe3c2cb | 0xe3c2cb | 1 | 1 |
| 6 | 0xe3c2c7 | 0xe3c2c9 | 1 | 1 |
| 7 | 0xe3c259 | 0xe3c25b | 1 | 1 |
| 8 | 0xe3c2cd | 0xe3c2d0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c240["FUN_00e3c240"]
    FUN_01024750_caller["FUN_01024750"]
    FUN_01024750_caller --> FUN_00e3c240
    None_callee[""]
    FUN_00e3c240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c240 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024750` | `—` | `0x1024750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c251` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c26d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c28f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c2a6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c2bd` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10247bd` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10247d4` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10247eb` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024805` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102481f` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024838` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024852` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102486c` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024885` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102489c` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10248b3` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1539b84` | — | — | DATA | No | Yes |
| `0x1539bac` | — | — | DATA | No | Yes |
| `0x1539bd4` | — | — | DATA | No | Yes |
