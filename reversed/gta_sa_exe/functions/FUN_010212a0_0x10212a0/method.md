# Function: `FUN_010212a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10212a0` |
| **Signature** | `undefined FUN_010212a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x10212a0\n0x10212aa"]
    BB1["Block 1\n0x10212ac\n0x10212ac"]
    BB2["Block 2\n0x10212b1\n0x10212b8"]
    BB3["Block 3\n0x10212cd\n0x10212cd"]
    BB4["Block 4\n0x10212ba\n0x10212cb"]
    BB5["Block 5\n0x10212cf\n0x10212d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10212a0 | 0x10212aa | 0 | 2 |
| 1 | 0x10212ac | 0x10212ac | 1 | 1 |
| 2 | 0x10212b1 | 0x10212b8 | 2 | 2 |
| 3 | 0x10212cd | 0x10212cd | 1 | 1 |
| 4 | 0x10212ba | 0x10212cb | 1 | 1 |
| 5 | 0x10212cf | 0x10212d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212e0, 8) |
| call_arg | callee: (ram, 0x11695e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010212a0["FUN_010212a0"]
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> FUN_010212a0
    FUN_01024230_caller["FUN_01024230"]
    FUN_01024230_caller --> FUN_010212a0
    FUN_010236d0_caller["FUN_010236d0"]
    FUN_010236d0_caller --> FUN_010212a0
    FUN_01023330_caller["FUN_01023330"]
    FUN_01023330_caller --> FUN_010212a0
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> FUN_010212a0
    FUN_01023360_caller["FUN_01023360"]
    FUN_01023360_caller --> FUN_010212a0
    FUN_01023790_caller["FUN_01023790"]
    FUN_01023790_caller --> FUN_010212a0
    FUN_01023300_caller["FUN_01023300"]
    FUN_01023300_caller --> FUN_010212a0
    FUN_01024010_caller["FUN_01024010"]
    FUN_01024010_caller --> FUN_010212a0
    FUN_010241a0_caller["FUN_010241a0"]
    FUN_010241a0_caller --> FUN_010212a0
    FUN_01024200_caller["FUN_01024200"]
    FUN_01024200_caller --> FUN_010212a0
    FUN_010240f0_caller["FUN_010240f0"]
    FUN_010240f0_caller --> FUN_010212a0
    FUN_010241d0_caller["FUN_010241d0"]
    FUN_010241d0_caller --> FUN_010212a0
    FUN_01024130_caller["FUN_01024130"]
    FUN_01024130_caller --> FUN_010212a0
    FUN_01023130_caller["FUN_01023130"]
    FUN_01023130_caller --> FUN_010212a0
    FUN_010235e0_caller["FUN_010235e0"]
    FUN_010235e0_caller --> FUN_010212a0
    FUN_01024170_caller["FUN_01024170"]
    FUN_01024170_caller --> FUN_010212a0
    FUN_010212e0_callee["FUN_010212e0"]
    FUN_010212a0 -->|"call"| FUN_010212e0_callee
    FUN_011695e0_callee["FUN_011695e0"]
    FUN_010212a0 -->|"call"| FUN_011695e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `FUN_01024230` | `—` | `0x1024230` |
| `FUN_010236d0` | `—` | `0x10236d0` |
| `FUN_01023330` | `—` | `0x1023330` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_01023360` | `—` | `0x1023360` |
| `FUN_01023790` | `—` | `0x1023790` |
| `FUN_01023300` | `—` | `0x1023300` |
| `FUN_01024010` | `—` | `0x1024010` |
| `FUN_010241a0` | `—` | `0x10241a0` |
| `FUN_01024200` | `—` | `0x1024200` |
| `FUN_010240f0` | `—` | `0x10240f0` |
| `FUN_010241d0` | `—` | `0x10241d0` |
| `FUN_01024130` | `—` | `0x1024130` |
| `FUN_01023130` | `—` | `0x1023130` |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_01024170` | `—` | `0x1024170` |
| `FUN_01023390` | `—` | `0x1023390` |
| `FUN_01023710` | `—` | `0x1023710` |
| `FUN_01024050` | `—` | `0x1024050` |
| `FUN_010232d0` | `—` | `0x10232d0` |
| `FUN_01023160` | `—` | `0x1023160` |
| `FUN_01023750` | `—` | `0x1023750` |
| `FUN_01023690` | `—` | `0x1023690` |
| `FUN_01023030` | `—` | `0x1023030` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023500` | `—` | `0x1023500` |
| `FUN_010235a0` | `—` | `0x10235a0` |
| `FUN_01023190` | `—` | `0x1023190` |
| `FUN_01023060` | `—` | `0x1023060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` | `0x10212ac` | No | No |  |
| `FUN_011695e0` | `—` | `0x11695e0` | `0x10212c6` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1023038` | FUN_01023030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102306a` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023138` | FUN_01023130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023168` | FUN_01023160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10231a8` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023248` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10232d8` | FUN_010232d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023308` | FUN_01023300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023338` | FUN_01023330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023368` | FUN_01023360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023398` | FUN_01023390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10233d8` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023478` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023518` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10235a8` | FUN_010235a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10235f8` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023698` | FUN_01023690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10236d8` | FUN_010236d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023718` | FUN_01023710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023758` | FUN_01023750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023798` | FUN_01023790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024018` | FUN_01024010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024068` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10240f8` | FUN_010240f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024138` | FUN_01024130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024178` | FUN_01024170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10241a8` | FUN_010241a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10241d8` | FUN_010241d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024208` | FUN_01024200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024238` | FUN_01024230 | — | UNCONDITIONAL_CALL | Yes | Yes |
