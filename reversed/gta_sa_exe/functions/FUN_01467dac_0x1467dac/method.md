# Function: `FUN_01467dac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467dac` |
| **Signature** | `undefined FUN_01467dac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x1467dac\n0x1467db7"]
    BB1["Block 1\n0x1467db7\n0x1467db7"]
    BB2["Block 2\n0x1467db9\n0x1467dc0"]
    BB3["Block 3\n0x1467dcc\n0x1467de2"]
    BB4["Block 4\n0x1467de4\n0x1467de9"]
    BB5["Block 5\n0x1467deb\n0x1467ded"]
    BB6["Block 6\n0x1467e09\n0x1467e0c"]
    BB7["Block 7\n0x1467def\n0x1467df4"]
    BB8["Block 8\n0x1467e04\n0x1467e07"]
    BB9["Block 9\n0x1467df6\n0x1467dfb"]
    BB10["Block 10\n0x1467dff\n0x1467e02"]
    BB11["Block 11\n0x1467e1b\n0x1467e1b"]
    BB12["Block 12\n0x1467e1d\n0x1467e24"]
    BB13["Block 13\n0x1467e26\n0x1467e31"]
    BB14["Block 14\n0x1467e3a\n0x1467e52"]
    BB15["Block 15\n0x1467e54\n0x1467e56"]
    BB16["Block 16\n0x1467e8c\n0x1467e93"]
    BB17["Block 17\n0x1467e58\n0x1467e5a"]
    BB18["Block 18\n0x1467e83\n0x1467e8b"]
    BB19["Block 19\n0x1467e5c\n0x1467e62"]
    BB20["Block 20\n0x1467e76\n0x1467e82"]
    BB21["Block 21\n0x1467e64\n0x1467e6a"]
    BB22["Block 22\n0x1467e6e\n0x1467e75"]
    BB23["Block 23\n0x1467e35\n0x1467e37"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467dac | 0x1467db7 | 0 | 1 |
| 1 | 0x1467db7 | 0x1467db7 | 2 | 2 |
| 2 | 0x1467db9 | 0x1467dc0 | 1 | 2 |
| 3 | 0x1467dcc | 0x1467de2 | 3 | 2 |
| 4 | 0x1467de4 | 0x1467de9 | 1 | 2 |
| 5 | 0x1467deb | 0x1467ded | 1 | 2 |
| 6 | 0x1467e09 | 0x1467e0c | 1 | 1 |
| 7 | 0x1467def | 0x1467df4 | 1 | 2 |
| 8 | 0x1467e04 | 0x1467e07 | 1 | 1 |
| 9 | 0x1467df6 | 0x1467dfb | 1 | 2 |
| 10 | 0x1467dff | 0x1467e02 | 2 | 1 |
| 11 | 0x1467e1b | 0x1467e1b | 5 | 2 |
| 12 | 0x1467e1d | 0x1467e24 | 1 | 2 |
| 13 | 0x1467e26 | 0x1467e31 | 1 | 1 |
| 14 | 0x1467e3a | 0x1467e52 | 2 | 2 |
| 15 | 0x1467e54 | 0x1467e56 | 1 | 2 |
| 16 | 0x1467e8c | 0x1467e93 | 2 | 0 |
| 17 | 0x1467e58 | 0x1467e5a | 1 | 2 |
| 18 | 0x1467e83 | 0x1467e8b | 1 | 0 |
| 19 | 0x1467e5c | 0x1467e62 | 1 | 2 |
| 20 | 0x1467e76 | 0x1467e82 | 1 | 0 |
| 21 | 0x1467e64 | 0x1467e6a | 1 | 2 |
| 22 | 0x1467e6e | 0x1467e75 | 1 | 0 |
| 23 | 0x1467e35 | 0x1467e37 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar3` | local | 9 |
| `puVar5` | local | 9 |
| `uVar2` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000086, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01467dac["FUN_01467dac"]
    FUN_014598ac_caller["FUN_014598ac"]
    FUN_014598ac_caller --> FUN_01467dac
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> FUN_01467dac
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_01467dac
    FUN_0145993c_caller["FUN_0145993c"]
    FUN_0145993c_caller --> FUN_01467dac
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> FUN_01467dac
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_01467dac
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_01467dac
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_01467dac
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014598ac` | `—` | `0x14598ac` |
| `FUN_0146798c` | `—` | `0x146798c` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_0145993c` | `—` | `0x145993c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f77d` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f788` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f78f` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f796` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f7a2` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14598f1` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459917` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459981` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14599a7` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a30` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a9d` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459b86` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459ca2` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459ccc` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d12` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d26` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d3a` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d80` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459d94` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463cce` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d1a` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d32` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d67` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e42` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463eaf` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ee3` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ef9` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f3a` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f78` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463fe1` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464016` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464162` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146418b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14643ce` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146440f` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464450` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146448e` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14644f7` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146452c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14679f7` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467a10` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467a6f` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467a87` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467841` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6b5` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6c0` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6cc` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
