# Function: `FUN_01467d9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467d9c` |
| **Signature** | `undefined FUN_01467d9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1467d9c\n0x1467e1b"]
    BB1["Block 1\n0x1467e1b\n0x1467e1b"]
    BB2["Block 2\n0x1467e1d\n0x1467e24"]
    BB3["Block 3\n0x1467e26\n0x1467e31"]
    BB4["Block 4\n0x1467e3a\n0x1467e52"]
    BB5["Block 5\n0x1467e54\n0x1467e56"]
    BB6["Block 6\n0x1467e8c\n0x1467e93"]
    BB7["Block 7\n0x1467e58\n0x1467e5a"]
    BB8["Block 8\n0x1467e83\n0x1467e8b"]
    BB9["Block 9\n0x1467e5c\n0x1467e62"]
    BB10["Block 10\n0x1467e76\n0x1467e82"]
    BB11["Block 11\n0x1467e64\n0x1467e6a"]
    BB12["Block 12\n0x1467e6e\n0x1467e75"]
    BB13["Block 13\n0x1467e35\n0x1467e37"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467d9c | 0x1467e1b | 0 | 1 |
| 1 | 0x1467e1b | 0x1467e1b | 2 | 2 |
| 2 | 0x1467e1d | 0x1467e24 | 1 | 2 |
| 3 | 0x1467e26 | 0x1467e31 | 1 | 1 |
| 4 | 0x1467e3a | 0x1467e52 | 2 | 2 |
| 5 | 0x1467e54 | 0x1467e56 | 1 | 2 |
| 6 | 0x1467e8c | 0x1467e93 | 2 | 0 |
| 7 | 0x1467e58 | 0x1467e5a | 1 | 2 |
| 8 | 0x1467e83 | 0x1467e8b | 1 | 0 |
| 9 | 0x1467e5c | 0x1467e62 | 1 | 2 |
| 10 | 0x1467e76 | 0x1467e82 | 1 | 0 |
| 11 | 0x1467e64 | 0x1467e6a | 1 | 2 |
| 12 | 0x1467e6e | 0x1467e75 | 1 | 0 |
| 13 | 0x1467e35 | 0x1467e37 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01467d9c["FUN_01467d9c"]
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> FUN_01467d9c
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> FUN_01467d9c
    FUN_0145c72c_caller["FUN_0145c72c"]
    FUN_0145c72c_caller --> FUN_01467d9c
    __findnext_caller["__findnext"]
    __findnext_caller --> FUN_01467d9c
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_01467d9c
    FUN_014628ac_caller["FUN_014628ac"]
    FUN_014628ac_caller --> FUN_01467d9c
    __strdup_caller["__strdup"]
    __strdup_caller --> FUN_01467d9c
    __tzset_caller["__tzset"]
    __tzset_caller --> FUN_01467d9c
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_01467d9c
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_01467d9c
    exception_caller["exception"]
    exception_caller --> FUN_01467d9c
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> FUN_01467d9c
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> FUN_01467d9c
    FUN_014666ac_caller["FUN_014666ac"]
    FUN_014666ac_caller --> FUN_01467d9c
    exception_caller["exception"]
    exception_caller --> FUN_01467d9c
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> FUN_01467d9c
    FUN_0146597c_caller["FUN_0146597c"]
    FUN_0146597c_caller --> FUN_01467d9c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145effc` | `—` | `0x145effc` |
| `$I10_OUTPUT` | `—` | `0x1470d19` |
| `FUN_0145c72c` | `—` | `0x145c72c` |
| `__findnext` | `—` | `0x1468f36` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_014628ac` | `—` | `0x14628ac` |
| `__strdup` | `—` | `0x14719d3` |
| `__tzset` | `—` | `0x146f067` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `exception` | `exception` | `0x14690df` |
| `FUN_01466efc` | `—` | `0x1466efc` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014666ac` | `—` | `0x14666ac` |
| `exception` | `exception` | `0x146911c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `FUN_0146597c` | `—` | `0x146597c` |
| `___crtsetenv` | `—` | `0x14717fe` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_01457d9c` | `—` | `0x1457d9c` |
| `FUN_0146588c` | `—` | `0x146588c` |
| `FUN_0146681c` | `—` | `0x146681c` |
| `__cftoe` | `—` | `0x146db8c` |
| `__findfirst` | `—` | `0x1468e5c` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `__strlwr` | `—` | `0x146865a` |
| `FUN_01471a6c` | `—` | `0x1471a6c` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 91 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f711` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f771` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14579fc` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457a33` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457a48` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457dab` | FUN_01457d9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457dc0` | FUN_01457d9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459b72` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459cb8` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c73b` | FUN_0145c72c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463cb8` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463cf0` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d51` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d86` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e2c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e71` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f24` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f62` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f97` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463fcb` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464000` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464035` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14640f5` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146412b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14641c1` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14641fd` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146421c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14643b8` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14643f9` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146443a` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464478` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14644ad` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14644e1` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464516` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146454b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465961` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465ea2` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465eb5` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f4e` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f67` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466001` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466019` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14660b2` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14660cb` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466164` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146617d` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466217` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146622f` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14662c8` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14662e1` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146637a` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466393` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146642d` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466445` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14664de` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14664f7` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466590` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14665a9` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466643` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146665b` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466fe4` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466b51` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466ebd` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466758` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14667e7` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466869` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14668fe` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146777d` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467804` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146786f` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465a35` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467369` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468736` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468f20` | __findfirst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468ff6` | __findnext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469107` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469150` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f0f3` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471976` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c647` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6ae` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719f1` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471ace` | FUN_01471a6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f026` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f152` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462a1f` | FUN_014628ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462a3b` | FUN_014628ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462a57` | FUN_014628ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dc2c` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470df1` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470e0e` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
