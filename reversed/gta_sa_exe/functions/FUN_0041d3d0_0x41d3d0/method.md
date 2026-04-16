# Function: `FUN_0041d3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d3d0` |
| **Signature** | `undefined FUN_0041d3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x41d3d0\n0x41d3e9"]
    BB1["Block 1\n0x41d4c0\n0x41d4d0"]
    BB2["Block 2\n0x41d4d6\n0x41d4de"]
    BB3["Block 3\n0x41d4e0\n0x41d4e0"]
    BB4["Block 4\n0x41d4e3\n0x41d52d"]
    BB5["Block 5\n0x41d55f\n0x41d56a"]
    BB6["Block 6\n0x41d575\n0x41d584"]
    BB7["Block 7\n0x41d586\n0x41d58d"]
    BB8["Block 8\n0x41d56c\n0x41d573"]
    BB9["Block 9\n0x41d52f\n0x41d53a"]
    BB10["Block 10\n0x41d545\n0x41d554"]
    BB11["Block 11\n0x41d58f\n0x41d58f"]
    BB12["Block 12\n0x41d556\n0x41d55d"]
    BB13["Block 13\n0x41d53c\n0x41d543"]
    BB14["Block 14\n0x41d3ef\n0x41d3f7"]
    BB15["Block 15\n0x41d3f9\n0x41d3f9"]
    BB16["Block 16\n0x41d3fc\n0x41d446"]
    BB17["Block 17\n0x41d48a\n0x41d495"]
    BB18["Block 18\n0x41d4a3\n0x41d4b2"]
    BB19["Block 19\n0x41d4b4\n0x41d4bb"]
    BB20["Block 20\n0x41d497\n0x41d49e"]
    BB21["Block 21\n0x41d448\n0x41d453"]
    BB22["Block 22\n0x41d461\n0x41d470"]
    BB23["Block 23\n0x41d47e\n0x41d485"]
    BB24["Block 24\n0x41d472\n0x41d479"]
    BB25["Block 25\n0x41d455\n0x41d45c"]
    BB26["Block 26\n0x41d596\n0x41d5a4"]
    BB27["Block 27\n0x41d5aa\n0x41d5e2"]
    BB28["Block 28\n0x41d5e4\n0x41d5ec"]
    BB29["Block 29\n0x41d5ee\n0x41d5ee"]
    BB30["Block 30\n0x41d5f1\n0x41d633"]
    BB31["Block 31\n0x41d635\n0x41d640"]
    BB32["Block 32\n0x41d642\n0x41d642"]
    BB33["Block 33\n0x41d647\n0x41d647"]
    BB34["Block 34\n0x41d64d\n0x41d652"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"fallthrough"| BB26
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d3d0 | 0x41d3e9 | 0 | 2 |
| 1 | 0x41d4c0 | 0x41d4d0 | 1 | 2 |
| 2 | 0x41d4d6 | 0x41d4de | 1 | 2 |
| 3 | 0x41d4e0 | 0x41d4e0 | 1 | 1 |
| 4 | 0x41d4e3 | 0x41d52d | 2 | 2 |
| 5 | 0x41d55f | 0x41d56a | 1 | 2 |
| 6 | 0x41d575 | 0x41d584 | 1 | 2 |
| 7 | 0x41d586 | 0x41d58d | 1 | 1 |
| 8 | 0x41d56c | 0x41d573 | 1 | 1 |
| 9 | 0x41d52f | 0x41d53a | 1 | 2 |
| 10 | 0x41d545 | 0x41d554 | 1 | 2 |
| 11 | 0x41d58f | 0x41d58f | 2 | 1 |
| 12 | 0x41d556 | 0x41d55d | 1 | 1 |
| 13 | 0x41d53c | 0x41d543 | 1 | 1 |
| 14 | 0x41d3ef | 0x41d3f7 | 1 | 2 |
| 15 | 0x41d3f9 | 0x41d3f9 | 1 | 1 |
| 16 | 0x41d3fc | 0x41d446 | 2 | 2 |
| 17 | 0x41d48a | 0x41d495 | 1 | 2 |
| 18 | 0x41d4a3 | 0x41d4b2 | 1 | 2 |
| 19 | 0x41d4b4 | 0x41d4bb | 1 | 1 |
| 20 | 0x41d497 | 0x41d49e | 1 | 1 |
| 21 | 0x41d448 | 0x41d453 | 1 | 2 |
| 22 | 0x41d461 | 0x41d470 | 1 | 2 |
| 23 | 0x41d47e | 0x41d485 | 2 | 1 |
| 24 | 0x41d472 | 0x41d479 | 1 | 1 |
| 25 | 0x41d455 | 0x41d45c | 1 | 1 |
| 26 | 0x41d596 | 0x41d5a4 | 11 | 2 |
| 27 | 0x41d5aa | 0x41d5e2 | 1 | 2 |
| 28 | 0x41d5e4 | 0x41d5ec | 1 | 2 |
| 29 | 0x41d5ee | 0x41d5ee | 1 | 1 |
| 30 | 0x41d5f1 | 0x41d633 | 2 | 2 |
| 31 | 0x41d635 | 0x41d640 | 1 | 2 |
| 32 | 0x41d642 | 0x41d642 | 1 | 1 |
| 33 | 0x41d647 | 0x41d647 | 2 | 1 |
| 34 | 0x41d64d | 0x41d652 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fVar1` | local | 2 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041d3d0["FUN_0041d3d0"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041d3d0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0041d3d0 -->|"call"| FUN_0056e230_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041d3d0 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041d3d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0041d3d0 -->|"call"| FUN_0056e230_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041d3d0 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041d3d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041d3d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041d3d0 -->|"call"| FUN_0056e210_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041d3d0 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x41d3d7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41d403` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41d438` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x41d4c2` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41d4ea` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41d51f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41d59a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41d5ac` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41d5f8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e2ac` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4c1` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
