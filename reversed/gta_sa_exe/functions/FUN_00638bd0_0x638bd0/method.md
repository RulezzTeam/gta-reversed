# Function: `FUN_00638bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638bd0` |
| **Signature** | `undefined FUN_00638bd0(void)` |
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
    BB0["Block 0\n0x638bd0\n0x638be4"]
    BB1["Block 1\n0x638cb8\n0x638cbd"]
    BB2["Block 2\n0x638cbf\n0x638cd4"]
    BB3["Block 3\n0x638cd6\n0x638cee"]
    BB4["Block 4\n0x638d1b\n0x638d20"]
    BB5["Block 5\n0x638cf0\n0x638d08"]
    BB6["Block 6\n0x638d1b\n0x638d20"]
    BB7["Block 7\n0x638bea\n0x638beb"]
    BB8["Block 8\n0x638bed\n0x638bee"]
    BB9["Block 9\n0x638bf4\n0x638bfd"]
    BB10["Block 10\n0x638bff\n0x638c0c"]
    BB11["Block 11\n0x638d1b\n0x638d20"]
    BB12["Block 12\n0x638c12\n0x638c1a"]
    BB13["Block 13\n0x638c20\n0x638c32"]
    BB14["Block 14\n0x638d1b\n0x638d20"]
    BB15["Block 15\n0x638d1b\n0x638d20"]
    BB16["Block 16\n0x638c35\n0x638c3a"]
    BB17["Block 17\n0x638c47\n0x638c5c"]
    BB18["Block 18\n0x638c6a\n0x638c6f"]
    BB19["Block 19\n0x638ca8\n0x638cb6"]
    BB20["Block 20\n0x638c71\n0x638c7a"]
    BB21["Block 21\n0x638c7f\n0x638c89"]
    BB22["Block 22\n0x638c8f\n0x638ca5"]
    BB23["Block 23\n0x638d1b\n0x638d20"]
    BB24["Block 24\n0x638c5e\n0x638c65"]
    BB25["Block 25\n0x638c3c\n0x638c42"]
    BB26["Block 26\n0x638d0a\n0x638d20"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638bd0 | 0x638be4 | 0 | 2 |
| 1 | 0x638cb8 | 0x638cbd | 1 | 2 |
| 2 | 0x638cbf | 0x638cd4 | 1 | 2 |
| 3 | 0x638cd6 | 0x638cee | 1 | 2 |
| 4 | 0x638d1b | 0x638d20 | 1 | 0 |
| 5 | 0x638cf0 | 0x638d08 | 1 | 2 |
| 6 | 0x638d1b | 0x638d20 | 1 | 0 |
| 7 | 0x638bea | 0x638beb | 1 | 2 |
| 8 | 0x638bed | 0x638bee | 1 | 2 |
| 9 | 0x638bf4 | 0x638bfd | 1 | 2 |
| 10 | 0x638bff | 0x638c0c | 1 | 2 |
| 11 | 0x638d1b | 0x638d20 | 1 | 0 |
| 12 | 0x638c12 | 0x638c1a | 2 | 2 |
| 13 | 0x638c20 | 0x638c32 | 1 | 0 |
| 14 | 0x638d1b | 0x638d20 | 1 | 0 |
| 15 | 0x638d1b | 0x638d20 | 1 | 0 |
| 16 | 0x638c35 | 0x638c3a | 1 | 2 |
| 17 | 0x638c47 | 0x638c5c | 1 | 2 |
| 18 | 0x638c6a | 0x638c6f | 1 | 2 |
| 19 | 0x638ca8 | 0x638cb6 | 1 | 1 |
| 20 | 0x638c71 | 0x638c7a | 1 | 1 |
| 21 | 0x638c7f | 0x638c89 | 2 | 2 |
| 22 | 0x638c8f | 0x638ca5 | 3 | 0 |
| 23 | 0x638d1b | 0x638d20 | 1 | 0 |
| 24 | 0x638c5e | 0x638c65 | 1 | 1 |
| 25 | 0x638c3c | 0x638c42 | 1 | 1 |
| 26 | 0x638d0a | 0x638d20 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x638ae0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x633220, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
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
    FUN_00638bd0["FUN_00638bd0"]
    None_callee[""]
    FUN_00638bd0 --->|"indirect"| None_callee
    FUN_00638ae0_callee["FUN_00638ae0"]
    FUN_00638bd0 -->|"call"| FUN_00638ae0_callee
    None_callee[""]
    FUN_00638bd0 --->|"indirect"| None_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638bd0 -->|"call"| FUN_00681740_callee
    FUN_00633220_callee["FUN_00633220"]
    FUN_00638bd0 -->|"call"| FUN_00633220_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638bd0 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_00638bd0 --->|"indirect"| None_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638bd0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638bd0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638bd0 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_00638bd0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638bdc` | Yes | No |  |
| `FUN_00638ae0` | `—` | `0x638ae0` | `0x638c02` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638c2a` | Yes | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638c55` | No | No |  |
| `FUN_00633220` | `—` | `0x633220` | `0x638c60` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638c82` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638c9d` | Yes | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638ccd` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638ce7` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638d01` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638d18` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e280` | — | — | DATA | No | Yes |
