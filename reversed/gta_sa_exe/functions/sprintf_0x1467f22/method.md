# Function: `_sprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467f22` |
| **Signature** | `int _sprintf(char * _Dest, char * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _sprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1467f22\n0x1467f58"]
    BB1["Block 1\n0x1467f5a\n0x1467f5d"]
    BB2["Block 2\n0x1467f67\n0x1467f73"]
    BB3["Block 3\n0x1467f5f\n0x1467f65"]
    BB4["Block 4\n0x1467f74\n0x1467f79"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467f22 | 0x1467f58 | 0 | 2 |
| 1 | 0x1467f5a | 0x1467f5d | 1 | 2 |
| 2 | 0x1467f67 | 0x1467f73 | 1 | 1 |
| 3 | 0x1467f5f | 0x1467f65 | 1 | 1 |
| 4 | 0x1467f74 | 0x1467f79 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `_Dest` | param | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Format | char * |
| parameter | _Dest | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146a49b, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x146a2f7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _sprintf["_sprintf"]
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> _sprintf
    FUN_01460c2c_caller["FUN_01460c2c"]
    FUN_01460c2c_caller --> _sprintf
    FUN_0145c20c_caller["FUN_0145c20c"]
    FUN_0145c20c_caller --> _sprintf
    FUN_0146385c_caller["FUN_0146385c"]
    FUN_0146385c_caller --> _sprintf
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> _sprintf
    FUN_01461adc_caller["FUN_01461adc"]
    FUN_01461adc_caller --> _sprintf
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> _sprintf
    FUN_014587cc_caller["FUN_014587cc"]
    FUN_014587cc_caller --> _sprintf
    FUN_0145ef7c_caller["FUN_0145ef7c"]
    FUN_0145ef7c_caller --> _sprintf
    FUN_0146588c_caller["FUN_0146588c"]
    FUN_0146588c_caller --> _sprintf
    FUN_0145e64c_caller["FUN_0145e64c"]
    FUN_0145e64c_caller --> _sprintf
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> _sprintf
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> _sprintf
    FUN_014666ac_caller["FUN_014666ac"]
    FUN_014666ac_caller --> _sprintf
    FUN_0145804c_caller["FUN_0145804c"]
    FUN_0145804c_caller --> _sprintf
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> _sprintf
    FUN_0146597c_caller["FUN_0146597c"]
    FUN_0146597c_caller --> _sprintf
    FUN_0146a49b_callee["FUN_0146a49b"]
    _sprintf -->|"call"| FUN_0146a49b_callee
    __flsbuf_callee["__flsbuf"]
    _sprintf -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` |
| `FUN_01460c2c` | `—` | `0x1460c2c` |
| `FUN_0145c20c` | `—` | `0x145c20c` |
| `FUN_0146385c` | `—` | `0x146385c` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_01461adc` | `—` | `0x1461adc` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_014587cc` | `—` | `0x14587cc` |
| `FUN_0145ef7c` | `—` | `0x145ef7c` |
| `FUN_0146588c` | `—` | `0x146588c` |
| `FUN_0145e64c` | `—` | `0x145e64c` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014666ac` | `—` | `0x14666ac` |
| `FUN_0145804c` | `—` | `0x145804c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `FUN_0146597c` | `—` | `0x146597c` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `FUN_0146759c` | `—` | `0x146759c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146a49b` | `—` | `0x146a49b` | `0x1467f4c` | No | No |  |
| `__flsbuf` | `—` | `0x146a2f7` | `0x1467f6d` | No | No |  |

## Reference Graph

**Incoming:** 53 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457d23` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457d47` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458e25` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458e72` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14580ef` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145811d` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145814b` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145817e` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14581b4` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14581ef` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a13` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a80` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459ba8` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459c12` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459c78` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459c8c` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c2d4` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c8b4` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e753` | FUN_0145e64c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ef90` | FUN_0145ef7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460c4c` | FUN_01460c2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14638a5` | FUN_0146385c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463c02` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146592b` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146594c` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465d29` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465e0a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465e47` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465ee8` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f9a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146604c` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14660fe` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14661b0` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466262` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466314` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14663c6` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466478` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146652a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14665dc` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466985` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466be1` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466d0a` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14666ed` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14667c1` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467634` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14676dd` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14659ff` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465a20` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467073` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146720c` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14673e0` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14588c8` | FUN_014587cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461b1b` | FUN_01461adc | — | UNCONDITIONAL_CALL | Yes | Yes |
