# Function: `FUN_0074ed50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ed50` |
| **Signature** | `undefined FUN_0074ed50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x74ed50\n0x74ed5b"]
    BB1["Block 1\n0x74eea9\n0x74eebb"]
    BB2["Block 2\n0x74ed61\n0x74ed66"]
    BB3["Block 3\n0x74ed68\n0x74ed6d"]
    BB4["Block 4\n0x74ed6f\n0x74ed75"]
    BB5["Block 5\n0x74ed78\n0x74ed80"]
    BB6["Block 6\n0x74ed82\n0x74ed88"]
    BB7["Block 7\n0x74ed8b\n0x74ed9f"]
    BB8["Block 8\n0x74eda0\n0x74eda5"]
    BB9["Block 9\n0x74eda7\n0x74edad"]
    BB10["Block 10\n0x74edb0\n0x74edb9"]
    BB11["Block 11\n0x74edb9\n0x74edb9"]
    BB12["Block 12\n0x74edbb\n0x74edca"]
    BB13["Block 13\n0x74edcc\n0x74edd4"]
    BB14["Block 14\n0x74edd4\n0x74edd4"]
    BB15["Block 15\n0x74edd6\n0x74ede5"]
    BB16["Block 16\n0x74ede7\n0x74edfa"]
    BB17["Block 17\n0x74edfc\n0x74ee0c"]
    BB18["Block 18\n0x74ee0f\n0x74ee14"]
    BB19["Block 19\n0x74ee16\n0x74ee26"]
    BB20["Block 20\n0x74ee29\n0x74ee2e"]
    BB21["Block 21\n0x74ee30\n0x74ee3f"]
    BB22["Block 22\n0x74ee42\n0x74ee47"]
    BB23["Block 23\n0x74ee49\n0x74ee59"]
    BB24["Block 24\n0x74ee5c\n0x74ee5f"]
    BB25["Block 25\n0x74ee64\n0x74ee68"]
    BB26["Block 26\n0x74ee6a\n0x74ee7a"]
    BB27["Block 27\n0x74ee7c\n0x74ee80"]
    BB28["Block 28\n0x74ee82\n0x74ee89"]
    BB29["Block 29\n0x74ee8b\n0x74ee94"]
    BB30["Block 30\n0x74ee97\n0x74eea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ed50 | 0x74ed5b | 0 | 2 |
| 1 | 0x74eea9 | 0x74eebb | 1 | 0 |
| 2 | 0x74ed61 | 0x74ed66 | 1 | 2 |
| 3 | 0x74ed68 | 0x74ed6d | 1 | 2 |
| 4 | 0x74ed6f | 0x74ed75 | 1 | 1 |
| 5 | 0x74ed78 | 0x74ed80 | 2 | 2 |
| 6 | 0x74ed82 | 0x74ed88 | 1 | 1 |
| 7 | 0x74ed8b | 0x74ed9f | 2 | 0 |
| 8 | 0x74eda0 | 0x74eda5 | 1 | 2 |
| 9 | 0x74eda7 | 0x74edad | 1 | 1 |
| 10 | 0x74edb0 | 0x74edb9 | 2 | 1 |
| 11 | 0x74edb9 | 0x74edb9 | 2 | 2 |
| 12 | 0x74edbb | 0x74edca | 1 | 1 |
| 13 | 0x74edcc | 0x74edd4 | 1 | 1 |
| 14 | 0x74edd4 | 0x74edd4 | 2 | 2 |
| 15 | 0x74edd6 | 0x74ede5 | 1 | 1 |
| 16 | 0x74ede7 | 0x74edfa | 1 | 2 |
| 17 | 0x74edfc | 0x74ee0c | 1 | 1 |
| 18 | 0x74ee0f | 0x74ee14 | 2 | 2 |
| 19 | 0x74ee16 | 0x74ee26 | 1 | 1 |
| 20 | 0x74ee29 | 0x74ee2e | 2 | 2 |
| 21 | 0x74ee30 | 0x74ee3f | 1 | 1 |
| 22 | 0x74ee42 | 0x74ee47 | 2 | 2 |
| 23 | 0x74ee49 | 0x74ee59 | 1 | 1 |
| 24 | 0x74ee5c | 0x74ee5f | 2 | 1 |
| 25 | 0x74ee64 | 0x74ee68 | 2 | 2 |
| 26 | 0x74ee6a | 0x74ee7a | 1 | 1 |
| 27 | 0x74ee7c | 0x74ee80 | 2 | 2 |
| 28 | 0x74ee82 | 0x74ee89 | 1 | 2 |
| 29 | 0x74ee8b | 0x74ee94 | 1 | 1 |
| 30 | 0x74ee97 | 0x74eea8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `piVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ed50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74ed50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74fff0, 8) |
| call_arg | callee: (ram, 0x74ffa0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ed50["FUN_0074ed50"]
    FUN_0074f610_caller["FUN_0074f610"]
    FUN_0074f610_caller --> FUN_0074ed50
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_0074ed50
    FUN_0074ed50_caller["FUN_0074ed50"]
    FUN_0074ed50_caller --> FUN_0074ed50
    FUN_0074ed50_callee["FUN_0074ed50"]
    FUN_0074ed50 -->|"call"| FUN_0074ed50_callee
    FUN_0074ed50_callee["FUN_0074ed50"]
    FUN_0074ed50 -->|"call"| FUN_0074ed50_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074ed50 -->|"call"| FUN_00807de0_callee
    FUN_0074fff0_callee["FUN_0074fff0"]
    FUN_0074ed50 -->|"call"| FUN_0074fff0_callee
    FUN_0074ffa0_callee["FUN_0074ffa0"]
    FUN_0074ed50 -->|"call"| FUN_0074ffa0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074ed50 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074ed50 -->|"call"| FUN_00758bc0_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074ed50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f610` | `—` | `0x74f610` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_0074ed50` | `—` | `0x74ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ed50` | `—` | `0x74ed50` | `0x74ed70` | No | No |  |
| `FUN_0074ed50` | `—` | `0x74ed50` | `0x74ed83` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ed94` | Yes | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74eda8` | No | No |  |
| `FUN_0074fff0` | `—` | `0x74fff0` | `0x74edc0` | No | No |  |
| `FUN_0074ffa0` | `—` | `0x74ffa0` | `0x74eddb` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74eded` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee03` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee1d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee36` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee50` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee71` | Yes | No |  |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74ee8c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ee9d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74eeb0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fabe` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ed70` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ed83` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f700` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
