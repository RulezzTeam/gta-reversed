# Function: `FUN_007fa8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa8b0` |
| **Signature** | `undefined FUN_007fa8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa8b0\n0x7fa8c0"]
    BB1["Block 1\n0x7fa8c2\n0x7fa8ca"]
    BB2["Block 2\n0x7fa8cc\n0x7fa8d4"]
    BB3["Block 3\n0x7fa8d6\n0x7fa8de"]
    BB4["Block 4\n0x7fa8e0\n0x7fa8e1"]
    BB5["Block 5\n0x7fa970\n0x7fa978"]
    BB6["Block 6\n0x7fa97a\n0x7fa982"]
    BB7["Block 7\n0x7fa984\n0x7fa98c"]
    BB8["Block 8\n0x7fa98e\n0x7fa996"]
    BB9["Block 9\n0x7fa99c\n0x7fa9a3"]
    BB10["Block 10\n0x7fa8e7\n0x7fa8e8"]
    BB11["Block 11\n0x7fa918\n0x7fa920"]
    BB12["Block 12\n0x7fa913\n0x7fa917"]
    BB13["Block 13\n0x7fa922\n0x7fa92a"]
    BB14["Block 14\n0x7fa913\n0x7fa917"]
    BB15["Block 15\n0x7fa92c\n0x7fa934"]
    BB16["Block 16\n0x7fa913\n0x7fa917"]
    BB17["Block 17\n0x7fa936\n0x7fa93e"]
    BB18["Block 18\n0x7fa913\n0x7fa917"]
    BB19["Block 19\n0x7fa940\n0x7fa948"]
    BB20["Block 20\n0x7fa913\n0x7fa917"]
    BB21["Block 21\n0x7fa94a\n0x7fa952"]
    BB22["Block 22\n0x7fa913\n0x7fa917"]
    BB23["Block 23\n0x7fa954\n0x7fa95c"]
    BB24["Block 24\n0x7fa913\n0x7fa917"]
    BB25["Block 25\n0x7fa95e\n0x7fa966"]
    BB26["Block 26\n0x7fa913\n0x7fa917"]
    BB27["Block 27\n0x7fa968\n0x7fa96e"]
    BB28["Block 28\n0x7fa8ea\n0x7fa8eb"]
    BB29["Block 29\n0x7fa99c\n0x7fa9a3"]
    BB30["Block 30\n0x7fa8f1\n0x7fa8f9"]
    BB31["Block 31\n0x7fa913\n0x7fa917"]
    BB32["Block 32\n0x7fa8fb\n0x7fa903"]
    BB33["Block 33\n0x7fa913\n0x7fa917"]
    BB34["Block 34\n0x7fa905\n0x7fa908"]
    BB35["Block 35\n0x7fa90b\n0x7fa90d"]
    BB36["Block 36\n0x7fa99c\n0x7fa9a3"]
    BB37["Block 37\n0x7fa913\n0x7fa917"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB37
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB37
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB37
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB37
    BB8 -->|"branch true"| BB36
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB37
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB37
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB37
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB37
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB37
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa8b0 | 0x7fa8c0 | 0 | 2 |
| 1 | 0x7fa8c2 | 0x7fa8ca | 1 | 2 |
| 2 | 0x7fa8cc | 0x7fa8d4 | 1 | 2 |
| 3 | 0x7fa8d6 | 0x7fa8de | 1 | 2 |
| 4 | 0x7fa8e0 | 0x7fa8e1 | 1 | 2 |
| 5 | 0x7fa970 | 0x7fa978 | 1 | 2 |
| 6 | 0x7fa97a | 0x7fa982 | 1 | 2 |
| 7 | 0x7fa984 | 0x7fa98c | 1 | 2 |
| 8 | 0x7fa98e | 0x7fa996 | 1 | 2 |
| 9 | 0x7fa99c | 0x7fa9a3 | 1 | 0 |
| 10 | 0x7fa8e7 | 0x7fa8e8 | 1 | 2 |
| 11 | 0x7fa918 | 0x7fa920 | 1 | 2 |
| 12 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 13 | 0x7fa922 | 0x7fa92a | 1 | 2 |
| 14 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 15 | 0x7fa92c | 0x7fa934 | 1 | 2 |
| 16 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 17 | 0x7fa936 | 0x7fa93e | 1 | 2 |
| 18 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 19 | 0x7fa940 | 0x7fa948 | 1 | 2 |
| 20 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 21 | 0x7fa94a | 0x7fa952 | 1 | 2 |
| 22 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 23 | 0x7fa954 | 0x7fa95c | 1 | 2 |
| 24 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 25 | 0x7fa95e | 0x7fa966 | 1 | 2 |
| 26 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 27 | 0x7fa968 | 0x7fa96e | 1 | 1 |
| 28 | 0x7fa8ea | 0x7fa8eb | 1 | 2 |
| 29 | 0x7fa99c | 0x7fa9a3 | 1 | 0 |
| 30 | 0x7fa8f1 | 0x7fa8f9 | 1 | 2 |
| 31 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 32 | 0x7fa8fb | 0x7fa903 | 1 | 2 |
| 33 | 0x7fa913 | 0x7fa917 | 1 | 0 |
| 34 | 0x7fa905 | 0x7fa908 | 1 | 1 |
| 35 | 0x7fa90b | 0x7fa90d | 2 | 2 |
| 36 | 0x7fa99c | 0x7fa9a3 | 1 | 0 |
| 37 | 0x7fa913 | 0x7fa917 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa8b0["FUN_007fa8b0"]
    FUN_007fa660_caller["FUN_007fa660"]
    FUN_007fa660_caller --> FUN_007fa8b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fa660` | `—` | `0x7fa660` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa701` | FUN_007fa660 | — | UNCONDITIONAL_CALL | Yes | Yes |
