# Function: `FUN_00793be1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793be1` |
| **Signature** | `undefined FUN_00793be1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x793be1\n0x793c05"]
    BB1["Block 1\n0x793c07\n0x793c44"]
    BB2["Block 2\n0x793c0c\n0x793c0f"]
    BB3["Block 3\n0x793c11\n0x793c21"]
    BB4["Block 4\n0x793c23\n0x793c33"]
    BB5["Block 5\n0x793c47\n0x793c4d"]
    BB6["Block 6\n0x793c50\n0x793c56"]
    BB7["Block 7\n0x793c58\n0x793c5a"]
    BB8["Block 8\n0x793c5c\n0x793c64"]
    BB9["Block 9\n0x793c72\n0x793c74"]
    BB10["Block 10\n0x793c66\n0x793c6c"]
    BB11["Block 11\n0x793c6e\n0x793c70"]
    BB12["Block 12\n0x793c77\n0x793c79"]
    BB13["Block 13\n0x793c3d\n0x793c44"]
    BB14["Block 14\n0x793c35\n0x793c3b"]
    BB15["Block 15\n0x793c3d\n0x793c44"]
    BB16["Block 16\n0x793c7b\n0x793c81"]
    BB17["Block 17\n0x793cd1\n0x793cd3"]
    BB18["Block 18\n0x793c83\n0x793c85"]
    BB19["Block 19\n0x793cd7\n0x793cd9"]
    BB20["Block 20\n0x793c3d\n0x793c44"]
    BB21["Block 21\n0x793c87\n0x793c99"]
    BB22["Block 22\n0x793c3d\n0x793c44"]
    BB23["Block 23\n0x793c9b\n0x793cab"]
    BB24["Block 24\n0x793c3d\n0x793c44"]
    BB25["Block 25\n0x793cb8\n0x793cbd"]
    BB26["Block 26\n0x793caf\n0x793cb6"]
    BB27["Block 27\n0x793cca\n0x793ccf"]
    BB28["Block 28\n0x793cc1\n0x793cc8"]
    BB29["Block 29\n0x793cdf\n0x793ce1"]
    BB30["Block 30\n0x793c41\n0x793ce9"]
    BB31["Block 31\n0x793c3d\n0x793c44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB31
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB31
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB17
    BB28 -->|"branch false"| BB17
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793be1 | 0x793c05 | 0 | 2 |
| 1 | 0x793c07 | 0x793c44 | 1 | 0 |
| 2 | 0x793c0c | 0x793c0f | 1 | 2 |
| 3 | 0x793c11 | 0x793c21 | 1 | 2 |
| 4 | 0x793c23 | 0x793c33 | 1 | 2 |
| 5 | 0x793c47 | 0x793c4d | 2 | 1 |
| 6 | 0x793c50 | 0x793c56 | 2 | 2 |
| 7 | 0x793c58 | 0x793c5a | 1 | 2 |
| 8 | 0x793c5c | 0x793c64 | 1 | 2 |
| 9 | 0x793c72 | 0x793c74 | 2 | 1 |
| 10 | 0x793c66 | 0x793c6c | 1 | 2 |
| 11 | 0x793c6e | 0x793c70 | 2 | 1 |
| 12 | 0x793c77 | 0x793c79 | 2 | 2 |
| 13 | 0x793c3d | 0x793c44 | 1 | 0 |
| 14 | 0x793c35 | 0x793c3b | 1 | 2 |
| 15 | 0x793c3d | 0x793c44 | 1 | 0 |
| 16 | 0x793c7b | 0x793c81 | 3 | 1 |
| 17 | 0x793cd1 | 0x793cd3 | 3 | 2 |
| 18 | 0x793c83 | 0x793c85 | 1 | 2 |
| 19 | 0x793cd7 | 0x793cd9 | 1 | 2 |
| 20 | 0x793c3d | 0x793c44 | 1 | 0 |
| 21 | 0x793c87 | 0x793c99 | 1 | 2 |
| 22 | 0x793c3d | 0x793c44 | 1 | 0 |
| 23 | 0x793c9b | 0x793cab | 1 | 2 |
| 24 | 0x793c3d | 0x793c44 | 1 | 0 |
| 25 | 0x793cb8 | 0x793cbd | 2 | 2 |
| 26 | 0x793caf | 0x793cb6 | 1 | 2 |
| 27 | 0x793cca | 0x793ccf | 3 | 2 |
| 28 | 0x793cc1 | 0x793cc8 | 1 | 2 |
| 29 | 0x793cdf | 0x793ce1 | 2 | 2 |
| 30 | 0x793c41 | 0x793ce9 | 1 | 0 |
| 31 | 0x793c3d | 0x793c44 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 3 |
| `iStack_10` | local | 3 |
| `iStack_1c` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `pbVar4` | local | 3 |
| `pbVar5` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x766088, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x792897, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00793be1["FUN_00793be1"]
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00793be1
    FUN_00766088_callee["FUN_00766088"]
    FUN_00793be1 -->|"call"| FUN_00766088_callee
    FUN_00766088_callee["FUN_00766088"]
    FUN_00793be1 -->|"call"| FUN_00766088_callee
    FUN_00792897_callee["FUN_00792897"]
    FUN_00793be1 -->|"call"| FUN_00792897_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x793c1a` | No | No |  |
| `FUN_00766088` | `—` | `0x766088` | `0x793c2c` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x793ca4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796724` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968d7` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
