# Function: `FUN_0056e320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e320` |
| **Signature** | `undefined FUN_0056e320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x56e320\n0x56e327"]
    BB1["Block 1\n0x56e33c\n0x56e350"]
    BB2["Block 2\n0x56e361\n0x56e36d"]
    BB3["Block 3\n0x56e36f\n0x56e36f"]
    BB4["Block 4\n0x56e372\n0x56e380"]
    BB5["Block 5\n0x56e382\n0x56e38c"]
    BB6["Block 6\n0x56e38e\n0x56e396"]
    BB7["Block 7\n0x56e3d9\n0x56e3e1"]
    BB8["Block 8\n0x56e3f6\n0x56e3fd"]
    BB9["Block 9\n0x56e3e3\n0x56e3e8"]
    BB10["Block 10\n0x56e3f0\n0x56e3f5"]
    BB11["Block 11\n0x56e3ea\n0x56e3ef"]
    BB12["Block 12\n0x56e398\n0x56e39c"]
    BB13["Block 13\n0x56e39e\n0x56e39e"]
    BB14["Block 14\n0x56e3a1\n0x56e3af"]
    BB15["Block 15\n0x56e3b1\n0x56e3ba"]
    BB16["Block 16\n0x56e3c4\n0x56e3c4"]
    BB17["Block 17\n0x56e3bc\n0x56e3c2"]
    BB18["Block 18\n0x56e3c6\n0x56e3cb"]
    BB19["Block 19\n0x56e3d3\n0x56e3d8"]
    BB20["Block 20\n0x56e3cd\n0x56e3d2"]
    BB21["Block 21\n0x56e352\n0x56e357"]
    BB22["Block 22\n0x56e35d\n0x56e360"]
    BB23["Block 23\n0x56e359\n0x56e35c"]
    BB24["Block 24\n0x56e329\n0x56e330"]
    BB25["Block 25\n0x56e336\n0x56e33b"]
    BB26["Block 26\n0x56e332\n0x56e335"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e320 | 0x56e327 | 0 | 2 |
| 1 | 0x56e33c | 0x56e350 | 1 | 2 |
| 2 | 0x56e361 | 0x56e36d | 1 | 2 |
| 3 | 0x56e36f | 0x56e36f | 1 | 1 |
| 4 | 0x56e372 | 0x56e380 | 2 | 2 |
| 5 | 0x56e382 | 0x56e38c | 1 | 2 |
| 6 | 0x56e38e | 0x56e396 | 1 | 2 |
| 7 | 0x56e3d9 | 0x56e3e1 | 3 | 2 |
| 8 | 0x56e3f6 | 0x56e3fd | 1 | 0 |
| 9 | 0x56e3e3 | 0x56e3e8 | 1 | 2 |
| 10 | 0x56e3f0 | 0x56e3f5 | 1 | 0 |
| 11 | 0x56e3ea | 0x56e3ef | 1 | 0 |
| 12 | 0x56e398 | 0x56e39c | 1 | 2 |
| 13 | 0x56e39e | 0x56e39e | 1 | 1 |
| 14 | 0x56e3a1 | 0x56e3af | 2 | 2 |
| 15 | 0x56e3b1 | 0x56e3ba | 1 | 2 |
| 16 | 0x56e3c4 | 0x56e3c4 | 2 | 1 |
| 17 | 0x56e3bc | 0x56e3c2 | 1 | 1 |
| 18 | 0x56e3c6 | 0x56e3cb | 2 | 2 |
| 19 | 0x56e3d3 | 0x56e3d8 | 1 | 0 |
| 20 | 0x56e3cd | 0x56e3d2 | 1 | 0 |
| 21 | 0x56e352 | 0x56e357 | 1 | 2 |
| 22 | 0x56e35d | 0x56e360 | 1 | 0 |
| 23 | 0x56e359 | 0x56e35c | 1 | 0 |
| 24 | 0x56e329 | 0x56e330 | 1 | 2 |
| 25 | 0x56e336 | 0x56e33b | 1 | 0 |
| 26 | 0x56e332 | 0x56e335 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `param_1` | param | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(unique, 0x1000006f |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e320["FUN_0056e320"]
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_0056e320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00575130` | `—` | `0x575130` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f19d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5751b9` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9690c1` | — | FUN_0056e320 | — | READ | Yes | Yes |
