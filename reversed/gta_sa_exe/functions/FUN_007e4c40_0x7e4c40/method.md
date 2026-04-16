# Function: `FUN_007e4c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4c40` |
| **Signature** | `undefined FUN_007e4c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4c40\n0x7e4c5d"]
    BB1["Block 1\n0x7e4d0a\n0x7e4d0c"]
    BB2["Block 2\n0x7e4ddb\n0x7e4ddd"]
    BB3["Block 3\n0x7e4e34\n0x7e4e36"]
    BB4["Block 4\n0x7e4e3c\n0x7e4e40"]
    BB5["Block 5\n0x7e4e46\n0x7e4e67"]
    BB6["Block 6\n0x7e4e6d\n0x7e4e94"]
    BB7["Block 7\n0x7e4ddf\n0x7e4e00"]
    BB8["Block 8\n0x7e4e06\n0x7e4e2d"]
    BB9["Block 9\n0x7e4d12\n0x7e4d33"]
    BB10["Block 10\n0x7e4d35\n0x7e4d5c"]
    BB11["Block 11\n0x7e4d5e\n0x7e4d60"]
    BB12["Block 12\n0x7e4d62\n0x7e4d78"]
    BB13["Block 13\n0x7e4d7b\n0x7e4d8b"]
    BB14["Block 14\n0x7e4d9b\n0x7e4d9e"]
    BB15["Block 15\n0x7e4d8d\n0x7e4d97"]
    BB16["Block 16\n0x7e4da0\n0x7e4da0"]
    BB17["Block 17\n0x7e4da2\n0x7e4db4"]
    BB18["Block 18\n0x7e4f47\n0x7e4f51"]
    BB19["Block 19\n0x7e4dba\n0x7e4dd6"]
    BB20["Block 20\n0x7e4c63\n0x7e4c6e"]
    BB21["Block 21\n0x7e4c71\n0x7e4c8c"]
    BB22["Block 22\n0x7e4e9b\n0x7e4e9f"]
    BB23["Block 23\n0x7e4ea1\n0x7e4ed9"]
    BB24["Block 24\n0x7e4edb\n0x7e4ee6"]
    BB25["Block 25\n0x7e4f38\n0x7e4f51"]
    BB26["Block 26\n0x7e4c92\n0x7e4cac"]
    BB27["Block 27\n0x7e4cae\n0x7e4cd5"]
    BB28["Block 28\n0x7e4cd7\n0x7e4cd9"]
    BB29["Block 29\n0x7e4cdb\n0x7e4cf1"]
    BB30["Block 30\n0x7e4cf4\n0x7e4cfa"]
    BB31["Block 31\n0x7e4cfd\n0x7e4cff"]
    BB32["Block 32\n0x7e4ee8\n0x7e4ef0"]
    BB33["Block 33\n0x7e4ef2\n0x7e4ef8"]
    BB34["Block 34\n0x7e4efa\n0x7e4efc"]
    BB35["Block 35\n0x7e4efe\n0x7e4f04"]
    BB36["Block 36\n0x7e4f1f\n0x7e4f37"]
    BB37["Block 37\n0x7e4f06\n0x7e4f1e"]
    BB38["Block 38\n0x7e4f47\n0x7e4f51"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB38
    BB19 -->|"fallthrough"| BB31
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4c40 | 0x7e4c5d | 0 | 2 |
| 1 | 0x7e4d0a | 0x7e4d0c | 1 | 2 |
| 2 | 0x7e4ddb | 0x7e4ddd | 1 | 2 |
| 3 | 0x7e4e34 | 0x7e4e36 | 1 | 2 |
| 4 | 0x7e4e3c | 0x7e4e40 | 1 | 2 |
| 5 | 0x7e4e46 | 0x7e4e67 | 1 | 2 |
| 6 | 0x7e4e6d | 0x7e4e94 | 2 | 2 |
| 7 | 0x7e4ddf | 0x7e4e00 | 1 | 2 |
| 8 | 0x7e4e06 | 0x7e4e2d | 2 | 2 |
| 9 | 0x7e4d12 | 0x7e4d33 | 1 | 2 |
| 10 | 0x7e4d35 | 0x7e4d5c | 2 | 2 |
| 11 | 0x7e4d5e | 0x7e4d60 | 2 | 2 |
| 12 | 0x7e4d62 | 0x7e4d78 | 1 | 1 |
| 13 | 0x7e4d7b | 0x7e4d8b | 2 | 2 |
| 14 | 0x7e4d9b | 0x7e4d9e | 1 | 2 |
| 15 | 0x7e4d8d | 0x7e4d97 | 1 | 2 |
| 16 | 0x7e4da0 | 0x7e4da0 | 2 | 1 |
| 17 | 0x7e4da2 | 0x7e4db4 | 3 | 2 |
| 18 | 0x7e4f47 | 0x7e4f51 | 1 | 0 |
| 19 | 0x7e4dba | 0x7e4dd6 | 1 | 1 |
| 20 | 0x7e4c63 | 0x7e4c6e | 1 | 1 |
| 21 | 0x7e4c71 | 0x7e4c8c | 3 | 2 |
| 22 | 0x7e4e9b | 0x7e4e9f | 1 | 2 |
| 23 | 0x7e4ea1 | 0x7e4ed9 | 2 | 2 |
| 24 | 0x7e4edb | 0x7e4ee6 | 2 | 2 |
| 25 | 0x7e4f38 | 0x7e4f51 | 1 | 0 |
| 26 | 0x7e4c92 | 0x7e4cac | 1 | 2 |
| 27 | 0x7e4cae | 0x7e4cd5 | 2 | 2 |
| 28 | 0x7e4cd7 | 0x7e4cd9 | 6 | 2 |
| 29 | 0x7e4cdb | 0x7e4cf1 | 1 | 1 |
| 30 | 0x7e4cf4 | 0x7e4cfa | 2 | 1 |
| 31 | 0x7e4cfd | 0x7e4cff | 2 | 2 |
| 32 | 0x7e4ee8 | 0x7e4ef0 | 2 | 2 |
| 33 | 0x7e4ef2 | 0x7e4ef8 | 1 | 2 |
| 34 | 0x7e4efa | 0x7e4efc | 2 | 2 |
| 35 | 0x7e4efe | 0x7e4f04 | 1 | 2 |
| 36 | 0x7e4f1f | 0x7e4f37 | 2 | 0 |
| 37 | 0x7e4f06 | 0x7e4f1e | 2 | 0 |
| 38 | 0x7e4f47 | 0x7e4f51 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 11 |
| `uStack_204` | local | 39 |
| `uVar1` | local | 6 |
| `uVar2` | local | 4 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d1cc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e4c40["FUN_007e4c40"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e4c40
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e4c40
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e4c40 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4c40 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4c40 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4c40 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e4c40 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4c40 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4c40 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4c40 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e4c40 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4c40 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4c40 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4c40 -->|"call"| FUN_007d2e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e4c69` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4c98` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4cbd` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4cc5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4ce4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4cec` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4cf5` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4d18` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4d44` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4d4c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4d6b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4d73` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4daa` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e4dbf` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4de5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4e15` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4e1d` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4e4c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4e7c` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4e84` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4ea9` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4eb6` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4edc` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e4f0c` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e4f25` | No | No |  |
| `FUN_007d1cc0` | `—` | `0x7d1cc0` | `0x7e4f3f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3c88` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4550` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
