# Function: `FUN_00628a76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628a76` |
| **Signature** | `undefined FUN_00628a76(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x628a76\n0x628a94"]
    BB1["Block 1\n0x628be8\n0x628bed"]
    BB2["Block 2\n0x628c11\n0x628c30"]
    BB3["Block 3\n0x628c32\n0x628c54"]
    BB4["Block 4\n0x628bef\n0x628bf4"]
    BB5["Block 5\n0x628bf6\n0x628bf6"]
    BB6["Block 6\n0x628a9a\n0x628a9a"]
    BB7["Block 7\n0x628b87\n0x628ba6"]
    BB8["Block 8\n0x628ba8\n0x628be5"]
    BB9["Block 9\n0x628aa0\n0x628aa5"]
    BB10["Block 10\n0x628b04\n0x628b43"]
    BB11["Block 11\n0x628b45\n0x628b4b"]
    BB12["Block 12\n0x628b4e\n0x628b66"]
    BB13["Block 13\n0x628b6c\n0x628b84"]
    BB14["Block 14\n0x628aa7\n0x628aac"]
    BB15["Block 15\n0x628ab2\n0x628ad1"]
    BB16["Block 16\n0x628bfd\n0x628c0e"]
    BB17["Block 17\n0x628ad7\n0x628b01"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628a76 | 0x628a94 | 0 | 2 |
| 1 | 0x628be8 | 0x628bed | 1 | 2 |
| 2 | 0x628c11 | 0x628c30 | 1 | 2 |
| 3 | 0x628c32 | 0x628c54 | 1 | 0 |
| 4 | 0x628bef | 0x628bf4 | 1 | 2 |
| 5 | 0x628bf6 | 0x628bf6 | 1 | 1 |
| 6 | 0x628a9a | 0x628a9a | 1 | 2 |
| 7 | 0x628b87 | 0x628ba6 | 1 | 2 |
| 8 | 0x628ba8 | 0x628be5 | 1 | 0 |
| 9 | 0x628aa0 | 0x628aa5 | 1 | 2 |
| 10 | 0x628b04 | 0x628b43 | 1 | 2 |
| 11 | 0x628b45 | 0x628b4b | 1 | 1 |
| 12 | 0x628b4e | 0x628b66 | 2 | 2 |
| 13 | 0x628b6c | 0x628b84 | 1 | 0 |
| 14 | 0x628aa7 | 0x628aac | 1 | 2 |
| 15 | 0x628ab2 | 0x628ad1 | 1 | 2 |
| 16 | 0x628bfd | 0x628c0e | 7 | 0 |
| 17 | 0x628ad7 | 0x628b01 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 12 |
| `pvStack_18` | local | 1 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 18 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x62f360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61dc10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00628a76["FUN_00628a76"]
    FUN_00408350_caller["FUN_00408350"]
    FUN_00408350_caller --> FUN_00628a76
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628a76 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00628a76 -->|"call"| FUN_00668120_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00628a76 -->|"call"| FUN_0062f310_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00628a76 -->|"call"| FUN_0062f370_callee
    FUN_0062f360_callee["FUN_0062f360"]
    FUN_00628a76 -->|"call"| FUN_0062f360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628a76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00628a76 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628a76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00628a76 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628a76 -->|"call"| FUN_0061a5a0_callee
    FUN_0061dc10_callee["FUN_0061dc10"]
    FUN_00628a76 -->|"call"| FUN_0061dc10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408350` | `—` | `0x408350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628abb` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x628aed` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x628b13` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x628b29` | No | No |  |
| `FUN_0062f360` | `—` | `0x62f360` | `0x628b3a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628b50` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x628b70` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628b90` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x628bd1` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628c1a` | No | No |  |
| `FUN_0061dc10` | `—` | `0x61dc10` | `0x628c40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408356` | FUN_00408350 | — | UNCONDITIONAL_CALL | Yes | Yes |
