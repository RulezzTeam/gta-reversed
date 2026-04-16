# Function: `FUN_00e3b520`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3b520` |
| **Signature** | `undefined FUN_00e3b520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xe3b520\n0xe3b572"]
    BB1["Block 1\n0xe3b576\n0xe3b584"]
    BB2["Block 2\n0xe3b586\n0xe3b5aa"]
    BB3["Block 3\n0xe3b5ac\n0xe3b5ba"]
    BB4["Block 4\n0xe3b5bd\n0xe3b610"]
    BB5["Block 5\n0xe3b614\n0xe3b623"]
    BB6["Block 6\n0xe3b625\n0xe3b63b"]
    BB7["Block 7\n0xe3b63d\n0xe3b641"]
    BB8["Block 8\n0xe3b645\n0xe3b65e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3b520 | 0xe3b572 | 0 | 1 |
| 1 | 0xe3b576 | 0xe3b584 | 2 | 2 |
| 2 | 0xe3b586 | 0xe3b5aa | 1 | 2 |
| 3 | 0xe3b5ac | 0xe3b5ba | 1 | 0 |
| 4 | 0xe3b5bd | 0xe3b610 | 1 | 1 |
| 5 | 0xe3b614 | 0xe3b623 | 2 | 2 |
| 6 | 0xe3b625 | 0xe3b63b | 1 | 2 |
| 7 | 0xe3b63d | 0xe3b641 | 1 | 0 |
| 8 | 0xe3b645 | 0xe3b65e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar3` | local | 2 |
| `bVar4` | local | 2 |
| `bVar5` | local | 2 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ID` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 6 |
| `sVar6` | local | 6 |
| `uVar7` | local | 2 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17340dd7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x17340e74, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3b520["FUN_00e3b520"]
    FUN_01024750_caller["FUN_01024750"]
    FUN_01024750_caller --> FUN_00e3b520
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3b520
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_00e3b520
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_00e3b520
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3b520
    FUN_01024560_caller["FUN_01024560"]
    FUN_01024560_caller --> FUN_00e3b520
    None_callee[""]
    FUN_00e3b520 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3b520 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024750` | `—` | `0x1024750` |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_01024560` | `—` | `0x1024560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17340dd7` | `—` | `0x17340dd7` | `0xe3b535` | No | No |  |
| `0x17340e74` | `—` | `0x17340e74` | `0xe3b5d2` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10242bc` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10242f3` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024360` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024538` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10249c6` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10249f8` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10248f8` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10245c0` | FUN_01024560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242232` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12424ce` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
