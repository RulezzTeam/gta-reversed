# Function: `FUN_004094b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4094b0` |
| **Signature** | `undefined FUN_004094b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4094b0\n0x4094c3"]
    BB1["Block 1\n0x4094c5\n0x4094ca"]
    BB2["Block 2\n0x4094d0\n0x4094dd"]
    BB3["Block 3\n0x4094df\n0x4094e3"]
    BB4["Block 4\n0x4094e5\n0x4094ea"]
    BB5["Block 5\n0x4094ec\n0x4094f4"]
    BB6["Block 6\n0x4094f6\n0x4094f8"]
    BB7["Block 7\n0x4094fa\n0x409500"]
    BB8["Block 8\n0x409502\n0x409504"]
    BB9["Block 9\n0x409507\n0x409509"]
    BB10["Block 10\n0x40950b\n0x409516"]
    BB11["Block 11\n0x409518\n0x40951a"]
    BB12["Block 12\n0x409520\n0x409530"]
    BB13["Block 13\n0x409532\n0x409536"]
    BB14["Block 14\n0x409538\n0x40953d"]
    BB15["Block 15\n0x40953f\n0x409547"]
    BB16["Block 16\n0x409549\n0x40954b"]
    BB17["Block 17\n0x40954d\n0x409553"]
    BB18["Block 18\n0x409555\n0x40955c"]
    BB19["Block 19\n0x40955e\n0x409560"]
    BB20["Block 20\n0x409563\n0x409565"]
    BB21["Block 21\n0x409567\n0x409572"]
    BB22["Block 22\n0x409574\n0x409579"]
    BB23["Block 23\n0x409580\n0x40958d"]
    BB24["Block 24\n0x40958f\n0x409593"]
    BB25["Block 25\n0x409595\n0x40959a"]
    BB26["Block 26\n0x40959c\n0x4095a4"]
    BB27["Block 27\n0x4095a6\n0x4095a8"]
    BB28["Block 28\n0x4095aa\n0x4095b0"]
    BB29["Block 29\n0x4095b2\n0x4095b4"]
    BB30["Block 30\n0x4095b7\n0x4095b9"]
    BB31["Block 31\n0x4095bb\n0x4095bf"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4094b0 | 0x4094c3 | 0 | 2 |
| 1 | 0x4094c5 | 0x4094ca | 1 | 1 |
| 2 | 0x4094d0 | 0x4094dd | 2 | 2 |
| 3 | 0x4094df | 0x4094e3 | 1 | 2 |
| 4 | 0x4094e5 | 0x4094ea | 1 | 2 |
| 5 | 0x4094ec | 0x4094f4 | 1 | 2 |
| 6 | 0x4094f6 | 0x4094f8 | 1 | 2 |
| 7 | 0x4094fa | 0x409500 | 1 | 2 |
| 8 | 0x409502 | 0x409504 | 1 | 1 |
| 9 | 0x409507 | 0x409509 | 7 | 2 |
| 10 | 0x40950b | 0x409516 | 2 | 2 |
| 11 | 0x409518 | 0x40951a | 1 | 1 |
| 12 | 0x409520 | 0x409530 | 2 | 2 |
| 13 | 0x409532 | 0x409536 | 1 | 2 |
| 14 | 0x409538 | 0x40953d | 1 | 2 |
| 15 | 0x40953f | 0x409547 | 1 | 2 |
| 16 | 0x409549 | 0x40954b | 1 | 2 |
| 17 | 0x40954d | 0x409553 | 1 | 2 |
| 18 | 0x409555 | 0x40955c | 1 | 2 |
| 19 | 0x40955e | 0x409560 | 1 | 1 |
| 20 | 0x409563 | 0x409565 | 8 | 2 |
| 21 | 0x409567 | 0x409572 | 2 | 2 |
| 22 | 0x409574 | 0x409579 | 1 | 1 |
| 23 | 0x409580 | 0x40958d | 2 | 2 |
| 24 | 0x40958f | 0x409593 | 1 | 2 |
| 25 | 0x409595 | 0x40959a | 1 | 2 |
| 26 | 0x40959c | 0x4095a4 | 1 | 2 |
| 27 | 0x4095a6 | 0x4095a8 | 1 | 2 |
| 28 | 0x4095aa | 0x4095b0 | 1 | 2 |
| 29 | 0x4095b2 | 0x4095b4 | 1 | 1 |
| 30 | 0x4095b7 | 0x4095b9 | 7 | 2 |
| 31 | 0x4095bb | 0x4095bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 9 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004094b0["FUN_004094b0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_004094b0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004094b0
    None_callee[""]
    FUN_004094b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004094b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004094b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409504` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409560` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4095b4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b9a1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422e2` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
