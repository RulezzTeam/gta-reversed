# Function: `FUN_00794e2a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794e2a` |
| **Signature** | `undefined FUN_00794e2a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x794e2a\n0x794e37"]
    BB1["Block 1\n0x794f10\n0x794f17"]
    BB2["Block 2\n0x794f19\n0x794f1a"]
    BB3["Block 3\n0x794f1c\n0x794f1d"]
    BB4["Block 4\n0x794f1f\n0x794f20"]
    BB5["Block 5\n0x794f29\n0x794f4c"]
    BB6["Block 6\n0x794f22\n0x794f4c"]
    BB7["Block 7\n0x794f3d\n0x794f4c"]
    BB8["Block 8\n0x794e3d\n0x794e3e"]
    BB9["Block 9\n0x794e44\n0x794e45"]
    BB10["Block 10\n0x794ed6\n0x794edd"]
    BB11["Block 11\n0x794f03\n0x794f08"]
    BB12["Block 12\n0x794edf\n0x794ee0"]
    BB13["Block 13\n0x794ee2\n0x794ee3"]
    BB14["Block 14\n0x794ed1\n0x794ed4"]
    BB15["Block 15\n0x794ee5\n0x794ee6"]
    BB16["Block 16\n0x794f22\n0x794f4c"]
    BB17["Block 17\n0x794eca\n0x794ef9"]
    BB18["Block 18\n0x794e4b\n0x794e4f"]
    BB19["Block 19\n0x794e7c\n0x794e80"]
    BB20["Block 20\n0x794eae\n0x794eb9"]
    BB21["Block 21\n0x794e82\n0x794e83"]
    BB22["Block 22\n0x794ea9\n0x794eac"]
    BB23["Block 23\n0x794e85\n0x794e86"]
    BB24["Block 24\n0x794e94\n0x794e9f"]
    BB25["Block 25\n0x794ea1\n0x794ea7"]
    BB26["Block 26\n0x794e88\n0x794e89"]
    BB27["Block 27\n0x794f22\n0x794f4c"]
    BB28["Block 28\n0x794e8f\n0x794e92"]
    BB29["Block 29\n0x794ebc\n0x794f4c"]
    BB30["Block 30\n0x794e51\n0x794e55"]
    BB31["Block 31\n0x794e5f\n0x794e61"]
    BB32["Block 32\n0x794e57\n0x794e58"]
    BB33["Block 33\n0x794f22\n0x794f4c"]
    BB34["Block 34\n0x794e63\n0x794e67"]
    BB35["Block 35\n0x794e78\n0x794e7a"]
    BB36["Block 36\n0x794e69\n0x794e6a"]
    BB37["Block 37\n0x794f22\n0x794f4c"]
    BB38["Block 38\n0x794e70\n0x794e73"]
    BB39["Block 39\n0x794f0b\n0x794f4c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB37
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB39
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB39
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB37
    BB17 -->|"fallthrough"| BB39
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB37
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794e2a | 0x794e37 | 0 | 2 |
| 1 | 0x794f10 | 0x794f17 | 1 | 2 |
| 2 | 0x794f19 | 0x794f1a | 1 | 2 |
| 3 | 0x794f1c | 0x794f1d | 1 | 2 |
| 4 | 0x794f1f | 0x794f20 | 1 | 2 |
| 5 | 0x794f29 | 0x794f4c | 1 | 0 |
| 6 | 0x794f22 | 0x794f4c | 1 | 0 |
| 7 | 0x794f3d | 0x794f4c | 3 | 0 |
| 8 | 0x794e3d | 0x794e3e | 1 | 2 |
| 9 | 0x794e44 | 0x794e45 | 1 | 2 |
| 10 | 0x794ed6 | 0x794edd | 2 | 2 |
| 11 | 0x794f03 | 0x794f08 | 1 | 1 |
| 12 | 0x794edf | 0x794ee0 | 1 | 2 |
| 13 | 0x794ee2 | 0x794ee3 | 1 | 2 |
| 14 | 0x794ed1 | 0x794ed4 | 2 | 1 |
| 15 | 0x794ee5 | 0x794ee6 | 1 | 2 |
| 16 | 0x794f22 | 0x794f4c | 1 | 0 |
| 17 | 0x794eca | 0x794ef9 | 1 | 1 |
| 18 | 0x794e4b | 0x794e4f | 1 | 2 |
| 19 | 0x794e7c | 0x794e80 | 1 | 2 |
| 20 | 0x794eae | 0x794eb9 | 1 | 1 |
| 21 | 0x794e82 | 0x794e83 | 1 | 2 |
| 22 | 0x794ea9 | 0x794eac | 1 | 1 |
| 23 | 0x794e85 | 0x794e86 | 1 | 2 |
| 24 | 0x794e94 | 0x794e9f | 1 | 2 |
| 25 | 0x794ea1 | 0x794ea7 | 1 | 1 |
| 26 | 0x794e88 | 0x794e89 | 1 | 2 |
| 27 | 0x794f22 | 0x794f4c | 1 | 0 |
| 28 | 0x794e8f | 0x794e92 | 1 | 1 |
| 29 | 0x794ebc | 0x794f4c | 5 | 0 |
| 30 | 0x794e51 | 0x794e55 | 1 | 2 |
| 31 | 0x794e5f | 0x794e61 | 1 | 2 |
| 32 | 0x794e57 | 0x794e58 | 1 | 2 |
| 33 | 0x794f22 | 0x794f4c | 1 | 0 |
| 34 | 0x794e63 | 0x794e67 | 2 | 2 |
| 35 | 0x794e78 | 0x794e7a | 1 | 1 |
| 36 | 0x794e69 | 0x794e6a | 1 | 2 |
| 37 | 0x794f22 | 0x794f4c | 1 | 0 |
| 38 | 0x794e70 | 0x794e73 | 3 | 1 |
| 39 | 0x794f0b | 0x794f4c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 6 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000012e, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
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
    FUN_00794e2a["FUN_00794e2a"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00794e2a
    __ftol_callee["__ftol"]
    FUN_00794e2a -->|"call"| __ftol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x794eca` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797743` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7977b7` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79782d` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7978bb` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797909` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797978` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7979c4` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797a0e` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797a59` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
