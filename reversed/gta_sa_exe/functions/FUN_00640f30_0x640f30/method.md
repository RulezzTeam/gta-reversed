# Function: `FUN_00640f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640f30` |
| **Signature** | `undefined FUN_00640f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x640f30\n0x640f55"]
    BB1["Block 1\n0x641050\n0x641056"]
    BB2["Block 2\n0x641058\n0x64105e"]
    BB3["Block 3\n0x641060\n0x641068"]
    BB4["Block 4\n0x64106a\n0x641073"]
    BB5["Block 5\n0x641075\n0x641089"]
    BB6["Block 6\n0x64108c\n0x6410a4"]
    BB7["Block 7\n0x6410a6\n0x6410c1"]
    BB8["Block 8\n0x640f5b\n0x640f5b"]
    BB9["Block 9\n0x641014\n0x64102c"]
    BB10["Block 10\n0x641032\n0x64104d"]
    BB11["Block 11\n0x640f61\n0x640f67"]
    BB12["Block 12\n0x640fda\n0x640ff2"]
    BB13["Block 13\n0x640ff8\n0x641011"]
    BB14["Block 14\n0x640f69\n0x640f6f"]
    BB15["Block 15\n0x640f75\n0x640f7d"]
    BB16["Block 16\n0x640f7f\n0x640f80"]
    BB17["Block 17\n0x640f85\n0x640f8a"]
    BB18["Block 18\n0x640f8c\n0x640f94"]
    BB19["Block 19\n0x640f96\n0x640f99"]
    BB20["Block 20\n0x640f9e\n0x640fb6"]
    BB21["Block 21\n0x640fbc\n0x640fd7"]
    BB22["Block 22\n0x6410c6\n0x6410d6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640f30 | 0x640f55 | 0 | 2 |
| 1 | 0x641050 | 0x641056 | 1 | 2 |
| 2 | 0x641058 | 0x64105e | 1 | 2 |
| 3 | 0x641060 | 0x641068 | 1 | 2 |
| 4 | 0x64106a | 0x641073 | 1 | 2 |
| 5 | 0x641075 | 0x641089 | 1 | 0 |
| 6 | 0x64108c | 0x6410a4 | 1 | 2 |
| 7 | 0x6410a6 | 0x6410c1 | 1 | 0 |
| 8 | 0x640f5b | 0x640f5b | 1 | 2 |
| 9 | 0x641014 | 0x64102c | 1 | 2 |
| 10 | 0x641032 | 0x64104d | 1 | 0 |
| 11 | 0x640f61 | 0x640f67 | 1 | 2 |
| 12 | 0x640fda | 0x640ff2 | 1 | 2 |
| 13 | 0x640ff8 | 0x641011 | 1 | 0 |
| 14 | 0x640f69 | 0x640f6f | 1 | 2 |
| 15 | 0x640f75 | 0x640f7d | 1 | 2 |
| 16 | 0x640f7f | 0x640f80 | 1 | 1 |
| 17 | 0x640f85 | 0x640f8a | 2 | 2 |
| 18 | 0x640f8c | 0x640f94 | 1 | 2 |
| 19 | 0x640f96 | 0x640f99 | 1 | 1 |
| 20 | 0x640f9e | 0x640fb6 | 3 | 2 |
| 21 | 0x640fbc | 0x640fd7 | 1 | 0 |
| 22 | 0x6410c6 | 0x6410d6 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 17 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x648f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00640f30["FUN_00640f30"]
    FUN_006440b0_caller["FUN_006440b0"]
    FUN_006440b0_caller --> FUN_00640f30
    FUN_00644250_caller["FUN_00644250"]
    FUN_00644250_caller --> FUN_00640f30
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00640f30 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00640f30 -->|"call"| FUN_00571b70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640f30 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_00640f30 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640f30 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00640f30 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640f30 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8920_callee["FUN_004b8920"]
    FUN_00640f30 -->|"call"| FUN_004b8920_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640f30 -->|"call"| FUN_0061a5a0_callee
    FUN_00648f40_callee["FUN_00648f40"]
    FUN_00640f30 -->|"call"| FUN_00648f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006440b0` | `—` | `0x6440b0` |
| `FUN_00644250` | `—` | `0x644250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x640f80` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x640f99` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640fa0` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x640fc2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640fdc` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x640ffc` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641016` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x641038` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64108e` | No | No |  |
| `FUN_00648f40` | `—` | `0x648f40` | `0x6410ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6440c1` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644126` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6441bb` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6441d8` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6442b6` | FUN_00644250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64421e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64423e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00640f30 | — | READ | Yes | Yes |
