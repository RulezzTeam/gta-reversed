# Function: `FUN_00542a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542a50` |
| **Signature** | `undefined FUN_00542a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x542a50\n0x542a5b"]
    BB1["Block 1\n0x542a61\n0x542a7b"]
    BB2["Block 2\n0x542a7d\n0x542aa5"]
    BB3["Block 3\n0x542aa9\n0x542aad"]
    BB4["Block 4\n0x542aaf\n0x542abd"]
    BB5["Block 5\n0x542ac3\n0x542b3b"]
    BB6["Block 6\n0x542b3e\n0x542b42"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542a50 | 0x542a5b | 0 | 2 |
| 1 | 0x542a61 | 0x542a7b | 1 | 2 |
| 2 | 0x542a7d | 0x542aa5 | 1 | 1 |
| 3 | 0x542aa9 | 0x542aad | 2 | 2 |
| 4 | 0x542aaf | 0x542abd | 1 | 1 |
| 5 | 0x542ac3 | 0x542b3b | 2 | 1 |
| 6 | 0x542b3e | 0x542b42 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 6 |
| `param_4` | param | 6 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `pfVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542a50["FUN_00542a50"]
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_00542a50
    FUN_006d2740_caller["FUN_006d2740"]
    FUN_006d2740_caller --> FUN_00542a50
    FUN_006a3a60_caller["FUN_006a3a60"]
    FUN_006a3a60_caller --> FUN_00542a50
    FUN_006d73b0_caller["FUN_006d73b0"]
    FUN_006d73b0_caller --> FUN_00542a50
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00542a50
    FUN_0065da70_caller["FUN_0065da70"]
    FUN_0065da70_caller --> FUN_00542a50
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00542a50
    FUN_006d14d0_caller["FUN_006d14d0"]
    FUN_006d14d0_caller --> FUN_00542a50
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_00542a50
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_00542a50
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00542a50
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_00542a50
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_00542a50
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00542a50
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_00542a50
    FUN_006c3030_caller["FUN_006c3030"]
    FUN_006c3030_caller --> FUN_00542a50
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_00542a50
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00542a50 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542a50 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_006d2740` | `—` | `0x6d2740` |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_006d73b0` | `—` | `0x6d73b0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_0065da70` | `—` | `0x65da70` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006d14d0` | `—` | `0x6d14d0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006d6c00` | `—` | `0x6d6c00` |
| `FUN_006d13a0` | `—` | `0x6d13a0` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00653cf0` | `—` | `0x653cf0` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x542a8d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542afc` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0b0c` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568452` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d143b` | FUN_006d13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dad5` | FUN_0065da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1586` | FUN_006d14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54460a` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5073` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7390` | FUN_006d6c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b96ef` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b97a1` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb2d4` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc2c3` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc348` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc510` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc5a6` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc827` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc90f` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6056` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7b17` | FUN_006d73b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7ba3` | FUN_006d73b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa1ad` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b268e` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b31e0` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3bbe` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8f13` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc006` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc119` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc35a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc7e8` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc866` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcb0d` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcb88` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcecb` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd06c` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3368` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d28ff` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c04f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a258f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a26d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653e8d` | FUN_00653cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664043` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a340e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dac11` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dace3` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dadb5` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0603` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bec9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db7a1` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdf5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdffe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce6c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce7d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cea34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9da2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50db` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51a9` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d883e` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d88db` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d89be` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8afc` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9348` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9412` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d956d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d966a` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da068` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da1d3` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da26f` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da58f` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da674` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da816` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da8fb` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
