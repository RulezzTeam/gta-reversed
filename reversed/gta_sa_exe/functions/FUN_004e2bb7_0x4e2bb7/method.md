# Function: `FUN_004e2bb7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2bb7` |
| **Signature** | `undefined FUN_004e2bb7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2bb7\n0x4e2be5"]
    BB1["Block 1\n0x4e2beb\n0x4e2bf3"]
    BB2["Block 2\n0x4e2bf9\n0x4e2c13"]
    BB3["Block 3\n0x4e2cda\n0x4e2d06"]
    BB4["Block 4\n0x4e2d0c\n0x4e2d1c"]
    BB5["Block 5\n0x4e2d22\n0x4e2d2e"]
    BB6["Block 6\n0x4e2d35\n0x4e2d35"]
    BB7["Block 7\n0x4e2d30\n0x4e2d33"]
    BB8["Block 8\n0x4e2d38\n0x4e2db9"]
    BB9["Block 9\n0x4e2dbf\n0x4e2dd0"]
    BB10["Block 10\n0x4e2dd7\n0x4e2dd7"]
    BB11["Block 11\n0x4e2dd2\n0x4e2dd5"]
    BB12["Block 12\n0x4e2dda\n0x4e2e41"]
    BB13["Block 13\n0x4e2ccd\n0x4e2cd5"]
    BB14["Block 14\n0x4e2cc0\n0x4e2cc8"]
    BB15["Block 15\n0x4e2cb3\n0x4e2cbb"]
    BB16["Block 16\n0x4e2c86\n0x4e2cae"]
    BB17["Block 17\n0x4e2c69\n0x4e2c81"]
    BB18["Block 18\n0x4e2c5c\n0x4e2c64"]
    BB19["Block 19\n0x4e2c3f\n0x4e2c57"]
    BB20["Block 20\n0x4e2c1a\n0x4e2c3a"]
    BB21["Block 21\n0x4e2e46\n0x4e2e71"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2bb7 | 0x4e2be5 | 0 | 2 |
| 1 | 0x4e2beb | 0x4e2bf3 | 1 | 2 |
| 2 | 0x4e2bf9 | 0x4e2c13 | 1 | 10 |
| 3 | 0x4e2cda | 0x4e2d06 | 1 | 2 |
| 4 | 0x4e2d0c | 0x4e2d1c | 1 | 2 |
| 5 | 0x4e2d22 | 0x4e2d2e | 1 | 2 |
| 6 | 0x4e2d35 | 0x4e2d35 | 1 | 1 |
| 7 | 0x4e2d30 | 0x4e2d33 | 1 | 1 |
| 8 | 0x4e2d38 | 0x4e2db9 | 2 | 2 |
| 9 | 0x4e2dbf | 0x4e2dd0 | 1 | 2 |
| 10 | 0x4e2dd7 | 0x4e2dd7 | 1 | 1 |
| 11 | 0x4e2dd2 | 0x4e2dd5 | 1 | 1 |
| 12 | 0x4e2dda | 0x4e2e41 | 2 | 1 |
| 13 | 0x4e2ccd | 0x4e2cd5 | 1 | 1 |
| 14 | 0x4e2cc0 | 0x4e2cc8 | 1 | 1 |
| 15 | 0x4e2cb3 | 0x4e2cbb | 1 | 1 |
| 16 | 0x4e2c86 | 0x4e2cae | 1 | 1 |
| 17 | 0x4e2c69 | 0x4e2c81 | 1 | 1 |
| 18 | 0x4e2c5c | 0x4e2c64 | 1 | 1 |
| 19 | 0x4e2c3f | 0x4e2c57 | 1 | 1 |
| 20 | 0x4e2c1a | 0x4e2c3a | 1 | 1 |
| 21 | 0x4e2e46 | 0x4e2e71 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 19 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar3` | local | 6 |
| `pvStack_4` | local | 19 |
| `sVar2` | local | 2 |
| `uStack_58` | local | 20 |
| `uStack_5c` | local | 20 |
| `uStack_60` | local | 20 |
| `uStack_6c` | local | 20 |
| `uStack_70` | local | 19 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float |
| parameter | param_1 | undefined4 |
| parameter | param_9 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e13a0, 8) |
| call_arg | callee: (ram, 0x4e17e0, 8) |
| call_arg | callee: (ram, 0x4e18e0, 8) |
| call_arg | callee: (ram, 0x4e1a40, 8) |
| call_arg | callee: (ram, 0x4e1cc0, 8) |
| call_arg | callee: (ram, 0x4e2350, 8) |
| call_arg | callee: (ram, 0x4e26a0, 8) |
| call_arg | callee: (ram, 0x4e2790, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2bb7["FUN_004e2bb7"]
    FUN_00406864_caller["FUN_00406864"]
    FUN_00406864_caller --> FUN_004e2bb7
    FUN_004e13a0_callee["FUN_004e13a0"]
    FUN_004e2bb7 -->|"call"| FUN_004e13a0_callee
    FUN_004e17e0_callee["FUN_004e17e0"]
    FUN_004e2bb7 -->|"call"| FUN_004e17e0_callee
    FUN_004e18e0_callee["FUN_004e18e0"]
    FUN_004e2bb7 -->|"call"| FUN_004e18e0_callee
    FUN_004e1a40_callee["FUN_004e1a40"]
    FUN_004e2bb7 -->|"call"| FUN_004e1a40_callee
    FUN_004e1cc0_callee["FUN_004e1cc0"]
    FUN_004e2bb7 -->|"call"| FUN_004e1cc0_callee
    FUN_004e2350_callee["FUN_004e2350"]
    FUN_004e2bb7 -->|"call"| FUN_004e2350_callee
    FUN_004e26a0_callee["FUN_004e26a0"]
    FUN_004e2bb7 -->|"call"| FUN_004e26a0_callee
    FUN_004e2790_callee["FUN_004e2790"]
    FUN_004e2bb7 -->|"call"| FUN_004e2790_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e2bb7 -->|"call"| FUN_004d88c0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004e2bb7 -->|"call"| FUN_004ef570_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2bb7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e2bb7 -->|"call"| FUN_004efb10_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004e2bb7 -->|"call"| FUN_004ef570_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2bb7 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2bb7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e2bb7 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004e2bb7 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406864` | `—` | `0x406864` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` | `0x4e2c35` | No | No |  |
| `FUN_004e17e0` | `—` | `0x4e17e0` | `0x4e2c52` | No | No |  |
| `FUN_004e18e0` | `—` | `0x4e18e0` | `0x4e2c5f` | No | No |  |
| `FUN_004e1a40` | `—` | `0x4e1a40` | `0x4e2c7c` | No | No |  |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` | `0x4e2ca9` | No | No |  |
| `FUN_004e2350` | `—` | `0x4e2350` | `0x4e2cb6` | No | No |  |
| `FUN_004e26a0` | `—` | `0x4e26a0` | `0x4e2cc3` | No | No |  |
| `FUN_004e2790` | `—` | `0x4e2790` | `0x4e2cd0` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e2cff` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4e2d14` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2d72` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2da4` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4e2db1` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e2dc3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2e0f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2e41` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4e2e55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406876` | FUN_00406864 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004e2bb7 | — | READ | Yes | Yes |
