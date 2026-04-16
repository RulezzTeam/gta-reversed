# Function: `FUN_007192c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7192c0` |
| **Signature** | `undefined FUN_007192c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x7192c0\n0x7192c9"]
    BB1["Block 1\n0x7192cb\n0x7192cd"]
    BB2["Block 2\n0x7192d2\n0x7192d4"]
    BB3["Block 3\n0x7192d6\n0x7192d8"]
    BB4["Block 4\n0x7192dd\n0x7192df"]
    BB5["Block 5\n0x7192e4\n0x7192e6"]
    BB6["Block 6\n0x7192eb\n0x7192ed"]
    BB7["Block 7\n0x7192f2\n0x7192f4"]
    BB8["Block 8\n0x7192f9\n0x7192fb"]
    BB9["Block 9\n0x719300\n0x719302"]
    BB10["Block 10\n0x719307\n0x719309"]
    BB11["Block 11\n0x71930e\n0x719310"]
    BB12["Block 12\n0x719315\n0x719317"]
    BB13["Block 13\n0x719319\n0x71931b"]
    BB14["Block 14\n0x719320\n0x719322"]
    BB15["Block 15\n0x719324\n0x719326"]
    BB16["Block 16\n0x71932b\n0x71932d"]
    BB17["Block 17\n0x71932f\n0x719331"]
    BB18["Block 18\n0x719336\n0x719338"]
    BB19["Block 19\n0x71933a\n0x71933c"]
    BB20["Block 20\n0x719341\n0x719343"]
    BB21["Block 21\n0x719345\n0x719347"]
    BB22["Block 22\n0x71934c\n0x71934e"]
    BB23["Block 23\n0x719350\n0x719352"]
    BB24["Block 24\n0x719354\n0x719354"]
    BB25["Block 25\n0x719356\n0x719356"]
    BB26["Block 26\n0x719349\n0x71934b"]
    BB27["Block 27\n0x71933e\n0x719340"]
    BB28["Block 28\n0x719333\n0x719335"]
    BB29["Block 29\n0x719328\n0x71932a"]
    BB30["Block 30\n0x71931d\n0x71931f"]
    BB31["Block 31\n0x719312\n0x719314"]
    BB32["Block 32\n0x71930b\n0x71930d"]
    BB33["Block 33\n0x719304\n0x719306"]
    BB34["Block 34\n0x7192fd\n0x7192ff"]
    BB35["Block 35\n0x7192f6\n0x7192f8"]
    BB36["Block 36\n0x7192ef\n0x7192f1"]
    BB37["Block 37\n0x7192e8\n0x7192ea"]
    BB38["Block 38\n0x7192e1\n0x7192e3"]
    BB39["Block 39\n0x7192da\n0x7192dc"]
    BB40["Block 40\n0x7192cf\n0x7192d1"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB36
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB35
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB34
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB33
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB32
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB31
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7192c0 | 0x7192c9 | 0 | 2 |
| 1 | 0x7192cb | 0x7192cd | 1 | 2 |
| 2 | 0x7192d2 | 0x7192d4 | 1 | 2 |
| 3 | 0x7192d6 | 0x7192d8 | 1 | 2 |
| 4 | 0x7192dd | 0x7192df | 2 | 2 |
| 5 | 0x7192e4 | 0x7192e6 | 1 | 2 |
| 6 | 0x7192eb | 0x7192ed | 1 | 2 |
| 7 | 0x7192f2 | 0x7192f4 | 1 | 2 |
| 8 | 0x7192f9 | 0x7192fb | 2 | 2 |
| 9 | 0x719300 | 0x719302 | 1 | 2 |
| 10 | 0x719307 | 0x719309 | 1 | 2 |
| 11 | 0x71930e | 0x719310 | 1 | 2 |
| 12 | 0x719315 | 0x719317 | 1 | 2 |
| 13 | 0x719319 | 0x71931b | 1 | 2 |
| 14 | 0x719320 | 0x719322 | 2 | 2 |
| 15 | 0x719324 | 0x719326 | 1 | 2 |
| 16 | 0x71932b | 0x71932d | 2 | 2 |
| 17 | 0x71932f | 0x719331 | 1 | 2 |
| 18 | 0x719336 | 0x719338 | 2 | 2 |
| 19 | 0x71933a | 0x71933c | 1 | 2 |
| 20 | 0x719341 | 0x719343 | 2 | 2 |
| 21 | 0x719345 | 0x719347 | 1 | 2 |
| 22 | 0x71934c | 0x71934e | 2 | 2 |
| 23 | 0x719350 | 0x719352 | 1 | 2 |
| 24 | 0x719354 | 0x719354 | 1 | 1 |
| 25 | 0x719356 | 0x719356 | 3 | 0 |
| 26 | 0x719349 | 0x71934b | 1 | 0 |
| 27 | 0x71933e | 0x719340 | 1 | 0 |
| 28 | 0x719333 | 0x719335 | 1 | 0 |
| 29 | 0x719328 | 0x71932a | 1 | 0 |
| 30 | 0x71931d | 0x71931f | 1 | 0 |
| 31 | 0x719312 | 0x719314 | 1 | 0 |
| 32 | 0x71930b | 0x71930d | 1 | 0 |
| 33 | 0x719304 | 0x719306 | 1 | 0 |
| 34 | 0x7192fd | 0x7192ff | 1 | 0 |
| 35 | 0x7192f6 | 0x7192f8 | 1 | 0 |
| 36 | 0x7192ef | 0x7192f1 | 1 | 0 |
| 37 | 0x7192e8 | 0x7192ea | 1 | 0 |
| 38 | 0x7192e1 | 0x7192e3 | 1 | 0 |
| 39 | 0x7192da | 0x7192dc | 1 | 0 |
| 40 | 0x7192cf | 0x7192d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007192c0["FUN_007192c0"]
    FUN_00719670_caller["FUN_00719670"]
    FUN_00719670_caller --> FUN_007192c0
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_007192c0
    FUN_00719766_caller["FUN_00719766"]
    FUN_00719766_caller --> FUN_007192c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719670` | `—` | `0x719670` |
| `FUN_00719840` | `—` | `0x719840` |
| `FUN_00719766` | `—` | `0x719766` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7199c3` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719770` | FUN_00719766 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7196db` | FUN_00719670 | — | UNCONDITIONAL_CALL | Yes | Yes |
