# Function: `FUN_00530b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530b00` |
| **Signature** | `undefined FUN_00530b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x530b00\n0x530b0d"]
    BB1["Block 1\n0x530b0f\n0x530b0f"]
    BB2["Block 2\n0x530b14\n0x530b1e"]
    BB3["Block 3\n0x530b24\n0x530b2e"]
    BB4["Block 4\n0x530cc2\n0x530ccc"]
    BB5["Block 5\n0x530cd3\n0x530cdb"]
    BB6["Block 6\n0x530ce0\n0x530cf5"]
    BB7["Block 7\n0x530cfa\n0x530d02"]
    BB8["Block 8\n0x530d07\n0x530d1c"]
    BB9["Block 9\n0x530d21\n0x530d36"]
    BB10["Block 10\n0x530d3b\n0x530d50"]
    BB11["Block 11\n0x530d55\n0x530d5d"]
    BB12["Block 12\n0x530d62\n0x530d77"]
    BB13["Block 13\n0x530d7c\n0x530d9e"]
    BB14["Block 14\n0x530da3\n0x530db8"]
    BB15["Block 15\n0x530dbd\n0x530dd2"]
    BB16["Block 16\n0x530dd7\n0x530ddf"]
    BB17["Block 17\n0x530de4\n0x530e06"]
    BB18["Block 18\n0x530e0b\n0x530e2d"]
    BB19["Block 19\n0x530e32\n0x530e47"]
    BB20["Block 20\n0x530b34\n0x530b3e"]
    BB21["Block 21\n0x530e4c\n0x530e4d"]
    BB22["Block 22\n0x530b45\n0x530b4d"]
    BB23["Block 23\n0x530b52\n0x530b67"]
    BB24["Block 24\n0x530b6c\n0x530b74"]
    BB25["Block 25\n0x530b79\n0x530b8e"]
    BB26["Block 26\n0x530b93\n0x530ba8"]
    BB27["Block 27\n0x530bad\n0x530bc2"]
    BB28["Block 28\n0x530bc7\n0x530bcf"]
    BB29["Block 29\n0x530bd4\n0x530be9"]
    BB30["Block 30\n0x530bee\n0x530c10"]
    BB31["Block 31\n0x530c15\n0x530c2a"]
    BB32["Block 32\n0x530c2f\n0x530c44"]
    BB33["Block 33\n0x530c49\n0x530c6b"]
    BB34["Block 34\n0x530c70\n0x530c92"]
    BB35["Block 35\n0x530c97\n0x530cac"]
    BB36["Block 36\n0x530cb1\n0x530cbf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB21
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"switch case"| BB36
    BB20 -->|"switch case"| BB35
    BB20 -->|"switch case"| BB34
    BB20 -->|"switch case"| BB33
    BB20 -->|"switch case"| BB32
    BB20 -->|"switch case"| BB31
    BB20 -->|"switch case"| BB30
    BB20 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB28
    BB20 -->|"switch case"| BB27
    BB20 -->|"switch case"| BB26
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530b00 | 0x530b0d | 0 | 2 |
| 1 | 0x530b0f | 0x530b0f | 1 | 1 |
| 2 | 0x530b14 | 0x530b1e | 2 | 2 |
| 3 | 0x530b24 | 0x530b2e | 1 | 2 |
| 4 | 0x530cc2 | 0x530ccc | 2 | 16 |
| 5 | 0x530cd3 | 0x530cdb | 1 | 1 |
| 6 | 0x530ce0 | 0x530cf5 | 2 | 1 |
| 7 | 0x530cfa | 0x530d02 | 2 | 1 |
| 8 | 0x530d07 | 0x530d1c | 2 | 1 |
| 9 | 0x530d21 | 0x530d36 | 2 | 1 |
| 10 | 0x530d3b | 0x530d50 | 2 | 1 |
| 11 | 0x530d55 | 0x530d5d | 2 | 1 |
| 12 | 0x530d62 | 0x530d77 | 2 | 1 |
| 13 | 0x530d7c | 0x530d9e | 2 | 1 |
| 14 | 0x530da3 | 0x530db8 | 2 | 1 |
| 15 | 0x530dbd | 0x530dd2 | 2 | 1 |
| 16 | 0x530dd7 | 0x530ddf | 2 | 1 |
| 17 | 0x530de4 | 0x530e06 | 2 | 1 |
| 18 | 0x530e0b | 0x530e2d | 2 | 1 |
| 19 | 0x530e32 | 0x530e47 | 2 | 1 |
| 20 | 0x530b34 | 0x530b3e | 1 | 16 |
| 21 | 0x530e4c | 0x530e4d | 3 | 0 |
| 22 | 0x530b45 | 0x530b4d | 1 | 1 |
| 23 | 0x530b52 | 0x530b67 | 2 | 1 |
| 24 | 0x530b6c | 0x530b74 | 2 | 1 |
| 25 | 0x530b79 | 0x530b8e | 2 | 1 |
| 26 | 0x530b93 | 0x530ba8 | 2 | 1 |
| 27 | 0x530bad | 0x530bc2 | 2 | 1 |
| 28 | 0x530bc7 | 0x530bcf | 2 | 1 |
| 29 | 0x530bd4 | 0x530be9 | 2 | 1 |
| 30 | 0x530bee | 0x530c10 | 2 | 1 |
| 31 | 0x530c15 | 0x530c2a | 2 | 1 |
| 32 | 0x530c2f | 0x530c44 | 2 | 1 |
| 33 | 0x530c49 | 0x530c6b | 2 | 1 |
| 34 | 0x530c70 | 0x530c92 | 2 | 1 |
| 35 | 0x530c97 | 0x530cac | 2 | 1 |
| 36 | 0x530cb1 | 0x530cbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| call_arg | callee: (ram, 0x530490, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00530b00["FUN_00530b00"]
    FUN_00531f30_caller["FUN_00531f30"]
    FUN_00531f30_caller --> FUN_00530b00
    FUN_007485c0_caller["FUN_007485c0"]
    FUN_007485c0_caller --> FUN_00530b00
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_00530b00 -->|"call"| FUN_00530490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531f30` | `—` | `0x531f30` |
| `FUN_007485c0` | `—` | `0x7485c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00530490` | `—` | `0x530490` | `0x530b4d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b5a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b67` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b74` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b81` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b8e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530b9b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530ba8` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530bb5` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530bc2` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530bcf` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530bdc` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530be9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530bf6` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c03` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c10` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c1d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c2a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c37` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c44` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c51` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c5e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c6b` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c78` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c85` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c92` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530c9f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530cac` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530cb9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530cdb` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530ce8` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530cf5` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d02` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d0f` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d1c` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d29` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d36` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d43` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d50` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d5d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d6a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d77` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d84` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d91` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530d9e` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530dab` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530db8` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530dc5` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530dd2` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530ddf` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530dec` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530df9` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e06` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e13` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e20` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e2d` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e3a` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x530e47` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531fa8` | FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74865a` | FUN_007485c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
