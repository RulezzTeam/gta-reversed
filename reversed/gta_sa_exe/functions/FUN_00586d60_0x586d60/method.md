# Function: `FUN_00586d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586d60` |
| **Signature** | `undefined FUN_00586d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x586d60\n0x586d7f"]
    BB1["Block 1\n0x586d81\n0x586d88"]
    BB2["Block 2\n0x586d8e\n0x586d9a"]
    BB3["Block 3\n0x586db1\n0x586db9"]
    BB4["Block 4\n0x586dbf\n0x586dbf"]
    BB5["Block 5\n0x586dbb\n0x586dbd"]
    BB6["Block 6\n0x586dc1\n0x586dc1"]
    BB7["Block 7\n0x586d9c\n0x586daf"]
    BB8["Block 8\n0x586dc6\n0x586e34"]
    BB9["Block 9\n0x586e3a\n0x586e41"]
    BB10["Block 10\n0x586e43\n0x586e45"]
    BB11["Block 11\n0x586e4b\n0x586e67"]
    BB12["Block 12\n0x586e69\n0x586e6e"]
    BB13["Block 13\n0x586e73\n0x586eb8"]
    BB14["Block 14\n0x586eba\n0x586eba"]
    BB15["Block 15\n0x586ec2\n0x586ec8"]
    BB16["Block 16\n0x586eca\n0x586eca"]
    BB17["Block 17\n0x586ece\n0x586ee9"]
    BB18["Block 18\n0x586f4b\n0x586f4d"]
    BB19["Block 19\n0x586f53\n0x586f7d"]
    BB20["Block 20\n0x586f86\n0x586f9e"]
    BB21["Block 21\n0x586fa0\n0x586fa0"]
    BB22["Block 22\n0x586f7f\n0x586f84"]
    BB23["Block 23\n0x586fa5\n0x586fac"]
    BB24["Block 24\n0x586fae\n0x586fb5"]
    BB25["Block 25\n0x586fb7\n0x586fed"]
    BB26["Block 26\n0x586eeb\n0x586eed"]
    BB27["Block 27\n0x586ef3\n0x586ef6"]
    BB28["Block 28\n0x586ef8\n0x586f07"]
    BB29["Block 29\n0x586f09\n0x586f10"]
    BB30["Block 30\n0x586f16\n0x586f21"]
    BB31["Block 31\n0x586f27\n0x586f4a"]
    BB32["Block 32\n0x586ff0\n0x586ff6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586d60 | 0x586d7f | 0 | 2 |
| 1 | 0x586d81 | 0x586d88 | 1 | 2 |
| 2 | 0x586d8e | 0x586d9a | 2 | 2 |
| 3 | 0x586db1 | 0x586db9 | 1 | 2 |
| 4 | 0x586dbf | 0x586dbf | 1 | 1 |
| 5 | 0x586dbb | 0x586dbd | 1 | 1 |
| 6 | 0x586dc1 | 0x586dc1 | 2 | 1 |
| 7 | 0x586d9c | 0x586daf | 1 | 1 |
| 8 | 0x586dc6 | 0x586e34 | 2 | 2 |
| 9 | 0x586e3a | 0x586e41 | 1 | 2 |
| 10 | 0x586e43 | 0x586e45 | 1 | 2 |
| 11 | 0x586e4b | 0x586e67 | 2 | 2 |
| 12 | 0x586e69 | 0x586e6e | 1 | 1 |
| 13 | 0x586e73 | 0x586eb8 | 2 | 2 |
| 14 | 0x586eba | 0x586eba | 1 | 1 |
| 15 | 0x586ec2 | 0x586ec8 | 2 | 2 |
| 16 | 0x586eca | 0x586eca | 1 | 1 |
| 17 | 0x586ece | 0x586ee9 | 2 | 2 |
| 18 | 0x586f4b | 0x586f4d | 1 | 2 |
| 19 | 0x586f53 | 0x586f7d | 1 | 2 |
| 20 | 0x586f86 | 0x586f9e | 1 | 2 |
| 21 | 0x586fa0 | 0x586fa0 | 1 | 1 |
| 22 | 0x586f7f | 0x586f84 | 1 | 1 |
| 23 | 0x586fa5 | 0x586fac | 3 | 2 |
| 24 | 0x586fae | 0x586fb5 | 1 | 2 |
| 25 | 0x586fb7 | 0x586fed | 2 | 1 |
| 26 | 0x586eeb | 0x586eed | 1 | 2 |
| 27 | 0x586ef3 | 0x586ef6 | 1 | 2 |
| 28 | 0x586ef8 | 0x586f07 | 1 | 2 |
| 29 | 0x586f09 | 0x586f10 | 1 | 2 |
| 30 | 0x586f16 | 0x586f21 | 3 | 2 |
| 31 | 0x586f27 | 0x586f4a | 1 | 0 |
| 32 | 0x586ff0 | 0x586ff6 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar5` | local | 2 |
| `extraout_EDX` | local | 1 |
| `fStack_10` | local | 13 |
| `fStack_4` | local | 12 |
| `fVar4` | local | 1 |
| `fVar8` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x584770, 8) |
| call_arg | callee: (ram, 0x58fd50, 8) |
| call_arg | callee: (ram, 0x43ea00, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583420, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x583af0, 8) |
| call_arg | callee: (ram, 0x585ff0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e400, 8) |
| call_arg | callee: (ram, 0x584070, 8) |
| call_arg | callee: (ram, 0x5859f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00586d60["FUN_00586d60"]
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00586d60
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00586d60 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_00584770_callee["FUN_00584770"]
    FUN_00586d60 -->|"call"| FUN_00584770_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00586d60 -->|"call"| thunk_FUN_00401fa0_callee
    FUN_0043ea00_callee["FUN_0043ea00"]
    FUN_00586d60 -->|"call"| FUN_0043ea00_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00586d60 -->|"call"| FUN_00583530_callee
    thunk_FUN_005832f5_callee["thunk_FUN_005832f5"]
    FUN_00586d60 -->|"call"| thunk_FUN_005832f5_callee
    FUN_00583420_callee["FUN_00583420"]
    FUN_00586d60 -->|"call"| FUN_00583420_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00586d60 -->|"call"| FUN_00583480_callee
    FUN_00583af0_callee["FUN_00583af0"]
    FUN_00586d60 -->|"call"| FUN_00583af0_callee
    FUN_00585ff0_callee["FUN_00585ff0"]
    FUN_00586d60 -->|"call"| FUN_00585ff0_callee
    FUN_0056e400_callee["FUN_0056e400"]
    FUN_00586d60 -->|"call"| FUN_0056e400_callee
    FUN_00584070_callee["FUN_00584070"]
    FUN_00586d60 -->|"call"| FUN_00584070_callee
    FUN_005859f0_callee["FUN_005859f0"]
    FUN_00586d60 -->|"call"| FUN_005859f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x586d81` | No | Yes | FUN_0156aa10 |
| `FUN_00584770` | `—` | `0x584770` | `0x586da7` | No | No |  |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x586dc1` | No | Yes | FUN_00401fa0 |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x586e6e` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x586e8d` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x586e97` | No | Yes | FUN_005832f5 |
| `FUN_00583420` | `—` | `0x583420` | `0x586ea5` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x586ed8` | No | No |  |
| `FUN_00583af0` | `—` | `0x583af0` | `0x586f17` | No | No |  |
| `FUN_00585ff0` | `—` | `0x585ff0` | `0x586f3c` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x586f62` | No | No |  |
| `FUN_00584070` | `—` | `0x584070` | `0x586fe0` | No | No |  |
| `FUN_005859f0` | `—` | `0x5859f0` | `0x586fe8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588411` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588347` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
