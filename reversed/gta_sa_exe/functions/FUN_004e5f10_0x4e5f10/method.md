# Function: `FUN_004e5f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e5f10` |
| **Signature** | `undefined FUN_004e5f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4e5f10\n0x4e5f26"]
    BB1["Block 1\n0x4e5f28\n0x4e5f30"]
    BB2["Block 2\n0x4e5f32\n0x4e5f37"]
    BB3["Block 3\n0x4e5f39\n0x4e5f3e"]
    BB4["Block 4\n0x4e5f40\n0x4e5f4c"]
    BB5["Block 5\n0x4e5f52\n0x4e5f5e"]
    BB6["Block 6\n0x4e5f60\n0x4e5f60"]
    BB7["Block 7\n0x4e5f66\n0x4e5f6a"]
    BB8["Block 8\n0x4e5f6c\n0x4e5f73"]
    BB9["Block 9\n0x4e5f75\n0x4e5f7d"]
    BB10["Block 10\n0x4e5f7f\n0x4e5f84"]
    BB11["Block 11\n0x4e5f86\n0x4e5f8b"]
    BB12["Block 12\n0x4e5f8d\n0x4e5f99"]
    BB13["Block 13\n0x4e5f9b\n0x4e5f9b"]
    BB14["Block 14\n0x4e5f9d\n0x4e5fa1"]
    BB15["Block 15\n0x4e5fa3\n0x4e5fb1"]
    BB16["Block 16\n0x4e5fb3\n0x4e5fb9"]
    BB17["Block 17\n0x4e5fbc\n0x4e5fc1"]
    BB18["Block 18\n0x4e5fc4\n0x4e5fcd"]
    BB19["Block 19\n0x4e5fd0\n0x4e5fed"]
    BB20["Block 20\n0x4e5fef\n0x4e5ff4"]
    BB21["Block 21\n0x4e5ff6\n0x4e5ffa"]
    BB22["Block 22\n0x4e6007\n0x4e601d"]
    BB23["Block 23\n0x4e601f\n0x4e6024"]
    BB24["Block 24\n0x4e6026\n0x4e602b"]
    BB25["Block 25\n0x4e602d\n0x4e6032"]
    BB26["Block 26\n0x4e6046\n0x4e6049"]
    BB27["Block 27\n0x4e6034\n0x4e6044"]
    BB28["Block 28\n0x4e6050\n0x4e6056"]
    BB29["Block 29\n0x4e5ffc\n0x4e6004"]
    BB30["Block 30\n0x4e6058\n0x4e605f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e5f10 | 0x4e5f26 | 0 | 2 |
| 1 | 0x4e5f28 | 0x4e5f30 | 1 | 2 |
| 2 | 0x4e5f32 | 0x4e5f37 | 1 | 2 |
| 3 | 0x4e5f39 | 0x4e5f3e | 1 | 2 |
| 4 | 0x4e5f40 | 0x4e5f4c | 2 | 2 |
| 5 | 0x4e5f52 | 0x4e5f5e | 1 | 2 |
| 6 | 0x4e5f60 | 0x4e5f60 | 1 | 1 |
| 7 | 0x4e5f66 | 0x4e5f6a | 2 | 2 |
| 8 | 0x4e5f6c | 0x4e5f73 | 5 | 2 |
| 9 | 0x4e5f75 | 0x4e5f7d | 1 | 2 |
| 10 | 0x4e5f7f | 0x4e5f84 | 1 | 2 |
| 11 | 0x4e5f86 | 0x4e5f8b | 1 | 2 |
| 12 | 0x4e5f8d | 0x4e5f99 | 2 | 2 |
| 13 | 0x4e5f9b | 0x4e5f9b | 1 | 1 |
| 14 | 0x4e5f9d | 0x4e5fa1 | 2 | 2 |
| 15 | 0x4e5fa3 | 0x4e5fb1 | 2 | 2 |
| 16 | 0x4e5fb3 | 0x4e5fb9 | 1 | 0 |
| 17 | 0x4e5fbc | 0x4e5fc1 | 1 | 0 |
| 18 | 0x4e5fc4 | 0x4e5fcd | 4 | 1 |
| 19 | 0x4e5fd0 | 0x4e5fed | 2 | 2 |
| 20 | 0x4e5fef | 0x4e5ff4 | 1 | 2 |
| 21 | 0x4e5ff6 | 0x4e5ffa | 2 | 2 |
| 22 | 0x4e6007 | 0x4e601d | 1 | 2 |
| 23 | 0x4e601f | 0x4e6024 | 1 | 2 |
| 24 | 0x4e6026 | 0x4e602b | 1 | 2 |
| 25 | 0x4e602d | 0x4e6032 | 1 | 2 |
| 26 | 0x4e6046 | 0x4e6049 | 2 | 1 |
| 27 | 0x4e6034 | 0x4e6044 | 1 | 1 |
| 28 | 0x4e6050 | 0x4e6056 | 2 | 2 |
| 29 | 0x4e5ffc | 0x4e6004 | 2 | 0 |
| 30 | 0x4e6058 | 0x4e605f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `extraout_DX` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 5 |
| `param_1` | param | 1 |
| `sVar5` | local | 1 |
| `sVar6` | local | 5 |
| `sVar7` | local | 8 |
| `uVar3` | local | 7 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e4600, 8) |
| call_arg | callee: (ram, 0x4e4600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e5f10["FUN_004e5f10"]
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e5f10
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e5f10
    FUN_004e4600_callee["FUN_004e4600"]
    FUN_004e5f10 -->|"call"| FUN_004e4600_callee
    FUN_004e4600_callee["FUN_004e4600"]
    FUN_004e5f10 -->|"call"| FUN_004e4600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e4600` | `—` | `0x4e4600` | `0x4e5f29` | No | No |  |
| `FUN_004e4600` | `—` | `0x4e4600` | `0x4e5f76` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e67c0` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e623a` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613fd` | — | FUN_004e5f10 | — | READ | Yes | Yes |
