# Function: `FUN_007820b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7820b8` |
| **Signature** | `undefined FUN_007820b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x7820b8\n0x7820bc"]
    BB1["Block 1\n0x7820be\n0x7820c0"]
    BB2["Block 2\n0x7820c1\n0x7820c5"]
    BB3["Block 3\n0x782126\n0x782129"]
    BB4["Block 4\n0x782154\n0x782157"]
    BB5["Block 5\n0x78215a\n0x782160"]
    BB6["Block 6\n0x782162\n0x782164"]
    BB7["Block 7\n0x782166\n0x78216e"]
    BB8["Block 8\n0x782170\n0x782176"]
    BB9["Block 9\n0x78212b\n0x78212c"]
    BB10["Block 10\n0x782121\n0x782125"]
    BB11["Block 11\n0x78212e\n0x782131"]
    BB12["Block 12\n0x782134\n0x78213a"]
    BB13["Block 13\n0x78213c\n0x78213e"]
    BB14["Block 14\n0x782140\n0x782148"]
    BB15["Block 15\n0x78214a\n0x782150"]
    BB16["Block 16\n0x7820c7\n0x7820ca"]
    BB17["Block 17\n0x782114\n0x78211f"]
    BB18["Block 18\n0x782121\n0x782125"]
    BB19["Block 19\n0x7820e4\n0x7820e7"]
    BB20["Block 20\n0x7820cc\n0x7820ce"]
    BB21["Block 21\n0x7820d0\n0x7820d3"]
    BB22["Block 22\n0x7820e8\n0x7820eb"]
    BB23["Block 23\n0x7820ee\n0x7820f4"]
    BB24["Block 24\n0x7820fa\n0x7820fc"]
    BB25["Block 25\n0x7820fe\n0x782106"]
    BB26["Block 26\n0x78217a\n0x78217c"]
    BB27["Block 27\n0x782108\n0x78210e"]
    BB28["Block 28\n0x782110\n0x782112"]
    BB29["Block 29\n0x78217f\n0x782181"]
    BB30["Block 30\n0x7820d5\n0x7820d5"]
    BB31["Block 31\n0x782121\n0x782125"]
    BB32["Block 32\n0x7820d7\n0x7820da"]
    BB33["Block 33\n0x782121\n0x782125"]
    BB34["Block 34\n0x7820dc\n0x7820df"]
    BB35["Block 35\n0x7820e2\n0x7820e2"]
    BB36["Block 36\n0x782121\n0x782125"]
    BB37["Block 37\n0x7820e4\n0x7820e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB36
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7820b8 | 0x7820bc | 0 | 2 |
| 1 | 0x7820be | 0x7820c0 | 1 | 0 |
| 2 | 0x7820c1 | 0x7820c5 | 1 | 2 |
| 3 | 0x782126 | 0x782129 | 1 | 2 |
| 4 | 0x782154 | 0x782157 | 1 | 1 |
| 5 | 0x78215a | 0x782160 | 2 | 2 |
| 6 | 0x782162 | 0x782164 | 1 | 2 |
| 7 | 0x782166 | 0x78216e | 1 | 2 |
| 8 | 0x782170 | 0x782176 | 1 | 2 |
| 9 | 0x78212b | 0x78212c | 1 | 2 |
| 10 | 0x782121 | 0x782125 | 1 | 0 |
| 11 | 0x78212e | 0x782131 | 1 | 1 |
| 12 | 0x782134 | 0x78213a | 2 | 2 |
| 13 | 0x78213c | 0x78213e | 1 | 2 |
| 14 | 0x782140 | 0x782148 | 1 | 2 |
| 15 | 0x78214a | 0x782150 | 1 | 2 |
| 16 | 0x7820c7 | 0x7820ca | 1 | 2 |
| 17 | 0x782114 | 0x78211f | 1 | 2 |
| 18 | 0x782121 | 0x782125 | 1 | 0 |
| 19 | 0x7820e4 | 0x7820e7 | 1 | 0 |
| 20 | 0x7820cc | 0x7820ce | 1 | 2 |
| 21 | 0x7820d0 | 0x7820d3 | 1 | 2 |
| 22 | 0x7820e8 | 0x7820eb | 1 | 1 |
| 23 | 0x7820ee | 0x7820f4 | 2 | 2 |
| 24 | 0x7820fa | 0x7820fc | 1 | 2 |
| 25 | 0x7820fe | 0x782106 | 1 | 2 |
| 26 | 0x78217a | 0x78217c | 6 | 1 |
| 27 | 0x782108 | 0x78210e | 1 | 2 |
| 28 | 0x782110 | 0x782112 | 6 | 1 |
| 29 | 0x78217f | 0x782181 | 2 | 1 |
| 30 | 0x7820d5 | 0x7820d5 | 1 | 2 |
| 31 | 0x782121 | 0x782125 | 1 | 0 |
| 32 | 0x7820d7 | 0x7820da | 1 | 2 |
| 33 | 0x782121 | 0x782125 | 1 | 0 |
| 34 | 0x7820dc | 0x7820df | 2 | 1 |
| 35 | 0x7820e2 | 0x7820e2 | 2 | 2 |
| 36 | 0x782121 | 0x782125 | 1 | 0 |
| 37 | 0x7820e4 | 0x7820e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 6 |
| `bVar5` | local | 10 |
| `iVar3` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar2` | local | 9 |
| `pbVar4` | local | 9 |

## Data Flow Graph (DFG)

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7821e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78365b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
