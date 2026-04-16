# Function: `thunk_FUN_01565360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49abd0` |
| **Signature** | `undefined thunk_FUN_01565360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565360` @ `0x1565360` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x49abd0\n0x1565372"]
    BB1["Block 1\n0x1565374\n0x1565374"]
    BB2["Block 2\n0x1565374\n0x1565374"]
    BB3["Block 3\n0x1565376\n0x1565376"]
    BB4["Block 4\n0x156537e\n0x156538a"]
    BB5["Block 5\n0x156538c\n0x156538c"]
    BB6["Block 6\n0x156538c\n0x156538c"]
    BB7["Block 7\n0x156538e\n0x156538e"]
    BB8["Block 8\n0x1565395\n0x15653a1"]
    BB9["Block 9\n0x15653a3\n0x15653a3"]
    BB10["Block 10\n0x15653a3\n0x15653a3"]
    BB11["Block 11\n0x15653a5\n0x15653a5"]
    BB12["Block 12\n0x15653af\n0x15653bb"]
    BB13["Block 13\n0x15653bd\n0x15653bd"]
    BB14["Block 14\n0x15653bd\n0x15653bd"]
    BB15["Block 15\n0x15653bf\n0x15653bf"]
    BB16["Block 16\n0x15653c9\n0x15653d5"]
    BB17["Block 17\n0x15653d7\n0x15653d7"]
    BB18["Block 18\n0x15653d7\n0x15653d7"]
    BB19["Block 19\n0x15653d9\n0x15653d9"]
    BB20["Block 20\n0x15653e3\n0x15653ef"]
    BB21["Block 21\n0x15653f1\n0x15653f1"]
    BB22["Block 22\n0x15653f1\n0x15653f1"]
    BB23["Block 23\n0x15653f3\n0x15653f3"]
    BB24["Block 24\n0x15653fd\n0x1565406"]
    BB25["Block 25\n0x156540b\n0x156540b"]
    BB26["Block 26\n0x156540b\n0x156540b"]
    BB27["Block 27\n0x156540d\n0x1565417"]
    BB28["Block 28\n0x15653f5\n0x15653fc"]
    BB29["Block 29\n0x15653db\n0x15653e2"]
    BB30["Block 30\n0x15653c1\n0x15653c8"]
    BB31["Block 31\n0x15653a7\n0x15653ae"]
    BB32["Block 32\n0x1565390\n0x1565394"]
    BB33["Block 33\n0x1565378\n0x156537d"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB33
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB32
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB31
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49abd0 | 0x1565372 | 0 | 1 |
| 1 | 0x1565374 | 0x1565374 | 2 | 2 |
| 2 | 0x1565374 | 0x1565374 | 1 | 2 |
| 3 | 0x1565376 | 0x1565376 | 2 | 2 |
| 4 | 0x156537e | 0x156538a | 1 | 1 |
| 5 | 0x156538c | 0x156538c | 2 | 2 |
| 6 | 0x156538c | 0x156538c | 1 | 2 |
| 7 | 0x156538e | 0x156538e | 2 | 2 |
| 8 | 0x1565395 | 0x15653a1 | 1 | 1 |
| 9 | 0x15653a3 | 0x15653a3 | 2 | 2 |
| 10 | 0x15653a3 | 0x15653a3 | 1 | 2 |
| 11 | 0x15653a5 | 0x15653a5 | 2 | 2 |
| 12 | 0x15653af | 0x15653bb | 1 | 1 |
| 13 | 0x15653bd | 0x15653bd | 2 | 2 |
| 14 | 0x15653bd | 0x15653bd | 1 | 2 |
| 15 | 0x15653bf | 0x15653bf | 2 | 2 |
| 16 | 0x15653c9 | 0x15653d5 | 1 | 1 |
| 17 | 0x15653d7 | 0x15653d7 | 2 | 2 |
| 18 | 0x15653d7 | 0x15653d7 | 1 | 2 |
| 19 | 0x15653d9 | 0x15653d9 | 2 | 2 |
| 20 | 0x15653e3 | 0x15653ef | 1 | 1 |
| 21 | 0x15653f1 | 0x15653f1 | 2 | 2 |
| 22 | 0x15653f1 | 0x15653f1 | 1 | 2 |
| 23 | 0x15653f3 | 0x15653f3 | 2 | 2 |
| 24 | 0x15653fd | 0x1565406 | 1 | 1 |
| 25 | 0x156540b | 0x156540b | 2 | 2 |
| 26 | 0x156540b | 0x156540b | 1 | 2 |
| 27 | 0x156540d | 0x1565417 | 2 | 0 |
| 28 | 0x15653f5 | 0x15653fc | 1 | 0 |
| 29 | 0x15653db | 0x15653e2 | 1 | 0 |
| 30 | 0x15653c1 | 0x15653c8 | 1 | 0 |
| 31 | 0x15653a7 | 0x15653ae | 1 | 0 |
| 32 | 0x1565390 | 0x1565394 | 1 | 0 |
| 33 | 0x1565378 | 0x156537d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 28 |
| `iVar1` | local | 21 |
| `param_1` | param | 4 |
| `pcVar2` | local | 21 |
| `pcVar3` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565360["thunk_FUN_01565360"]
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> thunk_FUN_01565360
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b83c` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b84f` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565360` | FUN_01565360 | thunk_FUN_01565360 | — | UNCONDITIONAL_JUMP | No | Yes |
