# Function: `FUN_0069f806`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f806` |
| **Signature** | `undefined FUN_0069f806(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x69f806\n0x69f806"]
    BB1["Block 1\n0x69f80c\n0x69f810"]
    BB2["Block 2\n0x69f816\n0x69f818"]
    BB3["Block 3\n0x69f81e\n0x69f820"]
    BB4["Block 4\n0x69f826\n0x69f828"]
    BB5["Block 5\n0x69f82a\n0x69f82c"]
    BB6["Block 6\n0x69f832\n0x69f834"]
    BB7["Block 7\n0x69f836\n0x69f838"]
    BB8["Block 8\n0x69f83e\n0x69f840"]
    BB9["Block 9\n0x69f842\n0x69f844"]
    BB10["Block 10\n0x69f84a\n0x69f84c"]
    BB11["Block 11\n0x69f84e\n0x69f850"]
    BB12["Block 12\n0x69f856\n0x69f858"]
    BB13["Block 13\n0x69f85a\n0x69f85c"]
    BB14["Block 14\n0x69f862\n0x69f864"]
    BB15["Block 15\n0x69f866\n0x69f868"]
    BB16["Block 16\n0x69f86e\n0x69f870"]
    BB17["Block 17\n0x69f872\n0x69f874"]
    BB18["Block 18\n0x69f87a\n0x69f87c"]
    BB19["Block 19\n0x69f887\n0x69f889"]
    BB20["Block 20\n0x69f893\n0x69f89c"]
    BB21["Block 21\n0x69f88b\n0x69f891"]
    BB22["Block 22\n0x69f87e\n0x69f885"]
    BB23["Block 23\n0x69f876\n0x69f878"]
    BB24["Block 24\n0x69f86a\n0x69f86c"]
    BB25["Block 25\n0x69f85e\n0x69f860"]
    BB26["Block 26\n0x69f852\n0x69f854"]
    BB27["Block 27\n0x69f846\n0x69f848"]
    BB28["Block 28\n0x69f83a\n0x69f83c"]
    BB29["Block 29\n0x69f82e\n0x69f830"]
    BB30["Block 30\n0x69f822\n0x69f824"]
    BB31["Block 31\n0x69f89e\n0x69f89e"]
    BB32["Block 32\n0x69f8a4\n0x69f8a8"]
    BB33["Block 33\n0x69f801\n0x69f801"]
    BB34["Block 34\n0x69f8ae\n0x69f8bb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f806 | 0x69f806 | 0 | 2 |
| 1 | 0x69f80c | 0x69f810 | 1 | 2 |
| 2 | 0x69f816 | 0x69f818 | 1 | 2 |
| 3 | 0x69f81e | 0x69f820 | 1 | 2 |
| 4 | 0x69f826 | 0x69f828 | 1 | 2 |
| 5 | 0x69f82a | 0x69f82c | 1 | 2 |
| 6 | 0x69f832 | 0x69f834 | 2 | 2 |
| 7 | 0x69f836 | 0x69f838 | 1 | 2 |
| 8 | 0x69f83e | 0x69f840 | 2 | 2 |
| 9 | 0x69f842 | 0x69f844 | 1 | 2 |
| 10 | 0x69f84a | 0x69f84c | 2 | 2 |
| 11 | 0x69f84e | 0x69f850 | 1 | 2 |
| 12 | 0x69f856 | 0x69f858 | 2 | 2 |
| 13 | 0x69f85a | 0x69f85c | 1 | 2 |
| 14 | 0x69f862 | 0x69f864 | 2 | 2 |
| 15 | 0x69f866 | 0x69f868 | 1 | 2 |
| 16 | 0x69f86e | 0x69f870 | 2 | 2 |
| 17 | 0x69f872 | 0x69f874 | 1 | 2 |
| 18 | 0x69f87a | 0x69f87c | 2 | 2 |
| 19 | 0x69f887 | 0x69f889 | 1 | 2 |
| 20 | 0x69f893 | 0x69f89c | 1 | 1 |
| 21 | 0x69f88b | 0x69f891 | 1 | 1 |
| 22 | 0x69f87e | 0x69f885 | 1 | 1 |
| 23 | 0x69f876 | 0x69f878 | 1 | 1 |
| 24 | 0x69f86a | 0x69f86c | 1 | 1 |
| 25 | 0x69f85e | 0x69f860 | 1 | 1 |
| 26 | 0x69f852 | 0x69f854 | 1 | 1 |
| 27 | 0x69f846 | 0x69f848 | 1 | 1 |
| 28 | 0x69f83a | 0x69f83c | 1 | 1 |
| 29 | 0x69f82e | 0x69f830 | 1 | 1 |
| 30 | 0x69f822 | 0x69f824 | 1 | 1 |
| 31 | 0x69f89e | 0x69f89e | 10 | 1 |
| 32 | 0x69f8a4 | 0x69f8a8 | 3 | 2 |
| 33 | 0x69f801 | 0x69f801 | 1 | 0 |
| 34 | 0x69f8ae | 0x69f8bb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 11 |
| `in_DL` | local | 1 |
| `in_ECX` | local | 3 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `puVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012bb, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f806["FUN_0069f806"]
    FUN_004012bb_caller["FUN_004012bb"]
    FUN_004012bb_caller --> FUN_0069f806
    FUN_004012bb_callee["FUN_004012bb"]
    FUN_0069f806 -->|"call"| FUN_004012bb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012bb` | `—` | `0x4012bb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012bb` | `—` | `0x4012bb` | `0x69f801` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012c1` | FUN_004012bb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x69f8ae` | FUN_0069f806 | FUN_0069f806 | — | CONDITIONAL_JUMP | No | Yes |
