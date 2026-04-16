# Function: `FUN_00730b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730b70` |
| **Signature** | `undefined FUN_00730b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x730b70\n0x730b87"]
    BB1["Block 1\n0x730b8d\n0x730bb6"]
    BB2["Block 2\n0x730bb8\n0x730bbf"]
    BB3["Block 3\n0x730bc1\n0x730bcb"]
    BB4["Block 4\n0x730bcd\n0x730bcd"]
    BB5["Block 5\n0x730bd3\n0x730bdc"]
    BB6["Block 6\n0x730be0\n0x730bec"]
    BB7["Block 7\n0x730bee\n0x730bf4"]
    BB8["Block 8\n0x730bf6\n0x730bf9"]
    BB9["Block 9\n0x730c6a\n0x730c79"]
    BB10["Block 10\n0x730c7b\n0x730c8f"]
    BB11["Block 11\n0x730c90\n0x730caa"]
    BB12["Block 12\n0x730bfb\n0x730c01"]
    BB13["Block 13\n0x730c07\n0x730c0a"]
    BB14["Block 14\n0x730c10\n0x730c12"]
    BB15["Block 15\n0x730c18\n0x730c1b"]
    BB16["Block 16\n0x730cab\n0x730cb1"]
    BB17["Block 17\n0x730cb3\n0x730cb8"]
    BB18["Block 18\n0x730cba\n0x730cd4"]
    BB19["Block 19\n0x730cd6\n0x730cfb"]
    BB20["Block 20\n0x730cfd\n0x730d18"]
    BB21["Block 21\n0x730d1f\n0x730d26"]
    BB22["Block 22\n0x730c21\n0x730c27"]
    BB23["Block 23\n0x730c2d\n0x730c69"]
    BB24["Block 24\n0x730d19\n0x730d26"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730b70 | 0x730b87 | 0 | 2 |
| 1 | 0x730b8d | 0x730bb6 | 1 | 2 |
| 2 | 0x730bb8 | 0x730bbf | 1 | 2 |
| 3 | 0x730bc1 | 0x730bcb | 1 | 2 |
| 4 | 0x730bcd | 0x730bcd | 1 | 1 |
| 5 | 0x730bd3 | 0x730bdc | 2 | 1 |
| 6 | 0x730be0 | 0x730bec | 2 | 2 |
| 7 | 0x730bee | 0x730bf4 | 1 | 2 |
| 8 | 0x730bf6 | 0x730bf9 | 1 | 2 |
| 9 | 0x730c6a | 0x730c79 | 1 | 2 |
| 10 | 0x730c7b | 0x730c8f | 1 | 0 |
| 11 | 0x730c90 | 0x730caa | 1 | 0 |
| 12 | 0x730bfb | 0x730c01 | 3 | 2 |
| 13 | 0x730c07 | 0x730c0a | 3 | 2 |
| 14 | 0x730c10 | 0x730c12 | 1 | 2 |
| 15 | 0x730c18 | 0x730c1b | 1 | 2 |
| 16 | 0x730cab | 0x730cb1 | 3 | 2 |
| 17 | 0x730cb3 | 0x730cb8 | 1 | 2 |
| 18 | 0x730cba | 0x730cd4 | 1 | 2 |
| 19 | 0x730cd6 | 0x730cfb | 1 | 2 |
| 20 | 0x730cfd | 0x730d18 | 2 | 0 |
| 21 | 0x730d1f | 0x730d26 | 1 | 0 |
| 22 | 0x730c21 | 0x730c27 | 1 | 2 |
| 23 | 0x730c2d | 0x730c69 | 1 | 0 |
| 24 | 0x730d19 | 0x730d26 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 14 |
| `iStack_20` | local | 3 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x72fe80, 8) |
| call_arg | callee: (ram, 0x72fff0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x730020, 8) |
| call_arg | callee: (ram, 0x730ad0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x730020, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730b70["FUN_00730b70"]
    FUN_004cbb00_caller["FUN_004cbb00"]
    FUN_004cbb00_caller --> FUN_00730b70
    None_callee[""]
    FUN_00730b70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00730b70 --->|"indirect"| None_callee
    FUN_0072fe80_callee["FUN_0072fe80"]
    FUN_00730b70 -->|"call"| FUN_0072fe80_callee
    FUN_0072fff0_callee["FUN_0072fff0"]
    FUN_00730b70 -->|"call"| FUN_0072fff0_callee
    FUN_00730020_callee["FUN_00730020"]
    FUN_00730b70 -->|"call"| FUN_00730020_callee
    FUN_00730ad0_callee["FUN_00730ad0"]
    FUN_00730b70 -->|"call"| FUN_00730ad0_callee
    FUN_00730020_callee["FUN_00730020"]
    FUN_00730b70 -->|"call"| FUN_00730020_callee
    None_callee[""]
    FUN_00730b70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cbb00` | `—` | `0x4cbb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730b90` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730ba3` | Yes | No |  |
| `FUN_0072fe80` | `—` | `0x72fe80` | `0x730c3f` | No | No |  |
| `FUN_0072fff0` | `—` | `0x72fff0` | `0x730c56` | No | No |  |
| `FUN_00730020` | `—` | `0x730020` | `0x730c96` | No | No |  |
| `FUN_00730ad0` | `—` | `0x730ad0` | `0x730c9e` | No | No |  |
| `FUN_00730020` | `—` | `0x730020` | `0x730cdf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730d1c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbc1d` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d6084` | — | FUN_00730b70 | — | READ | Yes | Yes |
