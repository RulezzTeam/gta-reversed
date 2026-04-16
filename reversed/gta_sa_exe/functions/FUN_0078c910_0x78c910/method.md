# Function: `FUN_0078c910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78c910` |
| **Signature** | `undefined FUN_0078c910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x78c910\n0x78c923"]
    BB1["Block 1\n0x78c92d\n0x78c945"]
    BB2["Block 2\n0x78c94c\n0x78c95e"]
    BB3["Block 3\n0x78c964\n0x78c96c"]
    BB4["Block 4\n0x78c972\n0x78c981"]
    BB5["Block 5\n0x78c987\n0x78c99c"]
    BB6["Block 6\n0x78c9a2\n0x78c9b4"]
    BB7["Block 7\n0x78c9ba\n0x78c9ce"]
    BB8["Block 8\n0x78c9d4\n0x78c9e7"]
    BB9["Block 9\n0x78c9e9\n0x78c9ed"]
    BB10["Block 10\n0x78c9ef\n0x78c9f5"]
    BB11["Block 11\n0x78ca49\n0x78ca4c"]
    BB12["Block 12\n0x78c9f7\n0x78ca09"]
    BB13["Block 13\n0x78ca0b\n0x78ca20"]
    BB14["Block 14\n0x78ca22\n0x78ca28"]
    BB15["Block 15\n0x78ca2a\n0x78ca30"]
    BB16["Block 16\n0x78ca32\n0x78ca36"]
    BB17["Block 17\n0x78ca38\n0x78ca41"]
    BB18["Block 18\n0x78ca50\n0x78ca50"]
    BB19["Block 19\n0x78ca43\n0x78ca46"]
    BB20["Block 20\n0x78ca53\n0x78ca5c"]
    BB21["Block 21\n0x78ca62\n0x78ca68"]
    BB22["Block 22\n0x78ca6a\n0x78ca70"]
    BB23["Block 23\n0x78ca72\n0x78ca78"]
    BB24["Block 24\n0x78cad8\n0x78cadb"]
    BB25["Block 25\n0x78ca7a\n0x78ca92"]
    BB26["Block 26\n0x78ca94\n0x78cacf"]
    BB27["Block 27\n0x78cad2\n0x78cad5"]
    BB28["Block 28\n0x78cadd\n0x78cae6"]
    BB29["Block 29\n0x78cae8\n0x78caf1"]
    BB30["Block 30\n0x78caf7\n0x78cafe"]
    BB31["Block 31\n0x78cb00\n0x78cb09"]
    BB32["Block 32\n0x78cb0b\n0x78cb17"]
    BB33["Block 33\n0x78cb18\n0x78cb1c"]
    BB34["Block 34\n0x78cb1e\n0x78cb21"]
    BB35["Block 35\n0x78cb23\n0x78cb41"]
    BB36["Block 36\n0x78cb48\n0x78cb51"]
    BB37["Block 37\n0x78cb57\n0x78cb5c"]
    BB38["Block 38\n0x78cb63\n0x78cb6f"]
    BB39["Block 39\n0x78cb6d\n0x78cb6f"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB11
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB8
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB24
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB23
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB4
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB2
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78c910 | 0x78c923 | 0 | 2 |
| 1 | 0x78c92d | 0x78c945 | 1 | 2 |
| 2 | 0x78c94c | 0x78c95e | 2 | 2 |
| 3 | 0x78c964 | 0x78c96c | 1 | 2 |
| 4 | 0x78c972 | 0x78c981 | 2 | 2 |
| 5 | 0x78c987 | 0x78c99c | 1 | 2 |
| 6 | 0x78c9a2 | 0x78c9b4 | 1 | 2 |
| 7 | 0x78c9ba | 0x78c9ce | 1 | 2 |
| 8 | 0x78c9d4 | 0x78c9e7 | 2 | 2 |
| 9 | 0x78c9e9 | 0x78c9ed | 1 | 2 |
| 10 | 0x78c9ef | 0x78c9f5 | 1 | 1 |
| 11 | 0x78ca49 | 0x78ca4c | 2 | 2 |
| 12 | 0x78c9f7 | 0x78ca09 | 1 | 2 |
| 13 | 0x78ca0b | 0x78ca20 | 1 | 2 |
| 14 | 0x78ca22 | 0x78ca28 | 1 | 2 |
| 15 | 0x78ca2a | 0x78ca30 | 1 | 2 |
| 16 | 0x78ca32 | 0x78ca36 | 1 | 2 |
| 17 | 0x78ca38 | 0x78ca41 | 1 | 2 |
| 18 | 0x78ca50 | 0x78ca50 | 3 | 1 |
| 19 | 0x78ca43 | 0x78ca46 | 4 | 1 |
| 20 | 0x78ca53 | 0x78ca5c | 4 | 2 |
| 21 | 0x78ca62 | 0x78ca68 | 2 | 2 |
| 22 | 0x78ca6a | 0x78ca70 | 1 | 2 |
| 23 | 0x78ca72 | 0x78ca78 | 2 | 1 |
| 24 | 0x78cad8 | 0x78cadb | 2 | 2 |
| 25 | 0x78ca7a | 0x78ca92 | 1 | 2 |
| 26 | 0x78ca94 | 0x78cacf | 1 | 1 |
| 27 | 0x78cad2 | 0x78cad5 | 2 | 1 |
| 28 | 0x78cadd | 0x78cae6 | 1 | 2 |
| 29 | 0x78cae8 | 0x78caf1 | 6 | 2 |
| 30 | 0x78caf7 | 0x78cafe | 2 | 2 |
| 31 | 0x78cb00 | 0x78cb09 | 2 | 2 |
| 32 | 0x78cb0b | 0x78cb17 | 1 | 1 |
| 33 | 0x78cb18 | 0x78cb1c | 2 | 2 |
| 34 | 0x78cb1e | 0x78cb21 | 2 | 2 |
| 35 | 0x78cb23 | 0x78cb41 | 1 | 1 |
| 36 | 0x78cb48 | 0x78cb51 | 3 | 2 |
| 37 | 0x78cb57 | 0x78cb5c | 1 | 2 |
| 38 | 0x78cb63 | 0x78cb6f | 1 | 0 |
| 39 | 0x78cb6d | 0x78cb6f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar6` | local | 4 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 2 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_18` | local | 3 |
| `uStack_1c` | local | 5 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 3 |
| `uVar8` | local | 5 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7898e8, 8) |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x7855f9, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078c910["FUN_0078c910"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078c910
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0078c910 -->|"call"| FUN_007898e8_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078c910 -->|"call"| FUN_0078937f_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078c910 -->|"call"| FUN_00785545_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_0078c910 -->|"call"| FUN_007855f9_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078c910 -->|"call"| FUN_00789901_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x78c935` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78c93a` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78c957` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x78ca3a` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78cb65` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791f30` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
